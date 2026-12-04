// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects
#include "../types.h"

// ==========================================================================
// D3DXEffects::_CompareTypes
// Address: 1011db25   Size: 519 bytes
// Mangled: ?_CompareTypes@D3DXEffects@@YGJPAEPAPAUSType@1@01PAH@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_CompareTypes(unsigned char *,struct D3DXEffects::SType * *,unsigned
   char *,struct D3DXEffects::SType * *,int *) */

long D3DXEffects::_CompareTypes
               (uchar *param_1,SType **param_2,uchar *param_3,SType **param_4,int *param_5)

{
  byte bVar1;
  int *piVar2;
  SType *pSVar3;
  uint uVar4;
  byte *pbVar5;
  uchar *puVar6;
  long lVar7;
  int in_ECX;
  int iVar8;
  int *in_EDX;
  byte *pbVar9;
  int *unaff_ESI;
  SType **unaff_EDI;
  bool bVar10;
  uint local_18;
  
  piVar2 = (int *)*in_EDX;
  pSVar3 = *param_2;
  if (((piVar2[1] == *(int *)(pSVar3 + 4)) && (*piVar2 == *(int *)pSVar3)) &&
     (piVar2[4] == *(int *)(pSVar3 + 0x10))) {
    pbVar5 = (byte *)0x0;
    if (*(int *)(piVar2[2] + in_ECX) != 0) {
      pbVar5 = (byte *)(in_ECX + 4 + piVar2[2]);
    }
    pbVar9 = (byte *)0x0;
    if (*(int *)(param_1 + *(int *)(pSVar3 + 8)) != 0) {
      pbVar9 = param_1 + *(int *)(pSVar3 + 8) + 4;
    }
    iVar8 = 0;
    if (*(int *)(*(int *)(*in_EDX + 0xc) + in_ECX) != 0) {
      iVar8 = in_ECX + 4 + *(int *)(*in_EDX + 0xc);
    }
    puVar6 = (uchar *)0x0;
    if (*(int *)(param_1 + *(int *)(*param_2 + 0xc)) != 0) {
      puVar6 = param_1 + *(int *)(*param_2 + 0xc) + 4;
    }
    if (pbVar5 != (byte *)0x0) {
      if (pbVar9 == (byte *)0x0) {
        return -0x7fffbffb;
      }
      do {
        bVar1 = *pbVar5;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_1011dc1d:
          pbVar9 = (byte *)(-(uint)bVar10 | 1);
          goto joined_r0x1011dc24;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_1011dc1d;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      pbVar9 = (byte *)0x0;
    }
joined_r0x1011dc24:
    if (pbVar9 == (byte *)0x0) {
      if (iVar8 != 0) {
        if (puVar6 == (uchar *)0x0) {
          return -0x7fffbffb;
        }
        puVar6 = (uchar *)__stricmp(iVar8,puVar6);
      }
      if (puVar6 == (uchar *)0x0) {
        piVar2 = (int *)*in_EDX;
        iVar8 = piVar2[1];
        if (((iVar8 == 0) || (iVar8 == 1)) || ((iVar8 == 2 || (iVar8 == 3)))) {
          if ((piVar2[5] == *(int *)(*param_2 + 0x14)) && (piVar2[6] == *(int *)(*param_2 + 0x18)))
          {
            *in_EDX = (int)(piVar2 + 7);
            *param_2 = *param_2 + 0x1c;
            return 0;
          }
        }
        else {
          if (iVar8 == 4) {
            iVar8 = *piVar2;
            if (((((iVar8 == 5) || (iVar8 == 6)) || (iVar8 == 7)) || ((iVar8 == 8 || (iVar8 == 9))))
               || ((iVar8 == 0xf || (iVar8 == 0x10)))) {
              param_3[0] = '\x01';
              param_3[1] = '\0';
              param_3[2] = '\0';
              param_3[3] = '\0';
            }
            *in_EDX = (int)(piVar2 + 5);
            *param_2 = *param_2 + 0x14;
            return 0;
          }
          if ((iVar8 == 5) && (uVar4 = piVar2[5], uVar4 == *(uint *)(*param_2 + 0x14))) {
            local_18 = 0;
            *in_EDX = (int)(piVar2 + 6);
            *param_2 = *param_2 + 0x18;
            if (uVar4 == 0) {
              return 0;
            }
            do {
              lVar7 = _CompareTypes(param_1,param_2,param_3,unaff_EDI,unaff_ESI);
              if (lVar7 < 0) {
                return lVar7;
              }
              local_18 = local_18 + 1;
            } while (local_18 < uVar4);
            return lVar7;
          }
        }
      }
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::_GetTypeAndDataSize
// Address: 1011dd32   Size: 607 bytes
// Mangled: ?_GetTypeAndDataSize@D3DXEffects@@YGJPAEPAPAUSType@1@PAK22@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_GetTypeAndDataSize(unsigned char *,struct D3DXEffects::SType *
   *,unsigned long *,unsigned long *,unsigned long *) */

long D3DXEffects::_GetTypeAndDataSize
               (uchar *param_1,SType **param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int in_ECX;
  char *pcVar5;
  int *in_EDX;
  SType *pSVar6;
  char *pcVar7;
  ulong *unaff_ESI;
  int iVar8;
  ulong *unaff_EDI;
  ulong uVar9;
  char *pcVar10;
  SType *local_24;
  int local_20;
  ulong local_1c;
  uint local_18;
  uint local_c;
  char *local_8;
  
  pSVar6 = (SType *)0x0;
  piVar4 = (int *)*in_EDX;
  uVar9 = piVar4[4];
  iVar8 = *piVar4;
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  pcVar5 = (char *)0x0;
  if (*(int *)(piVar4[2] + in_ECX) != 0) {
    pcVar5 = (char *)(in_ECX + 4 + piVar4[2]);
  }
  local_8 = (char *)0x0;
  if (*(int *)(piVar4[3] + in_ECX) != 0) {
    local_8 = (char *)(in_ECX + 4 + piVar4[3]);
  }
  if (pcVar5 == (char *)0x0) {
    return -0x7fffbffb;
  }
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_24 = (SType *)(pcVar7 + -(int)(pcVar5 + 1));
  pcVar7 = pcVar5 + 1;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (local_8 == (char *)0x0) {
    local_18 = 0;
    local_8 = (char *)0x0;
  }
  else {
    pcVar10 = local_8;
    do {
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    local_20 = (int)pcVar10 - (int)(local_8 + 1);
    pcVar10 = local_8 + 1;
    do {
      cVar1 = *local_8;
      local_8 = local_8 + 1;
    } while (cVar1 != '\0');
    local_18 = (uint)(((uint)(local_8 + (1 - (int)pcVar10)) & 3) != 0) + (local_20 + 1U >> 2);
  }
  *param_2 = (SType *)0x0;
  *param_3 = (((uint)(local_24 + 1) >> 2) +
             (((uint)(pcVar5 + (1 - (int)pcVar7)) & 3) != 0) + 2 + local_18) * 4;
  iVar2 = piVar4[1];
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  if ((iVar2 == 0) || (iVar2 == 1)) {
    param_1[0] = '\x1c';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    pSVar6 = (SType *)(uVar9 << 2);
    *param_2 = pSVar6;
    if ((iVar8 == 1) || (iVar8 == 2)) {
      pSVar6 = (SType *)(uVar9 << 4);
    }
    else {
LAB_1011df66:
      if (iVar8 != 3) {
        return -0x7fffbffb;
      }
      pSVar6 = (SType *)((int)pSVar6 << 2);
    }
  }
  else {
    if ((iVar2 != 2) && (iVar2 != 3)) {
      if (iVar2 != 4) {
        if (iVar2 != 5) {
          return -0x7fffbffb;
        }
        param_1[0] = '\x18';
        param_1[1] = '\0';
        param_1[2] = '\0';
        param_1[3] = '\0';
        local_18 = 0;
        local_c = piVar4[5];
        *in_EDX = (int)(piVar4 + 6);
        local_1c = uVar9;
        if (local_c == 0) {
          lVar3 = 0;
        }
        else {
          do {
            lVar3 = _GetTypeAndDataSize((uchar *)&local_20,&local_24,&local_1c,unaff_EDI,unaff_ESI);
            if (lVar3 < 0) {
              return lVar3;
            }
            pSVar6 = *param_2 + (int)local_24;
            *(int *)param_1 = *(int *)param_1 + local_20;
            *param_2 = pSVar6;
            *param_3 = *param_3 + local_1c;
            local_18 = local_18 + 1;
          } while (local_18 < local_c);
        }
        *param_2 = (SType *)((int)pSVar6 * uVar9);
        return lVar3;
      }
      param_1[0] = '\x14';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      if (iVar8 < 9) {
        if (((iVar8 != 8) && (iVar8 != 4)) && (iVar8 != 5)) {
          iVar8 = iVar8 + -6;
LAB_1011df19:
          if ((iVar8 != 0) && (iVar8 != 1)) {
            return -0x7fffbffb;
          }
        }
      }
      else if (iVar8 != 9) {
        iVar8 = iVar8 + -0xf;
        goto LAB_1011df19;
      }
      *param_2 = (SType *)(uVar9 << 2);
      piVar4 = piVar4 + 5;
      goto LAB_1011df81;
    }
    param_1[0] = '\x1c';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    pSVar6 = (SType *)(uVar9 << 4);
    *param_2 = pSVar6;
    if ((iVar8 != 1) && (iVar8 != 2)) goto LAB_1011df66;
    pSVar6 = (SType *)(uVar9 << 6);
  }
  piVar4 = piVar4 + 7;
  *param_2 = pSVar6;
LAB_1011df81:
  *in_EDX = (int)piVar4;
  return 0;
}

// ==========================================================================
// D3DXEffects::_CopyTypeAndData
// Address: 1011df97   Size: 732 bytes
// Mangled: ?_CopyTypeAndData@D3DXEffects@@YGJPAEPAPAUSType@1@PAPAE0PAK123@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_CopyTypeAndData(unsigned char *,struct D3DXEffects::SType *
   *,unsigned char * *,unsigned char *,unsigned long *,struct D3DXEffects::SType * *,unsigned char *
   *,unsigned long *) */

long D3DXEffects::_CopyTypeAndData
               (uchar *param_1,SType **param_2,uchar **param_3,uchar *param_4,ulong *param_5,
               SType **param_6,uchar **param_7,ulong *param_8)

{
  uchar *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  SType *pSVar6;
  void *pvVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  int *in_EDX;
  char *pcVar11;
  int iVar12;
  size_t sVar13;
  ulong *unaff_ESI;
  char *pcVar14;
  char *pcVar15;
  uchar **unaff_EDI;
  uint uVar16;
  long local_14;
  
  puVar3 = *(undefined4 **)param_4;
  puVar3[1] = *(undefined4 *)(*in_EDX + 4);
  local_14 = 0;
  *puVar3 = *(undefined4 *)*in_EDX;
  puVar3[4] = *(undefined4 *)(*in_EDX + 0x10);
  puVar3[2] = *param_3;
  piVar4 = (int *)*in_EDX;
  iVar10 = piVar4[1];
  iVar12 = piVar4[4];
  iVar9 = *piVar4;
  if (iVar12 == 0) {
    iVar12 = 1;
  }
  pcVar15 = (char *)0x0;
  if (*(int *)(piVar4[2] + in_ECX) != 0) {
    pcVar15 = (char *)(in_ECX + 4 + piVar4[2]);
  }
  pcVar11 = (char *)0x0;
  if (*(int *)(piVar4[3] + in_ECX) != 0) {
    pcVar11 = (char *)(in_ECX + 4 + piVar4[3]);
  }
  if (pcVar15 != (char *)0x0) {
    pcVar14 = pcVar15;
    do {
      cVar2 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar2 != '\0');
    pcVar14 = pcVar14 + (1 - (int)(pcVar15 + 1));
    *(char **)((int)param_2 + (int)*param_3) = pcVar14;
    *param_3 = *param_3 + 4;
    memcpy(*param_3 + (int)param_2,pcVar15,(size_t)pcVar14);
    *param_3 = *param_3 + (-(uint)(((uint)pcVar14 & 3) != 0) & 4) + ((uint)pcVar14 & 0xfffffffc);
    *(uchar **)(*(int *)param_4 + 0xc) = *param_3;
    if (pcVar11 == (char *)0x0) {
      puVar1 = (uchar *)((int)param_2 + (int)*param_3);
      puVar1[0] = '\0';
      puVar1[1] = '\0';
      puVar1[2] = '\0';
      puVar1[3] = '\0';
      *param_3 = *param_3 + 4;
    }
    else {
      pcVar15 = pcVar11;
      do {
        cVar2 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar2 != '\0');
      pcVar15 = pcVar15 + (1 - (int)(pcVar11 + 1));
      *(char **)((int)param_2 + (int)*param_3) = pcVar15;
      *param_3 = *param_3 + 4;
      memcpy(*param_3 + (int)param_2,pcVar11,(size_t)pcVar15);
      *param_3 = *param_3 + (-(uint)(((uint)pcVar15 & 3) != 0) & 4) + ((uint)pcVar15 & 0xfffffffc);
    }
    bVar8 = false;
    if ((iVar10 != 0) && (iVar10 != 1)) {
      if ((iVar10 != 2) && (iVar10 != 3)) {
        if (iVar10 != 4) {
          if (iVar10 == 5) {
            iVar10 = *(int *)param_4;
            *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(*in_EDX + 0x14);
            uVar5 = *(uint *)(*in_EDX + 0x14);
            iVar9 = *in_EDX + 0x18;
            *in_EDX = iVar9;
            iVar10 = iVar10 + 0x18;
            *(int *)param_4 = iVar10;
            puVar1 = *param_3;
            do {
              if (iVar12 == 0) {
                return local_14;
              }
              *in_EDX = iVar9;
              *(int *)param_4 = iVar10;
              uVar16 = 0;
              *param_3 = puVar1;
              if (uVar5 != 0) {
                do {
                  local_14 = _CopyTypeAndData(param_1,param_2,param_3,param_4,param_5,param_6,
                                              unaff_EDI,unaff_ESI);
                  if (local_14 < 0) {
                    return local_14;
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 < uVar5);
              }
              iVar12 = iVar12 + -1;
            } while( true );
          }
          goto LAB_1011e024;
        }
        if (iVar9 < 9) {
          if (((iVar9 != 8) && (iVar9 != 4)) && (iVar9 != 5)) {
            iVar9 = iVar9 + -6;
            goto LAB_1011e1be;
          }
        }
        else if (iVar9 != 9) {
          iVar9 = iVar9 + -0xf;
LAB_1011e1be:
          if ((iVar9 != 0) && (iVar9 != 1)) goto LAB_1011e024;
        }
        for (; iVar12 != 0; iVar12 = iVar12 + -1) {
          pSVar6 = *param_6;
          *param_6 = pSVar6 + 1;
          piVar4 = (int *)*param_5;
          *piVar4 = (int)pSVar6;
          *(int *)param_1 = *(int *)param_1 + 4;
          *param_5 = (ulong)(piVar4 + 1);
        }
        *in_EDX = *in_EDX + 0x14;
        *(int *)param_4 = *(int *)param_4 + 0x14;
        goto LAB_1011e26c;
      }
      bVar8 = true;
    }
    iVar10 = *(int *)param_4;
    *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(*in_EDX + 0x14);
    *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(*in_EDX + 0x18);
    if (((iVar9 == 1) || (iVar9 == 2)) || (iVar9 == 3)) {
      iVar10 = 0x40;
      if (!bVar8) {
        iVar10 = 0x10;
      }
      sVar13 = iVar12 * iVar10;
      pvVar7 = (void *)*param_5;
      memcpy(pvVar7,*(void **)param_1,sVar13);
      *(size_t *)param_1 = *(int *)param_1 + sVar13;
      *param_5 = (ulong)(sVar13 + (int)pvVar7);
      *in_EDX = *in_EDX + 0x1c;
      *(int *)param_4 = *(int *)param_4 + 0x1c;
      goto LAB_1011e26c;
    }
  }
LAB_1011e024:
  local_14 = -0x7fffbffb;
LAB_1011e26c:
  return local_14;
}

// ==========================================================================
// D3DXEffects::_RemapRefs
// Address: 1011e279   Size: 298 bytes
// Mangled: ?_RemapRefs@D3DXEffects@@YGJPAPAUSType@1@PAPAEPAPAK@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_RemapRefs(struct D3DXEffects::SType * *,unsigned char * *,unsigned
   long * *) */

long D3DXEffects::_RemapRefs(SType **param_1,uchar **param_2,ulong **param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int *in_EDX;
  long lVar5;
  ulong **unaff_ESI;
  uchar **unaff_EDI;
  int iVar6;
  uint local_8;
  
  lVar5 = 0;
  piVar1 = (int *)*in_ECX;
  iVar2 = piVar1[1];
  iVar6 = piVar1[4];
  if (piVar1[4] == 0) {
    iVar6 = 1;
  }
  iVar4 = *piVar1;
  if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3)) {
    if (((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) {
      *in_EDX = *in_EDX + piVar1[6] * piVar1[5] * iVar6 * 4;
      *in_ECX = *in_ECX + 0x1c;
      return 0;
    }
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 != 5) {
        return -0x7fffbffb;
      }
      uVar3 = piVar1[5];
      *in_ECX = (int)(piVar1 + 6);
      do {
        if (iVar6 == 0) {
          return lVar5;
        }
        local_8 = 0;
        *in_ECX = (int)(piVar1 + 6);
        if (uVar3 != 0) {
          do {
            lVar5 = _RemapRefs(param_1,unaff_EDI,unaff_ESI);
            if (lVar5 < 0) {
              return lVar5;
            }
            local_8 = local_8 + 1;
          } while (local_8 < uVar3);
        }
        iVar6 = iVar6 + -1;
      } while( true );
    }
    if (iVar4 < 9) {
      if (((iVar4 == 8) || (iVar4 == 4)) || (iVar4 == 5)) goto joined_r0x1011e353;
      iVar4 = iVar4 + -6;
    }
    else {
      if (iVar4 == 9) goto joined_r0x1011e353;
      iVar4 = iVar4 + -0xf;
    }
    if ((iVar4 == 0) || (iVar4 == 1)) {
joined_r0x1011e353:
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined4 *)*param_1 = *(undefined4 *)*in_EDX;
        *param_1 = *param_1 + 4;
        *in_EDX = *in_EDX + 4;
      }
      *in_ECX = *in_ECX + 0x14;
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::_CopyDataOnly
// Address: 1011e3a9   Size: 261 bytes
// Mangled: ?_CopyDataOnly@D3DXEffects@@YGJPAPAUSType@1@PAPAE1@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_CopyDataOnly(struct D3DXEffects::SType * *,unsigned char *
   *,unsigned char * *) */

long D3DXEffects::_CopyDataOnly(SType **param_1,uchar **param_2,uchar **param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int *in_ECX;
  int *in_EDX;
  uchar **unaff_ESI;
  uint uVar6;
  uchar **unaff_EDI;
  int iVar7;
  size_t sVar8;
  
  piVar1 = (int *)*in_ECX;
  iVar7 = piVar1[4];
  iVar2 = *piVar1;
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  iVar3 = piVar1[1];
  if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || (iVar3 == 3)) {
    if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
      sVar8 = iVar7 * piVar1[6] * piVar1[5] * 4;
      memcpy((void *)*in_EDX,*param_1,sVar8);
      *in_EDX = *in_EDX + sVar8;
      *param_1 = *param_1 + sVar8;
      *in_ECX = *in_ECX + 0x1c;
      return 0;
    }
  }
  else if (iVar3 == 4) {
    switch(iVar2) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xf:
    case 0x10:
      *in_EDX = *in_EDX + iVar7 * 4;
      *param_1 = *param_1 + iVar7 * 4;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x11:
    case 0x12:
      *in_ECX = *in_ECX + 0x14;
      return 0;
    }
  }
  else if (iVar3 == 5) {
    uVar4 = piVar1[5];
    lVar5 = 0;
    *in_ECX = (int)(piVar1 + 6);
    do {
      if (iVar7 == 0) {
        return lVar5;
      }
      *in_ECX = (int)(piVar1 + 6);
      uVar6 = 0;
      if (uVar4 != 0) {
        do {
          lVar5 = _CopyDataOnly(param_1,unaff_EDI,unaff_ESI);
          if (lVar5 < 0) {
            return lVar5;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
      iVar7 = iVar7 + -1;
    } while( true );
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::_CopyRefsOnly
// Address: 1011e4ce   Size: 942 bytes
// Mangled: ?_CopyRefsOnly@D3DXEffects@@YGJPAPAUSType@1@PAPAEPAVCD3DXVariableShare@1@2@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_CopyRefsOnly(struct D3DXEffects::SType * *,unsigned char * *,class
   D3DXEffects::CD3DXVariableShare *,class D3DXEffects::CD3DXVariableShare *) */

long D3DXEffects::_CopyRefsOnly
               (SType **param_1,uchar **param_2,CD3DXVariableShare *param_3,
               CD3DXVariableShare *param_4)

{
  uint uVar1;
  CNodeVariable *pCVar2;
  long lVar3;
  int *in_ECX;
  int iVar4;
  int *in_EDX;
  int iVar5;
  CD3DXVariableShare *unaff_ESI;
  CD3DXVariableShare *unaff_EDI;
  int iVar6;
  int *piVar7;
  uint local_10;
  
  piVar7 = (int *)*in_ECX;
  iVar6 = piVar7[4];
  iVar4 = *piVar7;
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  iVar5 = piVar7[1];
  if ((((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) || (iVar5 == 3)) {
    if (((iVar4 != 1) && (iVar4 != 2)) && (iVar4 != 3)) {
      return -0x7fffbffb;
    }
    *in_EDX = *in_EDX + piVar7[6] * piVar7[5] * iVar6 * 4;
    *in_ECX = *in_ECX + 0x1c;
  }
  else {
    if (iVar5 != 4) {
      if (iVar5 == 5) {
        uVar1 = piVar7[5];
        lVar3 = 0;
        *in_ECX = (int)(piVar7 + 6);
        do {
          if (iVar6 == 0) {
            return lVar3;
          }
          local_10 = 0;
          *in_ECX = (int)(piVar7 + 6);
          if (uVar1 != 0) {
            do {
              lVar3 = _CopyRefsOnly(param_1,param_2,unaff_EDI,unaff_ESI);
              if (lVar3 < 0) {
                return lVar3;
              }
              local_10 = local_10 + 1;
            } while (local_10 < uVar1);
          }
          iVar6 = iVar6 + -1;
        } while( true );
      }
LAB_1011e873:
      return -0x7fffbffb;
    }
    switch(iVar4) {
    case 4:
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        iVar5 = *(int *)(param_2[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_2 + 0x18);
        iVar4 = *(int *)(param_1[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_1 + 0x18);
        piVar7 = *(int **)(iVar4 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 4);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
        }
        piVar7 = *(int **)(iVar5 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
        *in_EDX = *in_EDX + 4;
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        iVar5 = *(int *)(param_2[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_2 + 0x18);
        iVar4 = *(int *)(param_1[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_1 + 0x18);
        piVar7 = *(int **)(iVar4 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 4);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
        }
        piVar7 = *(int **)(iVar5 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
        *in_EDX = *in_EDX + 4;
      }
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x11:
    case 0x12:
      break;
    case 0xf:
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        iVar5 = *(int *)(param_2[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_2 + 0x18);
        iVar4 = *(int *)(param_1[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_1 + 0x18);
        piVar7 = *(int **)(iVar4 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 4);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
        }
        piVar7 = *(int **)(iVar4 + 8);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 4);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
        }
        piVar7 = *(int **)(iVar5 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        piVar7 = *(int **)(iVar5 + 8);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
          *(undefined4 *)(iVar5 + 8) = 0;
        }
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 8);
        *(uint *)(iVar5 + 0x14) =
             (*(uint *)(iVar5 + 0x14) ^ *(uint *)(iVar4 + 0x14)) & 0xfffffffe ^
             *(uint *)(iVar4 + 0x14);
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        *in_EDX = *in_EDX + 4;
      }
      break;
    case 0x10:
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        iVar5 = *(int *)(param_2[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_2 + 0x18);
        iVar4 = *(int *)(param_1[2] + *(int *)*in_EDX * 4) * 0x18 + *(int *)(*param_1 + 0x18);
        piVar7 = *(int **)(iVar4 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 4);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
        }
        piVar7 = *(int **)(iVar4 + 8);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 4);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
        }
        piVar7 = *(int **)(iVar5 + 4);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        piVar7 = *(int **)(iVar5 + 8);
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
          *(undefined4 *)(iVar5 + 8) = 0;
        }
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 8);
        *(uint *)(iVar5 + 0x14) =
             (*(uint *)(iVar5 + 0x14) ^ *(uint *)(iVar4 + 0x14)) & 0xfffffffe ^
             *(uint *)(iVar4 + 0x14);
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        *in_EDX = *in_EDX + 4;
      }
      break;
    default:
      goto LAB_1011e873;
    }
    *in_ECX = *in_ECX + 0x14;
  }
  return 0;
}

// ==========================================================================
// D3DXEffects::_BIsFloat
// Address: 1013a65d   Size: 97 bytes
// Mangled: ?_BIsFloat@D3DXEffects@@YGKPAPAUSType@1@@Z
// ==========================================================================
/* unsigned long __stdcall D3DXEffects::_BIsFloat(struct D3DXEffects::SType * *) */

ulong D3DXEffects::_BIsFloat(SType **param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int *in_ECX;
  uint uVar5;
  SType **unaff_EDI;
  
  uVar5 = 0;
  piVar1 = (int *)*in_ECX;
  iVar2 = piVar1[1];
  if ((iVar2 == 0) || (iVar2 == 1)) {
    uVar4 = (ulong)(*piVar1 == 3);
    *in_ECX = (int)(piVar1 + 7);
  }
  else if ((((iVar2 == 2) || (iVar2 == 3)) || (iVar2 == 4)) || (iVar2 != 5)) {
LAB_1013a6a9:
    uVar4 = 0;
  }
  else {
    uVar3 = piVar1[5];
    *in_ECX = (int)(piVar1 + 6);
    if (uVar3 != 0) {
      do {
        uVar4 = _BIsFloat(unaff_EDI);
        if (uVar4 == 0) goto LAB_1013a6a9;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    uVar4 = 1;
  }
  return uVar4;
}

// ==========================================================================
// D3DXEffects::_BIsFloat4
// Address: 1013accc   Size: 95 bytes
// Mangled: ?_BIsFloat4@D3DXEffects@@YGKPAPAUSType@1@@Z
// ==========================================================================
/* unsigned long __stdcall D3DXEffects::_BIsFloat4(struct D3DXEffects::SType * *) */

ulong D3DXEffects::_BIsFloat4(SType **param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int *in_ECX;
  uint uVar5;
  SType **unaff_EDI;
  
  uVar5 = 0;
  iVar1 = *in_ECX;
  iVar2 = *(int *)(iVar1 + 4);
  if ((iVar2 == 0) || (iVar2 == 1)) {
    if (*(uint *)(iVar1 + 0x14) < 4) {
      return 0;
    }
    *in_ECX = iVar1 + 0x1c;
  }
  else {
    if ((((iVar2 == 2) || (iVar2 == 3)) || (iVar2 == 4)) || (iVar2 != 5)) {
      return 0;
    }
    uVar3 = *(uint *)(iVar1 + 0x14);
    *in_ECX = iVar1 + 0x18;
    if (uVar3 != 0) {
      do {
        uVar4 = _BIsFloat4(unaff_EDI);
        if (uVar4 == 0) {
          return 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
  }
  return 1;
}

// ==========================================================================
// D3DXEffects::ValidateHandleArray<D3DXEffects::SHandle>
// Address: 1014180a   Size: 67 bytes
// Mangled: ??$ValidateHandleArray@USHandle@D3DXEffects@@@D3DXEffects@@YGJAAPAUSHandle@0@K@Z
// ==========================================================================
/* long __stdcall D3DXEffects::ValidateHandleArray<struct D3DXEffects::SHandle>(struct
   D3DXEffects::SHandle * &,unsigned long) */

long D3DXEffects::ValidateHandleArray<D3DXEffects::SHandle>(SHandle **param_1,ulong param_2)

{
  SHandle *this;
  undefined4 *in_ECX;
  uint in_EDX;
  uint uVar1;
  SHandle *pSVar2;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    this = (SHandle *)*in_ECX;
    pSVar2 = this;
    do {
      if ((~(uint)pSVar2 & 0x80000003) != 0x80000003) {
        if (this != (SHandle *)0x0) {
          SHandle::_vector_deleting_destructor_(this,(uint)this);
        }
        *in_ECX = 0;
        return -0x7ff8fff2;
      }
      uVar1 = uVar1 + 1;
      pSVar2 = (SHandle *)((int)&pSVar2->field_0x28 + 4);
    } while (uVar1 < in_EDX);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects::ValidateHandle<D3DXEffects::SHandle>
// Address: 10141853   Size: 57 bytes
// Mangled: ??$ValidateHandle@USHandle@D3DXEffects@@@D3DXEffects@@YGJAAPAUSHandle@0@@Z
// ==========================================================================
/* long __stdcall D3DXEffects::ValidateHandle<struct D3DXEffects::SHandle>(struct
   D3DXEffects::SHandle * &) */

long D3DXEffects::ValidateHandle<D3DXEffects::SHandle>(SHandle **param_1)

{
  SHandle *this;
  long lVar1;
  undefined4 *in_ECX;
  
  this = (SHandle *)*in_ECX;
  if ((~(uint)this & 0x80000003) == 0x80000003) {
    lVar1 = 0;
  }
  else {
    if (this != (SHandle *)0x0) {
      SHandle::~SHandle(this);
      BasePrivate::Delete(this);
    }
    *in_ECX = 0;
    lVar1 = -0x7ff8fff2;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::ValidateHandleArray<D3DXEffects::CD3DXVariable>
// Address: 10141892   Size: 87 bytes
// Mangled: ??$ValidateHandleArray@VCD3DXVariable@D3DXEffects@@@D3DXEffects@@YGJAAPAVCD3DXVariable@0@K@Z
// ==========================================================================
/* long __stdcall D3DXEffects::ValidateHandleArray<class D3DXEffects::CD3DXVariable>(class
   D3DXEffects::CD3DXVariable * &,unsigned long) */

long D3DXEffects::ValidateHandleArray<D3DXEffects::CD3DXVariable>
               (CD3DXVariable **param_1,ulong param_2)

{
  uint uVar1;
  uint *in_ECX;
  uint in_EDX;
  _func_void_void_ptr *unaff_ESI;
  uint uVar2;
  uint unaff_EDI;
  uint uVar3;
  
  uVar2 = 0;
  if (in_EDX != 0) {
    uVar1 = *in_ECX;
    uVar3 = uVar1;
    do {
      if ((~uVar3 & 0x80000003) != 0x80000003) {
        if (uVar1 != 0) {
          _vector_destructor_iterator_(*(void **)(uVar1 - 4),0x1013a090,unaff_EDI,unaff_ESI);
          BasePrivate::Delete((undefined4 *)(uVar1 - 4));
        }
        *in_ECX = 0;
        return -0x7ff8fff2;
      }
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 + 0x54;
    } while (uVar2 < in_EDX);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects::ValidateHandleArray<D3DXEffects::STechnique>
// Address: 101418ef   Size: 92 bytes
// Mangled: ??$ValidateHandleArray@USTechnique@D3DXEffects@@@D3DXEffects@@YGJAAPAUSTechnique@0@K@Z
// ==========================================================================
/* long __stdcall D3DXEffects::ValidateHandleArray<struct D3DXEffects::STechnique>(struct
   D3DXEffects::STechnique * &,unsigned long) */

long D3DXEffects::ValidateHandleArray<D3DXEffects::STechnique>(STechnique **param_1,ulong param_2)

{
  uint uVar1;
  uint *in_ECX;
  uint in_EDX;
  _func_void_void_ptr *unaff_ESI;
  uint uVar2;
  uint unaff_EDI;
  uint uVar3;
  
  uVar2 = 0;
  if (in_EDX != 0) {
    uVar1 = *in_ECX;
    uVar3 = uVar1;
    do {
      if ((~uVar3 & 0x80000003) != 0x80000003) {
        if (uVar1 != 0) {
          _vector_destructor_iterator_(*(void **)(uVar1 - 4),0x10139ec0,unaff_EDI,unaff_ESI);
          BasePrivate::Delete((undefined4 *)(uVar1 - 4));
        }
        *in_ECX = 0;
        return -0x7ff8fff2;
      }
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 + 0xc4;
    } while (uVar2 < in_EDX);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects::ValidateHandle<D3DXEffects::CD3DXVariable>
// Address: 10141951   Size: 57 bytes
// Mangled: ??$ValidateHandle@VCD3DXVariable@D3DXEffects@@@D3DXEffects@@YGJAAPAVCD3DXVariable@0@@Z
// ==========================================================================
/* long __stdcall D3DXEffects::ValidateHandle<class D3DXEffects::CD3DXVariable>(class
   D3DXEffects::CD3DXVariable * &) */

long D3DXEffects::ValidateHandle<D3DXEffects::CD3DXVariable>(CD3DXVariable **param_1)

{
  CD3DXVariable *this;
  long lVar1;
  undefined4 *in_ECX;
  
  this = (CD3DXVariable *)*in_ECX;
  if ((~(uint)this & 0x80000003) == 0x80000003) {
    lVar1 = 0;
  }
  else {
    if (this != (CD3DXVariable *)0x0) {
      CD3DXVariable::~CD3DXVariable(this);
      BasePrivate::Delete(this);
    }
    *in_ECX = 0;
    lVar1 = -0x7ff8fff2;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::ValidateHandleArray<D3DXEffects::SPass>
// Address: 10141990   Size: 88 bytes
// Mangled: ??$ValidateHandleArray@USPass@D3DXEffects@@@D3DXEffects@@YGJAAPAUSPass@0@K@Z
// ==========================================================================
/* long __stdcall D3DXEffects::ValidateHandleArray<struct D3DXEffects::SPass>(struct
   D3DXEffects::SPass * &,unsigned long) */

long D3DXEffects::ValidateHandleArray<D3DXEffects::SPass>(SPass **param_1,ulong param_2)

{
  int iVar1;
  int *in_ECX;
  uint in_EDX;
  _func_void_void_ptr *unaff_ESI;
  uint uVar2;
  uint unaff_EDI;
  uint uVar3;
  
  uVar2 = 0;
  if (in_EDX != 0) {
    iVar1 = *in_ECX;
    uVar3 = iVar1 + 0x10;
    do {
      if ((~uVar3 & 0x80000003) != 0x80000003) {
        if (iVar1 != 0) {
          _vector_destructor_iterator_(*(void **)(iVar1 + -4),0x10139e20,unaff_EDI,unaff_ESI);
          BasePrivate::Delete((undefined4 *)(iVar1 + -4));
        }
        *in_ECX = 0;
        return -0x7ff8fff2;
      }
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 + 0x48;
    } while (uVar2 < in_EDX);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects::ValidateHandleArray<D3DXEffects::SAssignment>
// Address: 101419ee   Size: 67 bytes
// Mangled: ??$ValidateHandleArray@USAssignment@D3DXEffects@@@D3DXEffects@@YGJAAPAUSAssignment@0@K@Z
// ==========================================================================
/* long __stdcall D3DXEffects::ValidateHandleArray<struct D3DXEffects::SAssignment>(struct
   D3DXEffects::SAssignment * &,unsigned long) */

long D3DXEffects::ValidateHandleArray<D3DXEffects::SAssignment>(SAssignment **param_1,ulong param_2)

{
  SAssignment *this;
  undefined4 *in_ECX;
  uint in_EDX;
  uint uVar1;
  SAssignment *pSVar2;
  
  uVar1 = 0;
  if (in_EDX != 0) {
    this = (SAssignment *)*in_ECX;
    pSVar2 = this;
    do {
      if ((~(uint)pSVar2 & 0x80000003) != 0x80000003) {
        if (this != (SAssignment *)0x0) {
          SAssignment::_vector_deleting_destructor_(this,(uint)this);
        }
        *in_ECX = 0;
        return -0x7ff8fff2;
      }
      uVar1 = uVar1 + 1;
      pSVar2 = (SAssignment *)(pSVar2[1].pad_0x0 + 4);
    } while (uVar1 < in_EDX);
  }
  return 0;
}

// ==========================================================================
// D3DXEffects::_AddRefObjects
// Address: 10162313   Size: 863 bytes
// Mangled: ?_AddRefObjects@D3DXEffects@@YGJPAPAUSType@1@PAPAEPAPAVCD3DXRefObject@1@PAIH@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_AddRefObjects(struct D3DXEffects::SType * *,unsigned char * *,class
   D3DXEffects::CD3DXRefObject * *,unsigned int *,int) */

long D3DXEffects::_AddRefObjects
               (SType **param_1,uchar **param_2,CD3DXRefObject **param_3,uint *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  CNodeVariable *pCVar5;
  void *pvVar6;
  int *in_ECX;
  char *pcVar7;
  int *in_EDX;
  int *piVar8;
  int iVar9;
  CBuffer **unaff_ESI;
  uint uVar10;
  uint *unaff_EDI;
  char *pcVar11;
  int *piVar12;
  undefined4 local_10;
  long local_8;
  
  local_8 = 0;
  piVar8 = (int *)*in_ECX;
  iVar9 = piVar8[4];
  iVar2 = *piVar8;
  if (iVar9 == 0) {
    iVar9 = 1;
  }
  if (param_3 != (CD3DXRefObject **)0x0) {
    iVar9 = 1;
  }
  iVar3 = piVar8[1];
  if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || (iVar3 == 3)) {
    if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
      *in_EDX = *in_EDX + piVar8[6] * piVar8[5] * iVar9 * 4;
      *in_ECX = *in_ECX + 0x1c;
      return 0;
    }
    return -0x7fffbffb;
  }
  if (iVar3 != 4) {
    if (iVar3 != 5) {
      return -0x7fffbffb;
    }
    uVar4 = piVar8[5];
    *in_ECX = (int)(piVar8 + 6);
    do {
      if (iVar9 == 0) {
        return local_8;
      }
      uVar10 = 0;
      *in_ECX = (int)(piVar8 + 6);
      if (uVar4 != 0) {
        do {
          local_8 = _AddRefObjects(param_1,param_2,(CD3DXRefObject **)0x0,unaff_EDI,(int)unaff_ESI);
          if (local_8 < 0) {
            return local_8;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar4);
      }
      iVar9 = iVar9 + -1;
    } while( true );
  }
  if (iVar2 < 9) {
    if (iVar2 != 8) {
      if (iVar2 == 4) {
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          local_10 = 0;
          if (*param_1 != (SType *)0x0) {
            pcVar11 = *(char **)*in_EDX;
            if (pcVar11 != (char *)0x0) {
              pcVar7 = pcVar11;
              do {
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              pcVar7 = pcVar7 + (1 - (int)(pcVar11 + 1));
              local_8 = D3DXCore::CBuffer::Create((ulong)unaff_EDI,unaff_ESI);
              if (local_8 < 0) {
                return local_8;
              }
              pCVar5 = *(CNodeVariable **)(iRam00000000 + 0xc);
              D3DXShader::CNodeVariable::Print(pCVar5);
              pvVar6 = (void *)(*(code *)pCVar5)(local_10);
              memcpy(pvVar6,pcVar11,(size_t)pcVar7);
            }
            *(undefined4 *)*param_1 = 4;
            *(undefined4 *)(*param_1 + 4) = 0;
            *param_1 = *param_1 + 8;
          }
          if (param_2 != (uchar **)0x0) {
            *param_2 = *param_2 + 1;
          }
          *in_EDX = *in_EDX + 4;
        }
        goto LAB_10162445;
      }
      if (((iVar2 != 5) && (iVar2 != 6)) && (iVar2 != 7)) {
        return -0x7fffbffb;
      }
    }
  }
  else if (iVar2 != 9) {
    if (iVar2 == 0xf) {
      if (iVar9 != 0) {
        piVar8 = (int *)*in_EDX;
        if (param_2 == (uchar **)0x0) {
          do {
            if (*param_1 != (SType *)0x0) {
              piVar8 = (int *)*piVar8;
              if (piVar8 != (int *)0x0) {
                pCVar5 = *(CNodeVariable **)(*piVar8 + 4);
                piVar12 = piVar8;
                D3DXShader::CNodeVariable::Print(pCVar5);
                (*(code *)pCVar5)(piVar12);
              }
              *(undefined4 *)*param_1 = 0xf;
              *(int **)(*param_1 + 4) = piVar8;
              *param_1 = *param_1 + 8;
            }
            *in_EDX = *in_EDX + 4;
            piVar8 = (int *)*in_EDX;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        else {
          do {
            if (*param_1 != (SType *)0x0) {
              piVar8 = (int *)*piVar8;
              if (piVar8 != (int *)0x0) {
                pCVar5 = *(CNodeVariable **)(*piVar8 + 4);
                piVar12 = piVar8;
                D3DXShader::CNodeVariable::Print(pCVar5);
                (*(code *)pCVar5)(piVar12);
              }
              *(undefined4 *)*param_1 = 0xf;
              *(int **)(*param_1 + 4) = piVar8;
              *param_1 = *param_1 + 8;
            }
            *param_2 = *param_2 + 1;
            *in_EDX = *in_EDX + 4;
            piVar8 = (int *)*in_EDX;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
    }
    else {
      if (iVar2 != 0x10) {
        return -0x7fffbffb;
      }
      if (iVar9 != 0) {
        piVar8 = (int *)*in_EDX;
        if (param_2 == (uchar **)0x0) {
          do {
            if (*param_1 != (SType *)0x0) {
              piVar8 = (int *)*piVar8;
              if (piVar8 != (int *)0x0) {
                pCVar5 = *(CNodeVariable **)(*piVar8 + 4);
                piVar12 = piVar8;
                D3DXShader::CNodeVariable::Print(pCVar5);
                (*(code *)pCVar5)(piVar12);
              }
              *(undefined4 *)*param_1 = 0x10;
              *(int **)(*param_1 + 4) = piVar8;
              *param_1 = *param_1 + 8;
            }
            *in_EDX = *in_EDX + 4;
            piVar8 = (int *)*in_EDX;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        else {
          do {
            if (*param_1 != (SType *)0x0) {
              piVar8 = (int *)*piVar8;
              if (piVar8 != (int *)0x0) {
                pCVar5 = *(CNodeVariable **)(*piVar8 + 4);
                piVar12 = piVar8;
                D3DXShader::CNodeVariable::Print(pCVar5);
                (*(code *)pCVar5)(piVar12);
              }
              *(undefined4 *)*param_1 = 0x10;
              *(int **)(*param_1 + 4) = piVar8;
              *param_1 = *param_1 + 8;
            }
            *param_2 = *param_2 + 1;
            *in_EDX = *in_EDX + 4;
            piVar8 = (int *)*in_EDX;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
    }
    goto LAB_10162445;
  }
  if (iVar9 != 0) {
    piVar8 = (int *)*in_EDX;
    do {
      if (*param_1 != (SType *)0x0) {
        piVar8 = (int *)*piVar8;
        if (piVar8 != (int *)0x0) {
          pCVar5 = *(CNodeVariable **)(*piVar8 + 4);
          piVar12 = piVar8;
          D3DXShader::CNodeVariable::Print(pCVar5);
          (*(code *)pCVar5)(piVar12);
        }
        *(undefined4 *)*param_1 = 5;
        *(int **)(*param_1 + 4) = piVar8;
        *param_1 = *param_1 + 8;
      }
      if (param_2 != (uchar **)0x0) {
        *param_2 = *param_2 + 1;
      }
      *in_EDX = *in_EDX + 4;
      piVar8 = (int *)*in_EDX;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
LAB_10162445:
  *in_ECX = *in_ECX + 0x14;
  return local_8;
}

// ==========================================================================
// D3DXEffects::_GetTypeRegisterCount
// Address: 1016299a   Size: 148 bytes
// Mangled: ?_GetTypeRegisterCount@D3DXEffects@@YGKPAPAUSType@1@K@Z
// ==========================================================================
/* unsigned long __stdcall D3DXEffects::_GetTypeRegisterCount(struct D3DXEffects::SType * *,unsigned
   long) */

ulong D3DXEffects::_GetTypeRegisterCount(SType **param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int *in_ECX;
  uint in_EDX;
  int iVar4;
  ulong unaff_ESI;
  int iVar5;
  SType **unaff_EDI;
  int iVar6;
  
  iVar1 = *in_ECX;
  iVar4 = *(int *)(iVar1 + 0x10);
  iVar6 = *(int *)(iVar1 + 4);
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  iVar5 = 0;
  if ((((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 2)) || (iVar6 == 3)) {
    uVar2 = *(uint *)(iVar1 + 0x14);
    iVar6 = *(int *)(iVar1 + 0x18);
    *in_ECX = iVar1 + 0x1c;
    uVar3 = (uVar2 / in_EDX + (uint)(uVar2 % in_EDX != 0)) * iVar6 * iVar4;
  }
  else if ((iVar6 == 4) || (iVar6 != 5)) {
    uVar3 = 0;
  }
  else {
    iVar6 = *(int *)(iVar1 + 0x14);
    *in_ECX = iVar1 + 0x18;
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      uVar3 = _GetTypeRegisterCount(unaff_EDI,unaff_ESI);
      iVar5 = iVar5 + uVar3;
    }
    uVar3 = iVar5 * iVar4;
  }
  return uVar3;
}

// ==========================================================================
// D3DXEffects::CompareConstants
// Address: 10163120   Size: 53 bytes
// Mangled: ?CompareConstants@D3DXEffects@@YAHPBX0@Z
// ==========================================================================
/* int __cdecl D3DXEffects::CompareConstants(void const *,void const *) */

int __cdecl D3DXEffects::CompareConstants(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(&DAT_10030c4c + (uint)*(ushort *)(*(int *)param_1 + 4) * 4) -
          *(int *)(&DAT_10030c4c + (uint)*(ushort *)(*(int *)param_2 + 4) * 4);
  if (iVar1 == 0) {
    iVar1 = (uint)*(ushort *)(*(int *)param_1 + 6) - (uint)*(ushort *)(*(int *)param_2 + 6);
  }
  return iVar1;
}

// ==========================================================================
// D3DXEffects::GetCorrectedTypeSize
// Address: 10163444   Size: 277 bytes
// Mangled: ?GetCorrectedTypeSize@D3DXEffects@@YGKPAEPAK1@Z
// ==========================================================================
/* unsigned long __stdcall D3DXEffects::GetCorrectedTypeSize(unsigned char *,unsigned long
   *,unsigned long *) */

ulong D3DXEffects::GetCorrectedTypeSize(uchar *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  int in_ECX;
  int *in_EDX;
  int iVar3;
  ulong *unaff_ESI;
  int iVar4;
  ulong *unaff_EDI;
  int iVar5;
  
  iVar1 = *in_EDX;
  iVar3 = *(int *)(iVar1 + 0x10 + in_ECX);
  iVar5 = *(int *)(iVar1 + 4 + in_ECX);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  iVar4 = 0;
  if ((iVar5 == 0) || (iVar5 == 1)) {
    iVar5 = *(int *)(iVar1 + in_ECX);
    if ((iVar5 == 1) || ((iVar5 == 2 || (iVar5 == 3)))) {
      iVar4 = 0x10;
    }
  }
  else {
    if ((iVar5 != 2) && (iVar5 != 3)) {
      if (iVar5 == 4) {
        iVar5 = *(int *)(iVar1 + in_ECX);
        if ((((iVar5 != 10) && (iVar5 != 0xb)) && (iVar5 != 0xc)) &&
           ((iVar5 != 0xd && (iVar5 != 0xe)))) {
          iVar4 = 4;
        }
        *in_EDX = iVar1 + 0x14;
        *(int *)param_1 = *(int *)param_1 + iVar3 * 4;
        return iVar4 * iVar3;
      }
      if (iVar5 != 5) {
        return 0;
      }
      iVar5 = *(int *)(iVar1 + 0x14 + in_ECX);
      *in_EDX = iVar1 + 0x18;
      iVar1 = *(int *)param_1;
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        uVar2 = GetCorrectedTypeSize(param_1,unaff_EDI,unaff_ESI);
        iVar4 = iVar4 + uVar2;
      }
      *(int *)param_1 = *(int *)param_1 + (*(int *)param_1 - iVar1) * (iVar3 + -1);
      return iVar3 * iVar4;
    }
    iVar5 = *(int *)(iVar1 + in_ECX);
    if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
      iVar4 = 0x40;
    }
  }
  *in_EDX = iVar1 + 0x1c;
  *(int *)param_1 = *(int *)param_1 + iVar4 * iVar3;
  return iVar4 * iVar3;
}

// ==========================================================================
// D3DXEffects::CheckArgumentTimers
// Address: 101678bf   Size: 41 bytes
// Mangled: ?CheckArgumentTimers@D3DXEffects@@YGHPAUSAssignment@1@I@Z
// ==========================================================================
/* int __stdcall D3DXEffects::CheckArgumentTimers(struct D3DXEffects::SAssignment *,unsigned int) */

int D3DXEffects::CheckArgumentTimers(SAssignment *param_1,uint param_2)

{
  int in_ECX;
  int iVar1;
  uint in_EDX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x30);
  iVar1 = (uint)*(ushort *)(in_ECX + 0x4a) * 0x18 + iVar2;
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    if (in_EDX < **(uint **)(*(int *)(iVar2 + 4) + 8)) break;
    iVar2 = iVar2 + 0x18;
  }
  return 1;
}

// ==========================================================================
// D3DXEffects::_PackD
// Address: 10169c4a   Size: 912 bytes
// Mangled: ?_PackD@D3DXEffects@@YGJPAPAUSType@1@PAPAEPAPANPAK@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_PackD(struct D3DXEffects::SType * *,unsigned char * *,double *
   *,unsigned long *) */

long D3DXEffects::_PackD(SType **param_1,uchar **param_2,double **param_3,ulong *param_4)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  uchar *puVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *in_ECX;
  uchar *puVar8;
  uchar *puVar9;
  int *in_EDX;
  uint uVar10;
  ulong *unaff_ESI;
  uint uVar11;
  uint uVar12;
  double **unaff_EDI;
  uint uVar13;
  SType *pSVar14;
  int *piVar15;
  longlong lVar16;
  uint local_3c;
  uchar *local_38;
  uint local_34;
  uint local_28;
  int local_24;
  long local_20;
  uint local_10;
  uchar *local_8;
  
  local_20 = 0;
  piVar15 = (int *)*in_ECX;
  uVar11 = piVar15[4];
  iVar2 = piVar15[1];
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3)) {
    uVar3 = piVar15[5];
    uVar10 = piVar15[6];
    puVar8 = (uchar *)((uint)((uVar3 & 3) != 0) + (uVar3 >> 2));
    iVar2 = *piVar15;
    local_10 = uVar3;
    local_8 = puVar8;
    if (iVar2 == 1) {
      local_3c = 0;
      if (uVar11 != 0) {
        do {
          puVar9 = *param_2;
          if (puVar9 == (uchar *)0x0) break;
          uVar13 = 0;
          if (uVar10 != 0) {
            local_28 = 0;
            local_24 = 0;
            do {
              if (puVar9 == (uchar *)0x0) break;
              puVar4 = puVar9;
              if (puVar8 <= puVar9) {
                puVar4 = local_8;
              }
              uVar5 = (int)puVar9 << 2;
              if (puVar8 <= puVar9) {
                uVar5 = local_10;
              }
              if (uVar5 != 0) {
                piVar15 = (int *)(*in_EDX + local_24);
                pSVar14 = *param_1 + local_28;
                uVar12 = uVar5;
                do {
                  dVar1 = *(double *)pSVar14;
                  pSVar14 = pSVar14 + 8;
                  *piVar15 = (int)dVar1;
                  piVar15 = piVar15 + 1;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
              }
              puVar9 = puVar9 + -(int)puVar4;
              uVar13 = uVar13 + 1;
              local_28 = local_28 + 0x20;
              *param_2 = puVar9;
              local_24 = local_24 + uVar3 * 4;
              local_10 = uVar5;
              local_8 = puVar4;
            } while (uVar13 < uVar10);
          }
          *param_1 = *param_1 + uVar13 * (int)local_8 * 8;
          *in_EDX = *in_EDX + uVar10 * uVar3 * 4;
          local_3c = local_3c + 1;
        } while (local_3c < uVar11);
      }
    }
    else if (iVar2 == 2) {
      local_3c = 0;
      if (uVar11 != 0) {
        do {
          local_38 = *param_2;
          if (local_38 == (uchar *)0x0) break;
          local_34 = 0;
          uVar13 = 0;
          if (uVar10 != 0) {
            local_28 = 0;
            do {
              uVar13 = local_34;
              if (local_38 == (uchar *)0x0) break;
              puVar9 = local_38;
              if (puVar8 <= local_38) {
                puVar9 = local_8;
              }
              uVar5 = (int)local_38 << 2;
              if (puVar8 <= local_38) {
                uVar5 = local_10;
              }
              if (uVar5 != 0) {
                puVar7 = (undefined4 *)(*in_EDX + local_28);
                uVar13 = uVar5;
                do {
                  lVar16 = __dtol3();
                  *puVar7 = (int)lVar16;
                  puVar7 = puVar7 + 1;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
              }
              local_38 = local_38 + -(int)puVar9;
              uVar13 = local_34 + 1;
              local_28 = local_28 + uVar3 * 4;
              *param_2 = local_38;
              local_34 = uVar13;
              local_10 = uVar5;
              local_8 = puVar9;
            } while (uVar13 < uVar10);
          }
          *param_1 = *param_1 + uVar13 * (int)local_8 * 8;
          *in_EDX = *in_EDX + uVar10 * uVar3 * 4;
          local_3c = local_3c + 1;
        } while (local_3c < uVar11);
      }
    }
    else {
      if (iVar2 != 3) {
        return -0x7fffbffb;
      }
      local_38 = (uchar *)0x0;
      if (uVar11 != 0) {
        do {
          puVar9 = *param_2;
          if (puVar9 == (uchar *)0x0) break;
          uVar13 = 0;
          if (uVar10 != 0) {
            local_24 = 0;
            local_34 = 0;
            do {
              if (puVar9 == (uchar *)0x0) break;
              puVar4 = puVar9;
              if (puVar8 <= puVar9) {
                puVar4 = local_8;
              }
              uVar5 = (int)puVar9 << 2;
              if (puVar8 <= puVar9) {
                uVar5 = local_10;
              }
              if (uVar5 != 0) {
                pfVar6 = (float *)(*in_EDX + local_34);
                pSVar14 = *param_1 + local_24;
                local_28 = uVar5;
                do {
                  local_28 = local_28 - 1;
                  dVar1 = *(double *)pSVar14;
                  pSVar14 = pSVar14 + 8;
                  *pfVar6 = (float)dVar1;
                  pfVar6 = pfVar6 + 1;
                } while (local_28 != 0);
              }
              puVar9 = puVar9 + -(int)puVar4;
              uVar13 = uVar13 + 1;
              local_34 = local_34 + uVar3 * 4;
              local_24 = local_24 + 0x20;
              *param_2 = puVar9;
              local_10 = uVar5;
              local_8 = puVar4;
            } while (uVar13 < uVar10);
          }
          *param_1 = *param_1 + uVar13 * (int)local_8 * 8;
          *in_EDX = *in_EDX + uVar10 * uVar3 * 4;
          local_38 = (uchar *)((int)local_38 + 1);
        } while (local_38 < uVar11);
      }
    }
    *in_ECX = *in_ECX + 0x1c;
  }
  else {
    if (iVar2 != 5) {
      return -0x7fffbffb;
    }
    uVar3 = piVar15[5];
    *in_ECX = (int)(piVar15 + 6);
    uVar10 = 0;
    if (uVar11 != 0) {
      do {
        if (*param_2 == (uchar *)0x0) {
          return local_20;
        }
        *in_ECX = (int)(piVar15 + 6);
        uVar13 = 0;
        if (uVar3 != 0) {
          do {
            if (*param_2 == (uchar *)0x0) break;
            local_20 = _PackD(param_1,param_2,unaff_EDI,unaff_ESI);
            if (local_20 < 0) {
              return local_20;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar3);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar11);
    }
  }
  return local_20;
}

// ==========================================================================
// D3DXEffects::_ConvertFXLOutput
// Address: 1016a352   Size: 912 bytes
// Mangled: ?_ConvertFXLOutput@D3DXEffects@@YGJPAPAUSType@1@PAPAEPAPANPAK@Z
// ==========================================================================
/* long __stdcall D3DXEffects::_ConvertFXLOutput(struct D3DXEffects::SType * *,unsigned char *
   *,double * *,unsigned long *) */

long D3DXEffects::_ConvertFXLOutput(SType **param_1,uchar **param_2,double **param_3,ulong *param_4)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  uchar *puVar4;
  float *pfVar5;
  int *in_ECX;
  uchar *puVar6;
  int *in_EDX;
  uint uVar7;
  uchar *puVar8;
  SType *pSVar9;
  ulong *unaff_ESI;
  uint uVar10;
  double **unaff_EDI;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  uint local_38;
  uint local_34;
  uchar *local_30;
  uint local_24;
  int local_20;
  uint local_1c;
  long local_14;
  uchar *local_8;
  
  local_14 = 0;
  piVar2 = (int *)*in_ECX;
  uVar10 = piVar2[4];
  iVar3 = piVar2[1];
  if (uVar10 == 0) {
    uVar10 = 1;
  }
  if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || (iVar3 == 3)) {
    uVar12 = piVar2[5];
    uVar7 = piVar2[6];
    puVar8 = (uchar *)((uint)((uVar12 & 3) != 0) + (uVar12 >> 2));
    iVar3 = *piVar2;
    local_8 = puVar8;
    if (iVar3 == 1) {
      local_38 = 0;
      if (uVar10 != 0) {
        do {
          puVar6 = *param_2;
          if (puVar6 == (uchar *)0x0) break;
          uVar11 = 0;
          if (uVar7 != 0) {
            local_20 = 0;
            local_24 = 0;
            uVar13 = uVar12;
            do {
              uVar12 = uVar13;
              if (puVar6 == (uchar *)0x0) break;
              puVar4 = puVar6;
              if (puVar8 <= puVar6) {
                puVar4 = local_8;
              }
              uVar12 = (int)puVar6 << 2;
              if (puVar8 <= puVar6) {
                uVar12 = uVar13;
              }
              if (uVar12 != 0) {
                pfVar5 = (float *)(*in_EDX + local_24);
                pSVar9 = *param_1 + local_20;
                uVar13 = uVar12;
                do {
                  dVar1 = *(double *)pSVar9;
                  pSVar9 = pSVar9 + 8;
                  *pfVar5 = (float)(int)dVar1;
                  pfVar5 = pfVar5 + 1;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
              }
              puVar6 = puVar6 + -(int)puVar4;
              local_24 = local_24 + 0x10;
              uVar11 = uVar11 + 1;
              local_20 = local_20 + 0x20;
              *param_2 = puVar6;
              uVar13 = uVar12;
              local_8 = puVar4;
            } while (uVar11 < uVar7);
          }
          *param_1 = *param_1 + uVar11 * (int)local_8 * 8;
          *in_EDX = *in_EDX + uVar7 * 0x10;
          local_38 = local_38 + 1;
        } while (local_38 < uVar10);
      }
    }
    else if (iVar3 == 2) {
      local_38 = 0;
      if (uVar10 != 0) {
        puVar6 = puVar8;
        local_1c = uVar12;
        do {
          local_30 = *param_2;
          if (local_30 == (uchar *)0x0) break;
          local_34 = 0;
          uVar12 = 0;
          if (uVar7 != 0) {
            local_20 = 0;
            puVar4 = puVar6;
            do {
              puVar6 = puVar4;
              uVar12 = local_34;
              if (local_30 == (uchar *)0x0) break;
              puVar6 = local_30;
              if (puVar8 <= local_30) {
                puVar6 = puVar4;
              }
              uVar11 = (int)local_30 << 2;
              if (puVar8 <= local_30) {
                uVar11 = local_1c;
              }
              if (uVar11 != 0) {
                pfVar5 = (float *)(*in_EDX + local_20);
                uVar12 = uVar11;
                do {
                  lVar14 = __dtol3();
                  *pfVar5 = (float)((double)(int)lVar14 +
                                   (double)(&__xmm_41f00000000000000000000000000000)
                                           [-((int)lVar14 >> 0x1f)]);
                  pfVar5 = pfVar5 + 1;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
              }
              local_30 = local_30 + -(int)puVar6;
              local_20 = local_20 + 0x10;
              uVar12 = local_34 + 1;
              *param_2 = local_30;
              puVar4 = puVar6;
              local_34 = uVar12;
              local_1c = uVar11;
            } while (uVar12 < uVar7);
          }
          *in_EDX = *in_EDX + uVar7 * 0x10;
          *param_1 = *param_1 + uVar12 * (int)puVar6 * 8;
          local_38 = local_38 + 1;
        } while (local_38 < uVar10);
      }
    }
    else {
      if (iVar3 != 3) {
        return -0x7fffbffb;
      }
      local_30 = (uchar *)0x0;
      if (uVar10 != 0) {
        do {
          puVar6 = *param_2;
          if (puVar6 == (uchar *)0x0) break;
          uVar11 = 0;
          if (uVar7 != 0) {
            local_20 = 0;
            local_1c = 0;
            uVar13 = uVar12;
            do {
              uVar12 = uVar13;
              if (puVar6 == (uchar *)0x0) break;
              puVar4 = puVar6;
              if (puVar8 <= puVar6) {
                puVar4 = local_8;
              }
              uVar12 = (int)puVar6 << 2;
              if (puVar8 <= puVar6) {
                uVar12 = uVar13;
              }
              if (uVar12 != 0) {
                pfVar5 = (float *)(*in_EDX + local_1c);
                pSVar9 = *param_1 + local_20;
                local_24 = uVar12;
                do {
                  local_24 = local_24 - 1;
                  dVar1 = *(double *)pSVar9;
                  pSVar9 = pSVar9 + 8;
                  *pfVar5 = (float)dVar1;
                  pfVar5 = pfVar5 + 1;
                } while (local_24 != 0);
              }
              puVar6 = puVar6 + -(int)puVar4;
              local_1c = local_1c + 0x10;
              uVar11 = uVar11 + 1;
              local_20 = local_20 + 0x20;
              *param_2 = puVar6;
              uVar13 = uVar12;
              local_8 = puVar4;
            } while (uVar11 < uVar7);
          }
          *param_1 = *param_1 + uVar11 * (int)local_8 * 8;
          *in_EDX = *in_EDX + uVar7 * 0x10;
          local_30 = (uchar *)((int)local_30 + 1);
        } while (local_30 < uVar10);
      }
    }
    *in_ECX = *in_ECX + 0x1c;
  }
  else {
    if (iVar3 != 5) {
      return -0x7fffbffb;
    }
    uVar12 = piVar2[5];
    uVar7 = 0;
    *in_ECX = (int)(piVar2 + 6);
    if (uVar10 != 0) {
      do {
        if (*param_2 == (uchar *)0x0) {
          return local_14;
        }
        *in_ECX = (int)(piVar2 + 6);
        uVar11 = 0;
        if (uVar12 != 0) {
          do {
            if (*param_2 == (uchar *)0x0) break;
            local_14 = _ConvertFXLOutput(param_1,param_2,unaff_EDI,unaff_ESI);
            if (local_14 < 0) {
              return local_14;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar12);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar10);
    }
  }
  return local_14;
}

// ==========================================================================
// D3DXEffects::_Unpack<float,4>
// Address: 10171a1f   Size: 1197 bytes
// Mangled: ??$_Unpack@M$03@D3DXEffects@@YGXPAPAUSType@0@PAPAEPAPAMPAU_D3DXSHADER_CONSTANTTABLE@@KPAKK@Z
// ==========================================================================
/* void __stdcall D3DXEffects::_Unpack<float,4>(struct D3DXEffects::SType * *,unsigned char *
   *,float * *,struct _D3DXSHADER_CONSTANTTABLE *,unsigned long,unsigned long *,unsigned long) */

void D3DXEffects::_Unpack<float,4>
               (SType **param_1,uchar **param_2,float **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
               ulong param_5,ulong *param_6,ulong param_7)

{
  float *pfVar1;
  undefined4 uVar2;
  uint uVar3;
  SType *pSVar4;
  int *in_ECX;
  ushort *puVar5;
  int iVar6;
  float *pfVar7;
  int *in_EDX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  ulong unaff_ESI;
  SType *pSVar12;
  ulong *unaff_EDI;
  undefined4 *puVar13;
  int *piVar14;
  uint local_24;
  undefined4 *local_20;
  float **local_1c;
  uint local_18;
  uint local_14;
  undefined4 *local_c;
  
  puVar5 = (ushort *)0x0;
  if (param_2 == (uchar **)0x0) {
    uVar8 = *(uint *)(*in_ECX + 4);
  }
  else {
    puVar5 = (ushort *)((int)param_3 + (int)param_2);
    uVar8 = (uint)*puVar5;
  }
  if ((param_5 == 0xffffffff) && (param_5 = *(ulong *)(*in_ECX + 0x10), param_5 == 0)) {
    param_5 = 1;
  }
  if ((uVar8 != 0) && (uVar8 != 1)) {
    if (uVar8 == 2) {
      piVar11 = (int *)*in_ECX;
      uVar8 = piVar11[5];
      uVar3 = piVar11[6];
      iVar6 = *piVar11;
      if (iVar6 == 1) {
        pSVar12 = *param_1;
        iVar6 = *(int *)param_4;
        local_1c = (float **)*in_EDX;
        local_20 = (undefined4 *)0x0;
        if (param_5 != 0) {
          do {
            if (iVar6 == 0) break;
            local_24 = 0;
            if (uVar8 != 0) {
              piVar11 = (int *)*in_EDX;
              do {
                if (iVar6 == 0) break;
                uVar10 = 0;
                if (uVar3 != 0) {
                  piVar14 = piVar11;
                  do {
                    iVar9 = *piVar14;
                    piVar14 = piVar14 + 4;
                    *(float *)(pSVar12 + uVar10 * 4) = (float)iVar9;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar3);
                }
                pSVar12 = pSVar12 + 0x10;
                iVar6 = iVar6 + -1;
                piVar11 = piVar11 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar8);
            }
            local_1c = local_1c + 0x10;
            local_20 = (undefined4 *)((int)local_20 + 1);
          } while (local_20 < param_5);
        }
      }
      else if (iVar6 == 2) {
        pSVar12 = *param_1;
        iVar6 = *(int *)param_4;
        local_1c = (float **)*in_EDX;
        local_20 = (undefined4 *)0x0;
        if (param_5 != 0) {
          do {
            if (iVar6 == 0) break;
            local_24 = 0;
            if (uVar8 != 0) {
              piVar11 = (int *)*in_EDX;
              do {
                if (iVar6 == 0) break;
                uVar10 = 0;
                if (uVar3 != 0) {
                  piVar14 = piVar11;
                  do {
                    iVar9 = *piVar14;
                    piVar14 = piVar14 + 4;
                    *(float *)(pSVar12 + uVar10 * 4) = (float)iVar9;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar3);
                }
                pSVar12 = pSVar12 + 0x10;
                iVar6 = iVar6 + -1;
                piVar11 = piVar11 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar8);
            }
            local_1c = local_1c + 0x10;
            local_20 = (undefined4 *)((int)local_20 + 1);
          } while (local_20 < param_5);
        }
      }
      else {
        if (iVar6 != 3) {
          return;
        }
        local_18 = 0;
        pSVar12 = *param_1;
        local_1c = (float **)*in_EDX;
        iVar6 = *(int *)param_4;
        if (param_5 != 0) {
          do {
            if (iVar6 == 0) break;
            local_24 = 0;
            if (uVar8 != 0) {
              local_20 = local_1c;
              do {
                if (iVar6 == 0) break;
                uVar10 = 0;
                if (uVar3 != 0) {
                  puVar13 = local_20;
                  do {
                    uVar2 = *puVar13;
                    puVar13 = puVar13 + 4;
                    *(undefined4 *)(pSVar12 + uVar10 * 4) = uVar2;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar3);
                }
                pSVar12 = pSVar12 + 0x10;
                iVar6 = iVar6 + -1;
                local_20 = local_20 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar8);
            }
            local_1c = local_1c + 0x10;
            local_18 = local_18 + 1;
          } while (local_18 < param_5);
        }
      }
      *param_1 = pSVar12;
      *(int *)param_4 = iVar6;
      *in_EDX = (int)local_1c;
      goto LAB_10171ebf;
    }
    if (uVar8 != 3) {
      if (uVar8 != 5) {
        return;
      }
      local_1c = (float **)0x0;
      local_20 = (undefined4 *)0x0;
      if (param_2 != (uchar **)0x0) {
        local_20 = (undefined4 *)(*(int *)(puVar5 + 6) + (int)param_2);
      }
      uVar8 = *(uint *)(*in_ECX + 0x14);
      iVar6 = *in_ECX + 0x18;
      local_24 = 0;
      *in_ECX = iVar6;
      if (param_5 == 0) {
        return;
      }
      do {
        if (*(int *)param_4 == 0) {
          return;
        }
        local_14 = 0;
        *in_ECX = iVar6;
        if (uVar8 != 0) {
          local_c = (undefined4 *)((int)local_20 + 4);
          do {
            if (*(int *)param_4 == 0) break;
            if (param_2 != (uchar **)0x0) {
              local_1c = (float **)*local_c;
            }
            _Unpack<float,4>(param_1,param_2,local_1c,param_4,0xffffffff,unaff_EDI,unaff_ESI);
            local_14 = local_14 + 1;
            local_c = local_c + 2;
          } while (local_14 < uVar8);
        }
        local_24 = local_24 + 1;
        if (param_5 <= local_24) {
          return;
        }
      } while( true );
    }
  }
  piVar11 = (int *)*in_ECX;
  iVar6 = piVar11[5];
  iVar9 = *piVar11;
  uVar3 = piVar11[6];
  local_14 = 0;
  if (uVar8 == 3) {
    local_14 = (4 - uVar3) * 4;
  }
  if (iVar9 == 1) {
    local_1c = (float **)0x0;
    pSVar12 = *param_1;
    iVar9 = *(int *)param_4;
    pfVar7 = (float *)*in_EDX;
    if (param_5 != 0) {
      do {
        if (iVar9 == 0) break;
        local_20 = (undefined4 *)0x0;
        if (uVar3 != 0) {
          do {
            if (iVar9 == 0) break;
            if (iVar6 != 0) {
              pSVar4 = pSVar12;
              local_24 = iVar6;
              do {
                local_24 = local_24 + -1;
                *(float *)pSVar4 = (float)*(int *)(pSVar4 + ((int)pfVar7 - (int)pSVar12));
                pSVar4 = pSVar4 + 4;
              } while (local_24 != 0);
            }
            pSVar12 = pSVar12 + 0x10;
            pfVar7 = pfVar7 + 4;
            iVar9 = iVar9 + -1;
            local_20 = (undefined4 *)((int)local_20 + 1);
          } while (local_20 < uVar3);
        }
        pfVar7 = pfVar7 + local_14;
        local_1c = (float **)((int)local_1c + 1);
      } while (local_1c < param_5);
    }
  }
  else if (iVar9 == 2) {
    local_1c = (float **)0x0;
    pSVar12 = *param_1;
    iVar9 = *(int *)param_4;
    pfVar7 = (float *)*in_EDX;
    if (param_5 != 0) {
      do {
        if (iVar9 == 0) break;
        local_20 = (undefined4 *)0x0;
        if (uVar3 != 0) {
          do {
            if (iVar9 == 0) break;
            if (iVar6 != 0) {
              pSVar4 = pSVar12;
              local_24 = iVar6;
              do {
                local_24 = local_24 + -1;
                *(float *)pSVar4 = (float)*(int *)(pSVar4 + ((int)pfVar7 - (int)pSVar12));
                pSVar4 = pSVar4 + 4;
              } while (local_24 != 0);
            }
            pSVar12 = pSVar12 + 0x10;
            pfVar7 = pfVar7 + 4;
            iVar9 = iVar9 + -1;
            local_20 = (undefined4 *)((int)local_20 + 1);
          } while (local_20 < uVar3);
        }
        pfVar7 = pfVar7 + local_14;
        local_1c = (float **)((int)local_1c + 1);
      } while (local_1c < param_5);
    }
  }
  else {
    if (iVar9 != 3) {
      return;
    }
    pfVar7 = (float *)*in_EDX;
    pSVar12 = *param_1;
    iVar9 = *(int *)param_4;
    local_20 = (undefined4 *)0x0;
    if (param_5 != 0) {
      do {
        if (iVar9 == 0) break;
        local_24 = 0;
        if (uVar3 != 0) {
          do {
            if (iVar9 == 0) break;
            *(float *)pSVar12 = *pfVar7;
            *(float *)(pSVar12 + 4) = pfVar7[1];
            *(float *)(pSVar12 + 8) = pfVar7[2];
            pfVar1 = pfVar7 + 3;
            pfVar7 = pfVar7 + 4;
            *(float *)(pSVar12 + 0xc) = *pfVar1;
            pSVar12 = pSVar12 + 0x10;
            iVar9 = iVar9 + -1;
            local_24 = local_24 + 1;
          } while (local_24 < uVar3);
        }
        local_20 = (undefined4 *)((int)local_20 + 1);
        pfVar7 = pfVar7 + local_14;
      } while (local_20 < param_5);
    }
  }
  *param_1 = pSVar12;
  *(int *)param_4 = iVar9;
  *in_EDX = (int)pfVar7;
LAB_10171ebf:
  *in_ECX = *in_ECX + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects::_Unpack<int,4>
// Address: 10171ed2   Size: 1230 bytes
// Mangled: ??$_Unpack@H$03@D3DXEffects@@YGXPAPAUSType@0@PAPAEPAPAHPAU_D3DXSHADER_CONSTANTTABLE@@KPAKK@Z
// ==========================================================================
/* void __stdcall D3DXEffects::_Unpack<int,4>(struct D3DXEffects::SType * *,unsigned char * *,int *
   *,struct _D3DXSHADER_CONSTANTTABLE *,unsigned long,unsigned long *,unsigned long) */

void D3DXEffects::_Unpack<int,4>
               (SType **param_1,uchar **param_2,int **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
               ulong param_5,ulong *param_6,ulong param_7)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  float *pfVar7;
  int *in_EDX;
  uint uVar8;
  int **ppiVar9;
  int iVar10;
  SType *pSVar11;
  ulong unaff_ESI;
  SType *pSVar12;
  ulong *unaff_EDI;
  ushort *puVar13;
  uint uVar14;
  uint local_24;
  float *local_20;
  uint local_1c;
  undefined4 *local_18;
  float *local_10;
  int **local_c;
  
  puVar13 = (ushort *)0x0;
  if (param_2 == (uchar **)0x0) {
    uVar8 = *(uint *)(*in_ECX + 4);
  }
  else {
    puVar13 = (ushort *)((int)param_3 + (int)param_2);
    uVar8 = (uint)*puVar13;
  }
  if ((param_5 == 0xffffffff) && (param_5 = *(ulong *)(*in_ECX + 0x10), param_5 == 0)) {
    param_5 = 1;
  }
  if ((uVar8 != 0) && (uVar8 != 1)) {
    if (uVar8 == 2) {
      piVar4 = (int *)*in_ECX;
      uVar8 = piVar4[5];
      uVar5 = piVar4[6];
      iVar6 = *piVar4;
      if (iVar6 == 1) {
        local_1c = 0;
        pSVar12 = *param_1;
        local_10 = (float *)*in_EDX;
        iVar6 = *(int *)param_4;
        if (param_5 != 0) {
          do {
            if (iVar6 == 0) break;
            local_24 = 0;
            if (uVar8 != 0) {
              local_20 = (float *)*in_EDX;
              do {
                if (iVar6 == 0) break;
                uVar14 = 0;
                if (uVar5 != 0) {
                  pfVar7 = local_20;
                  do {
                    uVar3 = *pfVar7;
                    pfVar7 = pfVar7 + 4;
                    *(undefined4 *)(pSVar12 + uVar14 * 4) = uVar3;
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar5);
                }
                pSVar12 = pSVar12 + 0x10;
                iVar6 = iVar6 + -1;
                local_20 = local_20 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar8);
            }
            local_10 = local_10 + 0x10;
            local_1c = local_1c + 1;
          } while (local_1c < param_5);
        }
      }
      else if (iVar6 == 2) {
        local_1c = 0;
        pSVar12 = *param_1;
        local_10 = (float *)*in_EDX;
        iVar6 = *(int *)param_4;
        if (param_5 != 0) {
          do {
            if (iVar6 == 0) break;
            local_24 = 0;
            if (uVar8 != 0) {
              local_20 = (float *)*in_EDX;
              do {
                if (iVar6 == 0) break;
                uVar14 = 0;
                if (uVar5 != 0) {
                  pfVar7 = local_20;
                  do {
                    uVar3 = *pfVar7;
                    pfVar7 = pfVar7 + 4;
                    *(undefined4 *)(pSVar12 + uVar14 * 4) = uVar3;
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar5);
                }
                pSVar12 = pSVar12 + 0x10;
                iVar6 = iVar6 + -1;
                local_20 = local_20 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar8);
            }
            local_10 = local_10 + 0x10;
            local_1c = local_1c + 1;
          } while (local_1c < param_5);
        }
      }
      else {
        if (iVar6 != 3) {
          return;
        }
        local_1c = 0;
        pSVar12 = *param_1;
        local_10 = (float *)*in_EDX;
        iVar6 = *(int *)param_4;
        if (param_5 != 0) {
          do {
            if (iVar6 == 0) break;
            local_24 = 0;
            if (uVar8 != 0) {
              local_20 = local_10;
              do {
                if (iVar6 == 0) break;
                uVar14 = 0;
                if (uVar5 != 0) {
                  pfVar7 = local_20;
                  do {
                    fVar2 = *pfVar7;
                    pfVar7 = pfVar7 + 4;
                    *(int *)(pSVar12 + uVar14 * 4) = (int)fVar2;
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar5);
                }
                pSVar12 = pSVar12 + 0x10;
                iVar6 = iVar6 + -1;
                local_20 = local_20 + 1;
                local_24 = local_24 + 1;
              } while (local_24 < uVar8);
            }
            local_10 = local_10 + 0x10;
            local_1c = local_1c + 1;
          } while (local_1c < param_5);
        }
      }
      *param_1 = pSVar12;
      *(int *)param_4 = iVar6;
      *in_EDX = (int)local_10;
      goto LAB_10172393;
    }
    if (uVar8 != 3) {
      if (uVar8 != 5) {
        return;
      }
      local_c = (int **)0x0;
      local_20 = (float *)0x0;
      if (param_2 != (uchar **)0x0) {
        local_20 = (float *)(*(int *)(puVar13 + 6) + (int)param_2);
      }
      uVar8 = *(uint *)(*in_ECX + 0x14);
      iVar6 = *in_ECX + 0x18;
      local_24 = 0;
      *in_ECX = iVar6;
      if (param_5 == 0) {
        return;
      }
      do {
        if (*(int *)param_4 == 0) {
          return;
        }
        local_1c = 0;
        *in_ECX = iVar6;
        if (uVar8 != 0) {
          local_18 = (undefined4 *)((int)local_20 + 4);
          do {
            if (*(int *)param_4 == 0) break;
            if (param_2 != (uchar **)0x0) {
              local_c = (int **)*local_18;
            }
            _Unpack<int,4>(param_1,param_2,local_c,param_4,0xffffffff,unaff_EDI,unaff_ESI);
            local_1c = local_1c + 1;
            local_18 = local_18 + 2;
          } while (local_1c < uVar8);
        }
        local_24 = local_24 + 1;
        if (param_5 <= local_24) {
          return;
        }
      } while( true );
    }
  }
  piVar4 = (int *)*in_ECX;
  local_1c = 0;
  iVar6 = piVar4[5];
  iVar10 = *piVar4;
  uVar5 = piVar4[6];
  if (uVar8 == 3) {
    local_1c = (4 - uVar5) * 4;
  }
  if (iVar10 == 1) {
    local_20 = (float *)0x0;
    ppiVar9 = *(int ***)param_4;
    pSVar12 = *param_1;
    pfVar7 = (float *)*in_EDX;
    local_c = ppiVar9;
    if (param_5 != 0) {
      do {
        if (ppiVar9 == (int **)0x0) break;
        local_24 = 0;
        if (uVar5 != 0) {
          do {
            if (ppiVar9 == (int **)0x0) break;
            if (iVar6 != 0) {
              iVar10 = iVar6;
              pSVar11 = pSVar12;
              do {
                *(int *)pSVar11 = *(int *)(pSVar11 + ((int)pfVar7 - (int)pSVar12));
                pSVar11 = pSVar11 + 4;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              ppiVar9 = local_c;
            }
            pSVar12 = pSVar12 + 0x10;
            pfVar7 = pfVar7 + 4;
            ppiVar9 = (int **)((int)ppiVar9 + -1);
            local_24 = local_24 + 1;
            local_c = ppiVar9;
          } while (local_24 < uVar5);
        }
        pfVar7 = pfVar7 + local_1c;
        local_20 = (float *)((int)local_20 + 1);
      } while (local_20 < param_5);
    }
  }
  else if (iVar10 == 2) {
    local_20 = (float *)0x0;
    ppiVar9 = *(int ***)param_4;
    pSVar12 = *param_1;
    pfVar7 = (float *)*in_EDX;
    local_c = ppiVar9;
    if (param_5 != 0) {
      do {
        if (ppiVar9 == (int **)0x0) break;
        local_24 = 0;
        if (uVar5 != 0) {
          do {
            if (ppiVar9 == (int **)0x0) break;
            if (iVar6 != 0) {
              iVar10 = iVar6;
              pSVar11 = pSVar12;
              do {
                *(int *)pSVar11 = *(int *)(pSVar11 + ((int)pfVar7 - (int)pSVar12));
                pSVar11 = pSVar11 + 4;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              ppiVar9 = local_c;
            }
            pSVar12 = pSVar12 + 0x10;
            pfVar7 = pfVar7 + 4;
            ppiVar9 = (int **)((int)ppiVar9 + -1);
            local_24 = local_24 + 1;
            local_c = ppiVar9;
          } while (local_24 < uVar5);
        }
        pfVar7 = pfVar7 + local_1c;
        local_20 = (float *)((int)local_20 + 1);
      } while (local_20 < param_5);
    }
  }
  else {
    if (iVar10 != 3) {
      return;
    }
    pfVar7 = (float *)*in_EDX;
    pSVar12 = *param_1;
    ppiVar9 = *(int ***)param_4;
    local_20 = (float *)0x0;
    if (param_5 != 0) {
      do {
        if (ppiVar9 == (int **)0x0) break;
        local_24 = 0;
        if (uVar5 != 0) {
          do {
            if (ppiVar9 == (int **)0x0) break;
            *(int *)pSVar12 = (int)*pfVar7;
            *(int *)(pSVar12 + 4) = (int)pfVar7[1];
            *(int *)(pSVar12 + 8) = (int)pfVar7[2];
            pfVar1 = pfVar7 + 3;
            pfVar7 = pfVar7 + 4;
            *(int *)(pSVar12 + 0xc) = (int)*pfVar1;
            pSVar12 = pSVar12 + 0x10;
            ppiVar9 = (int **)((int)ppiVar9 + -1);
            local_24 = local_24 + 1;
          } while (local_24 < uVar5);
        }
        local_20 = (float *)((int)local_20 + 1);
        pfVar7 = pfVar7 + local_1c;
      } while (local_20 < param_5);
    }
  }
  *param_1 = pSVar12;
  *(int ***)param_4 = ppiVar9;
  *in_EDX = (int)pfVar7;
LAB_10172393:
  *in_ECX = *in_ECX + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects::_Unpack<int,1>
// Address: 101723a6   Size: 986 bytes
// Mangled: ??$_Unpack@H$00@D3DXEffects@@YGXPAPAUSType@0@PAPAEPAPAHPAU_D3DXSHADER_CONSTANTTABLE@@KPAKK@Z
// ==========================================================================
/* void __stdcall D3DXEffects::_Unpack<int,1>(struct D3DXEffects::SType * *,unsigned char * *,int *
   *,struct _D3DXSHADER_CONSTANTTABLE *,unsigned long,unsigned long *,unsigned long) */

void D3DXEffects::_Unpack<int,1>
               (SType **param_1,uchar **param_2,int **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
               ulong param_5,ulong *param_6,ulong param_7)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  ushort *puVar4;
  int iVar5;
  int *in_EDX;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  SType *pSVar9;
  ulong unaff_ESI;
  ulong *unaff_EDI;
  int iVar10;
  uint local_24;
  int local_20;
  int **local_18;
  uint local_14;
  undefined4 *local_10;
  
  puVar4 = (ushort *)0x0;
  if (param_2 == (uchar **)0x0) {
    uVar6 = *(uint *)(*in_ECX + 4);
  }
  else {
    puVar4 = (ushort *)((int)param_3 + (int)param_2);
    uVar6 = (uint)*puVar4;
  }
  if ((param_5 == 0xffffffff) && (param_5 = *(ulong *)(*in_ECX + 0x10), param_5 == 0)) {
    param_5 = 1;
  }
  if ((uVar6 == 0) || (uVar6 == 1)) {
LAB_1017260c:
    uVar8 = ((int *)*in_ECX)[6];
    iVar3 = *(int *)*in_ECX;
    local_14 = 0;
    if (uVar6 == 3) {
      local_14 = (4 - uVar8) * 4;
    }
    if (iVar3 == 1) {
      local_18 = (int **)0x0;
      pSVar9 = *param_1;
      iVar3 = *(int *)param_4;
      pfVar7 = (float *)*in_EDX;
      if (param_5 != 0) {
        do {
          if (iVar3 == 0) break;
          local_24 = 0;
          if (uVar8 != 0) {
            do {
              if (iVar3 == 0) break;
              fVar2 = *pfVar7;
              pfVar7 = pfVar7 + 4;
              *(float *)pSVar9 = fVar2;
              pSVar9 = pSVar9 + 4;
              iVar3 = iVar3 + -1;
              local_24 = local_24 + 1;
            } while (local_24 < uVar8);
          }
          local_18 = (int **)((int)local_18 + 1);
          pfVar7 = pfVar7 + local_14;
        } while (local_18 < param_5);
      }
    }
    else if (iVar3 == 2) {
      local_18 = (int **)0x0;
      pSVar9 = *param_1;
      iVar3 = *(int *)param_4;
      pfVar7 = (float *)*in_EDX;
      if (param_5 != 0) {
        do {
          if (iVar3 == 0) break;
          local_24 = 0;
          if (uVar8 != 0) {
            do {
              if (iVar3 == 0) break;
              fVar2 = *pfVar7;
              pfVar7 = pfVar7 + 4;
              *(float *)pSVar9 = fVar2;
              pSVar9 = pSVar9 + 4;
              iVar3 = iVar3 + -1;
              local_24 = local_24 + 1;
            } while (local_24 < uVar8);
          }
          local_18 = (int **)((int)local_18 + 1);
          pfVar7 = pfVar7 + local_14;
        } while (local_18 < param_5);
      }
    }
    else {
      if (iVar3 != 3) {
        return;
      }
      local_18 = (int **)0x0;
      pSVar9 = *param_1;
      iVar3 = *(int *)param_4;
      pfVar7 = (float *)*in_EDX;
      if (param_5 != 0) {
        do {
          if (iVar3 == 0) break;
          local_24 = 0;
          if (uVar8 != 0) {
            do {
              if (iVar3 == 0) break;
              *(int *)pSVar9 = (int)*pfVar7;
              *(int *)(pSVar9 + 4) = (int)pfVar7[1];
              *(int *)(pSVar9 + 8) = (int)pfVar7[2];
              pfVar1 = pfVar7 + 3;
              pfVar7 = pfVar7 + 4;
              *(int *)(pSVar9 + 0xc) = (int)*pfVar1;
              pSVar9 = pSVar9 + 4;
              iVar3 = iVar3 + -1;
              local_24 = local_24 + 1;
            } while (local_24 < uVar8);
          }
          local_18 = (int **)((int)local_18 + 1);
          pfVar7 = pfVar7 + local_14;
        } while (local_18 < param_5);
      }
    }
    *param_1 = pSVar9;
    *(int *)param_4 = iVar3;
    *in_EDX = (int)pfVar7;
    *in_ECX = *in_ECX + 0x1c;
    return;
  }
  if (uVar6 != 2) {
    if (uVar6 != 3) {
      if (uVar6 != 5) {
        return;
      }
      local_18 = (int **)0x0;
      local_20 = 0;
      if (param_2 != (uchar **)0x0) {
        local_20 = *(int *)(puVar4 + 6) + (int)param_2;
      }
      uVar6 = *(uint *)(*in_ECX + 0x14);
      iVar3 = *in_ECX + 0x18;
      *in_ECX = iVar3;
      local_24 = 0;
      if (param_5 == 0) {
        return;
      }
      do {
        if (*(int *)param_4 == 0) {
          return;
        }
        local_14 = 0;
        *in_ECX = iVar3;
        if (uVar6 != 0) {
          local_10 = (undefined4 *)(local_20 + 4);
          do {
            if (*(int *)param_4 == 0) break;
            if (param_2 != (uchar **)0x0) {
              local_18 = (int **)*local_10;
            }
            _Unpack<int,1>(param_1,param_2,local_18,param_4,0xffffffff,unaff_EDI,unaff_ESI);
            local_14 = local_14 + 1;
            local_10 = local_10 + 2;
          } while (local_14 < uVar6);
        }
        local_24 = local_24 + 1;
        if (param_5 <= local_24) {
          return;
        }
      } while( true );
    }
    goto LAB_1017260c;
  }
  uVar6 = ((int *)*in_ECX)[5];
  iVar3 = *(int *)*in_ECX;
  if (iVar3 == 1) {
    pSVar9 = *param_1;
    iVar10 = *in_EDX;
    local_24 = 0;
    iVar5 = *(int *)param_4;
    iVar3 = iVar10;
    if (param_5 == 0) goto LAB_101725f5;
    do {
      if (iVar5 == 0) break;
      uVar8 = 0;
      if (uVar6 != 0) {
        do {
          if (iVar5 == 0) break;
          *(int *)pSVar9 = *(int *)(iVar10 + uVar8 * 4);
          pSVar9 = pSVar9 + 4;
          iVar5 = iVar5 + -1;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
      iVar3 = iVar3 + 0x40;
      local_24 = local_24 + 1;
    } while (local_24 < param_5);
  }
  else {
    if (iVar3 == 2) {
      pSVar9 = *param_1;
      iVar3 = *in_EDX;
      local_24 = 0;
      iVar5 = *(int *)param_4;
      iVar10 = iVar3;
      if (param_5 != 0) {
        do {
          if (iVar5 == 0) break;
          if (uVar6 != 0) {
            uVar8 = 0;
            do {
              if (iVar5 == 0) break;
              *(int *)pSVar9 = *(int *)(iVar3 + uVar8 * 4);
              pSVar9 = pSVar9 + 4;
              iVar5 = iVar5 + -1;
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar6);
          }
          iVar10 = iVar10 + 0x40;
          local_24 = local_24 + 1;
        } while (local_24 < param_5);
      }
      goto LAB_101725f5;
    }
    if (iVar3 != 3) {
      return;
    }
    pSVar9 = *param_1;
    iVar3 = *in_EDX;
    local_24 = 0;
    iVar5 = *(int *)param_4;
    iVar10 = iVar3;
    if (param_5 == 0) goto LAB_101725f5;
    do {
      if (iVar5 == 0) break;
      uVar8 = 0;
      if (uVar6 != 0) {
        do {
          if (iVar5 == 0) break;
          *(int *)pSVar9 = (int)*(float *)(iVar3 + uVar8 * 4);
          pSVar9 = pSVar9 + 4;
          iVar5 = iVar5 + -1;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
      iVar3 = iVar3 + 0x40;
      local_24 = local_24 + 1;
    } while (local_24 < param_5);
  }
  iVar10 = iVar3;
LAB_101725f5:
  *param_1 = pSVar9;
  *(int *)param_4 = iVar5;
  *in_EDX = iVar10;
  *in_ECX = *in_ECX + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects::_Unpack<double,4>
// Address: 10172786   Size: 1134 bytes
// Mangled: ??$_Unpack@N$03@D3DXEffects@@YGXPAPAUSType@0@PAPAEPAPANPAU_D3DXSHADER_CONSTANTTABLE@@KPAKK@Z
// ==========================================================================
/* void __stdcall D3DXEffects::_Unpack<double,4>(struct D3DXEffects::SType * *,unsigned char *
   *,double * *,struct _D3DXSHADER_CONSTANTTABLE *,unsigned long,unsigned long *,unsigned long) */

void D3DXEffects::_Unpack<double,4>
               (SType **param_1,uchar **param_2,double **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
               ulong param_5,ulong *param_6,ulong param_7)

{
  float fVar1;
  float *pfVar2;
  int *in_ECX;
  int iVar3;
  int *in_EDX;
  uint uVar4;
  SType *pSVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  uint uVar9;
  ulong unaff_ESI;
  uint uVar10;
  int iVar11;
  ulong *unaff_EDI;
  ushort *puVar12;
  float *pfVar13;
  int *piVar14;
  uint local_28;
  uint local_24;
  double **local_20;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  
  puVar12 = (ushort *)0x0;
  if (param_2 == (uchar **)0x0) {
    uVar4 = *(uint *)(*in_ECX + 4);
  }
  else {
    puVar12 = (ushort *)((int)param_3 + (int)param_2);
    uVar4 = (uint)*puVar12;
  }
  piVar8 = (int *)*in_ECX;
  uVar6 = piVar8[4];
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  if ((uVar4 != 0) && (uVar4 != 1)) {
    if (uVar4 == 2) {
      uVar4 = piVar8[6];
      uVar9 = piVar8[5];
      iVar3 = *piVar8;
      if (iVar3 == 1) {
        local_24 = 0;
        pSVar5 = *param_1;
        pfVar2 = (float *)*in_EDX;
        iVar3 = *(int *)param_4;
        if (uVar6 != 0) {
          do {
            if (iVar3 == 0) break;
            local_28 = 0;
            if (uVar9 != 0) {
              piVar8 = (int *)*in_EDX;
              do {
                if (iVar3 == 0) break;
                uVar10 = 0;
                if (uVar4 != 0) {
                  piVar14 = piVar8;
                  do {
                    iVar11 = *piVar14;
                    piVar14 = piVar14 + 4;
                    *(double *)(pSVar5 + uVar10 * 8) = (double)iVar11;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar4);
                }
                pSVar5 = pSVar5 + 0x20;
                iVar3 = iVar3 + -1;
                piVar8 = piVar8 + 1;
                local_28 = local_28 + 1;
              } while (local_28 < uVar9);
            }
            pfVar2 = pfVar2 + 0x10;
            local_24 = local_24 + 1;
          } while (local_24 < uVar6);
        }
      }
      else if (iVar3 == 2) {
        local_24 = 0;
        pSVar5 = *param_1;
        pfVar2 = (float *)*in_EDX;
        iVar3 = *(int *)param_4;
        if (uVar6 != 0) {
          do {
            if (iVar3 == 0) break;
            local_28 = 0;
            if (uVar9 != 0) {
              piVar8 = (int *)*in_EDX;
              do {
                if (iVar3 == 0) break;
                uVar10 = 0;
                if (uVar4 != 0) {
                  piVar14 = piVar8;
                  do {
                    iVar11 = *piVar14;
                    piVar14 = piVar14 + 4;
                    *(double *)(pSVar5 + uVar10 * 8) = (double)iVar11;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar4);
                }
                pSVar5 = pSVar5 + 0x20;
                iVar3 = iVar3 + -1;
                piVar8 = piVar8 + 1;
                local_28 = local_28 + 1;
              } while (local_28 < uVar9);
            }
            pfVar2 = pfVar2 + 0x10;
            local_24 = local_24 + 1;
          } while (local_24 < uVar6);
        }
      }
      else {
        if (iVar3 != 3) {
          return;
        }
        local_24 = 0;
        pSVar5 = *param_1;
        pfVar2 = (float *)*in_EDX;
        iVar3 = *(int *)param_4;
        if (uVar6 != 0) {
          do {
            if (iVar3 == 0) break;
            local_28 = 0;
            if (uVar9 != 0) {
              pfVar13 = pfVar2;
              do {
                if (iVar3 == 0) break;
                uVar10 = 0;
                if (uVar4 != 0) {
                  pfVar7 = pfVar13;
                  do {
                    fVar1 = *pfVar7;
                    pfVar7 = pfVar7 + 4;
                    *(double *)(pSVar5 + uVar10 * 8) = (double)fVar1;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar4);
                }
                pSVar5 = pSVar5 + 0x20;
                iVar3 = iVar3 + -1;
                pfVar13 = pfVar13 + 1;
                local_28 = local_28 + 1;
              } while (local_28 < uVar9);
            }
            pfVar2 = pfVar2 + 0x10;
            local_24 = local_24 + 1;
          } while (local_24 < uVar6);
        }
      }
      *param_1 = pSVar5;
      *(int *)param_4 = iVar3;
      *in_EDX = (int)pfVar2;
      goto LAB_10172be7;
    }
    if (uVar4 != 3) {
      if (uVar4 != 5) {
        return;
      }
      local_20 = (double **)0x0;
      local_24 = 0;
      if (param_2 != (uchar **)0x0) {
        local_24 = *(int *)(puVar12 + 6) + (int)param_2;
      }
      uVar4 = piVar8[5];
      local_28 = 0;
      *in_ECX = (int)(piVar8 + 6);
      if (uVar6 == 0) {
        return;
      }
      do {
        if (*(int *)param_4 == 0) {
          return;
        }
        local_14 = 0;
        *in_ECX = (int)(piVar8 + 6);
        if (uVar4 != 0) {
          local_10 = (undefined4 *)(local_24 + 4);
          do {
            if (*(int *)param_4 == 0) break;
            if (param_2 != (uchar **)0x0) {
              local_20 = (double **)*local_10;
            }
            _Unpack<double,4>(param_1,param_2,local_20,param_4,0xffffffff,unaff_EDI,unaff_ESI);
            local_14 = local_14 + 1;
            local_10 = local_10 + 2;
          } while (local_14 < uVar4);
        }
        local_28 = local_28 + 1;
        if (uVar6 <= local_28) {
          return;
        }
      } while( true );
    }
  }
  uVar9 = piVar8[5];
  uVar10 = piVar8[6];
  iVar3 = *piVar8;
  iVar11 = 0;
  if (uVar4 == 3) {
    iVar11 = (4 - uVar10) * 4;
  }
  if (iVar3 == 1) {
    local_c = 0;
    pSVar5 = *param_1;
    iVar3 = *(int *)param_4;
    pfVar2 = (float *)*in_EDX;
    if (uVar6 != 0) {
      do {
        if (iVar3 == 0) break;
        local_28 = 0;
        if (uVar10 != 0) {
          do {
            if (iVar3 == 0) break;
            uVar4 = 0;
            if (uVar9 != 0) {
              do {
                *(double *)(pSVar5 + uVar4 * 8) = (double)(int)pfVar2[uVar4];
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar9);
            }
            pSVar5 = pSVar5 + 0x20;
            pfVar2 = pfVar2 + 4;
            iVar3 = iVar3 + -1;
            local_28 = local_28 + 1;
          } while (local_28 < uVar10);
        }
        local_c = local_c + 1;
        pfVar2 = pfVar2 + iVar11;
      } while (local_c < uVar6);
    }
  }
  else if (iVar3 == 2) {
    local_c = 0;
    pSVar5 = *param_1;
    iVar3 = *(int *)param_4;
    pfVar2 = (float *)*in_EDX;
    if (uVar6 != 0) {
      do {
        if (iVar3 == 0) break;
        local_28 = 0;
        if (uVar10 != 0) {
          do {
            if (iVar3 == 0) break;
            uVar4 = 0;
            if (uVar9 != 0) {
              do {
                *(double *)(pSVar5 + uVar4 * 8) = (double)(int)pfVar2[uVar4];
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar9);
            }
            pSVar5 = pSVar5 + 0x20;
            pfVar2 = pfVar2 + 4;
            iVar3 = iVar3 + -1;
            local_28 = local_28 + 1;
          } while (local_28 < uVar10);
        }
        local_c = local_c + 1;
        pfVar2 = pfVar2 + iVar11;
      } while (local_c < uVar6);
    }
  }
  else {
    if (iVar3 != 3) {
      return;
    }
    uVar4 = 0;
    pSVar5 = *param_1;
    iVar3 = *(int *)param_4;
    pfVar2 = (float *)*in_EDX;
    if (uVar6 != 0) {
      do {
        if (iVar3 == 0) break;
        if (uVar10 != 0) {
          uVar9 = 0;
          do {
            if (iVar3 == 0) break;
            *(double *)pSVar5 = (double)*pfVar2;
            *(double *)(pSVar5 + 8) = (double)pfVar2[1];
            *(double *)(pSVar5 + 0x10) = (double)pfVar2[2];
            pfVar13 = pfVar2 + 3;
            pfVar2 = pfVar2 + 4;
            *(double *)(pSVar5 + 0x18) = (double)*pfVar13;
            pSVar5 = pSVar5 + 0x20;
            iVar3 = iVar3 + -1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar10);
        }
        uVar4 = uVar4 + 1;
        pfVar2 = pfVar2 + iVar11;
      } while (uVar4 < uVar6);
    }
  }
  *param_1 = pSVar5;
  *(int *)param_4 = iVar3;
  *in_EDX = (int)pfVar2;
LAB_10172be7:
  *in_ECX = *in_ECX + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects::_Unpack<double,1>
// Address: 10172bfa   Size: 970 bytes
// Mangled: ??$_Unpack@N$00@D3DXEffects@@YGXPAPAUSType@0@PAPAEPAPANPAU_D3DXSHADER_CONSTANTTABLE@@KPAKK@Z
// ==========================================================================
/* void __stdcall D3DXEffects::_Unpack<double,1>(struct D3DXEffects::SType * *,unsigned char *
   *,double * *,struct _D3DXSHADER_CONSTANTTABLE *,unsigned long,unsigned long *,unsigned long) */

void D3DXEffects::_Unpack<double,1>
               (SType **param_1,uchar **param_2,double **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
               ulong param_5,ulong *param_6,ulong param_7)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  int *in_ECX;
  float *pfVar4;
  int *in_EDX;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  SType *pSVar11;
  ulong unaff_ESI;
  uint uVar12;
  ulong *unaff_EDI;
  int iVar13;
  uint local_24;
  uint local_20;
  int local_1c;
  double **local_14;
  uint local_c;
  
  puVar8 = (ushort *)0x0;
  if (param_2 == (uchar **)0x0) {
    uVar5 = *(uint *)(*in_ECX + 4);
  }
  else {
    puVar8 = (ushort *)((int)param_3 + (int)param_2);
    uVar5 = (uint)*puVar8;
  }
  piVar2 = (int *)*in_ECX;
  uVar12 = piVar2[4];
  if (uVar12 == 0) {
    uVar12 = 1;
  }
  if ((uVar5 != 0) && (uVar5 != 1)) {
    if (uVar5 == 2) {
      uVar5 = piVar2[5];
      iVar7 = *piVar2;
      if (iVar7 == 1) {
        local_24 = 0;
        pSVar11 = *param_1;
        iVar7 = *(int *)param_4;
        iVar13 = *in_EDX;
        iVar6 = iVar13;
        if (uVar12 != 0) {
          do {
            if (iVar7 == 0) break;
            uVar10 = 0;
            if (uVar5 != 0) {
              do {
                if (iVar7 == 0) break;
                *(double *)pSVar11 = (double)*(int *)(iVar13 + uVar10 * 4);
                pSVar11 = pSVar11 + 8;
                iVar7 = iVar7 + -1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar5);
            }
            iVar6 = iVar6 + 0x40;
            local_24 = local_24 + 1;
          } while (local_24 < uVar12);
          iVar13 = iVar6;
        }
      }
      else if (iVar7 == 2) {
        local_14 = (double **)0x0;
        iVar6 = *in_EDX;
        pSVar11 = *param_1;
        iVar7 = *(int *)param_4;
        iVar13 = iVar6;
        if (uVar12 != 0) {
          do {
            if (iVar7 == 0) break;
            if (uVar5 != 0) {
              uVar10 = 0;
              do {
                if (iVar7 == 0) break;
                *(double *)pSVar11 = (double)*(int *)(iVar6 + uVar10 * 4);
                pSVar11 = pSVar11 + 8;
                iVar7 = iVar7 + -1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar5);
            }
            iVar13 = iVar13 + 0x40;
            local_14 = (double **)((int)local_14 + 1);
          } while (local_14 < uVar12);
        }
      }
      else {
        if (iVar7 != 3) {
          return;
        }
        local_14 = (double **)0x0;
        pSVar11 = *param_1;
        iVar7 = *(int *)param_4;
        iVar13 = *in_EDX;
        if (uVar12 != 0) {
          do {
            if (iVar7 == 0) break;
            if (uVar5 != 0) {
              uVar10 = 0;
              do {
                if (iVar7 == 0) break;
                *(double *)pSVar11 = (double)*(float *)(iVar13 + uVar10 * 4);
                pSVar11 = pSVar11 + 8;
                iVar7 = iVar7 + -1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar5);
            }
            iVar13 = iVar13 + 0x40;
            local_14 = (double **)((int)local_14 + 1);
          } while (local_14 < uVar12);
        }
      }
      *param_1 = pSVar11;
      *(int *)param_4 = iVar7;
      *in_EDX = iVar13;
      goto LAB_10172fb7;
    }
    if (uVar5 != 3) {
      if (uVar5 != 5) {
        return;
      }
      local_14 = (double **)0x0;
      local_1c = 0;
      if (param_2 != (uchar **)0x0) {
        local_1c = *(int *)(puVar8 + 6) + (int)param_2;
      }
      uVar5 = piVar2[5];
      *in_ECX = (int)(piVar2 + 6);
      local_20 = 0;
      if (uVar12 == 0) {
        return;
      }
      do {
        if (*(int *)param_4 == 0) {
          return;
        }
        local_c = 0;
        *in_ECX = (int)(piVar2 + 6);
        if (uVar5 != 0) {
          puVar9 = (undefined4 *)(local_1c + 4);
          do {
            if (*(int *)param_4 == 0) break;
            if (param_2 != (uchar **)0x0) {
              local_14 = (double **)*puVar9;
            }
            _Unpack<double,1>(param_1,param_2,local_14,param_4,0xffffffff,unaff_EDI,unaff_ESI);
            puVar9 = puVar9 + 2;
            local_c = local_c + 1;
          } while (local_c < uVar5);
        }
        local_20 = local_20 + 1;
        if (uVar12 <= local_20) {
          return;
        }
      } while( true );
    }
  }
  iVar7 = *piVar2;
  iVar13 = 0;
  uVar10 = piVar2[6];
  if (uVar5 == 3) {
    iVar13 = (4 - uVar10) * 4;
  }
  if (iVar7 == 1) {
    local_14 = (double **)0x0;
    pSVar11 = *param_1;
    iVar7 = *(int *)param_4;
    pfVar4 = (float *)*in_EDX;
    if (uVar12 != 0) {
      do {
        if (iVar7 == 0) break;
        uVar5 = 0;
        if (uVar10 != 0) {
          do {
            if (iVar7 == 0) break;
            fVar3 = *pfVar4;
            pfVar4 = pfVar4 + 4;
            *(double *)pSVar11 = (double)(int)fVar3;
            pSVar11 = pSVar11 + 8;
            iVar7 = iVar7 + -1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar10);
        }
        local_14 = (double **)((int)local_14 + 1);
        pfVar4 = pfVar4 + iVar13;
      } while (local_14 < uVar12);
    }
  }
  else if (iVar7 == 2) {
    local_14 = (double **)0x0;
    pSVar11 = *param_1;
    iVar7 = *(int *)param_4;
    pfVar4 = (float *)*in_EDX;
    if (uVar12 != 0) {
      do {
        if (iVar7 == 0) break;
        uVar5 = 0;
        if (uVar10 != 0) {
          do {
            if (iVar7 == 0) break;
            fVar3 = *pfVar4;
            pfVar4 = pfVar4 + 4;
            *(double *)pSVar11 = (double)(int)fVar3;
            pSVar11 = pSVar11 + 8;
            iVar7 = iVar7 + -1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar10);
        }
        local_14 = (double **)((int)local_14 + 1);
        pfVar4 = pfVar4 + iVar13;
      } while (local_14 < uVar12);
    }
  }
  else {
    if (iVar7 != 3) {
      return;
    }
    pSVar11 = *param_1;
    iVar7 = *(int *)param_4;
    pfVar4 = (float *)*in_EDX;
    local_20 = 0;
    if (uVar12 != 0) {
      do {
        if (iVar7 == 0) break;
        local_24 = 0;
        if (uVar10 != 0) {
          do {
            if (iVar7 == 0) break;
            *(double *)pSVar11 = (double)*pfVar4;
            *(double *)(pSVar11 + 8) = (double)pfVar4[1];
            *(double *)(pSVar11 + 0x10) = (double)pfVar4[2];
            pfVar1 = pfVar4 + 3;
            pfVar4 = pfVar4 + 4;
            *(double *)(pSVar11 + 0x18) = (double)*pfVar1;
            pSVar11 = pSVar11 + 8;
            iVar7 = iVar7 + -1;
            local_24 = local_24 + 1;
          } while (local_24 < uVar10);
        }
        local_20 = local_20 + 1;
        pfVar4 = pfVar4 + iVar13;
      } while (local_20 < uVar12);
    }
  }
  *param_1 = pSVar11;
  *(int *)param_4 = iVar7;
  *in_EDX = (int)pfVar4;
LAB_10172fb7:
  *in_ECX = *in_ECX + 0x1c;
  return;
}

