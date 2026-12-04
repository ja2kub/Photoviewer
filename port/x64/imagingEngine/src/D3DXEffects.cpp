// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects
#include "../types.h"

// ==========================================================================
// D3DXEffects___CompareTypes
// Address: 1800ce618   Size: 521 bytes
// Mangled: ?_CompareTypes@D3DXEffects@@YAJPEAEPEAPEAUSType@1@01PEAH@Z
// ==========================================================================
/* long __cdecl D3DXEffects___CompareTypes(unsigned char * __ptr64,struct D3DXEffects__SType *
   __ptr64 * __ptr64,unsigned char * __ptr64,struct D3DXEffects__SType * __ptr64 * __ptr64,int *
   __ptr64) */

long __cdecl
D3DXEffects___CompareTypes
          (uchar *param_1,SType **param_2,uchar *param_3,SType **param_4,int *param_5)

{
  uchar uVar1;
  uchar uVar2;
  uint uVar3;
  SType *pSVar4;
  SType *pSVar5;
  int iVar6;
  long lVar7;
  uchar *puVar8;
  uint uVar9;
  uchar *puVar10;
  longlong lVar11;
  uchar *puVar12;
  uchar *puVar13;
  
  uVar9 = 0;
  pSVar4 = *param_2;
  lVar7 = 0;
  pSVar5 = *param_4;
  if (*(int *)(pSVar4 + 4) != *(int *)(pSVar5 + 4)) {
    return -0x7fffbffb;
  }
  if (*(int *)pSVar4 != *(int *)pSVar5) {
    return -0x7fffbffb;
  }
  if (*(int *)(pSVar4 + 0x10) != *(int *)(pSVar5 + 0x10)) {
    return -0x7fffbffb;
  }
  puVar8 = (uchar *)0x0;
  if (*(int *)(param_1 + *(uint *)(pSVar4 + 8)) != 0) {
    puVar8 = param_1 + (ulonglong)*(uint *)(pSVar4 + 8) + 4;
  }
  puVar10 = (uchar *)0x0;
  if (*(int *)(param_3 + *(uint *)(pSVar5 + 8)) != 0) {
    puVar10 = param_3 + (ulonglong)*(uint *)(pSVar5 + 8) + 4;
  }
  puVar13 = (uchar *)0x0;
  if (*(int *)(param_1 + *(uint *)(pSVar4 + 0xc)) != 0) {
    puVar13 = param_1 + (ulonglong)*(uint *)(pSVar4 + 0xc) + 4;
  }
  puVar12 = (uchar *)0x0;
  if (*(int *)(param_3 + *(uint *)(pSVar5 + 0xc)) != 0) {
    puVar12 = param_3 + (ulonglong)*(uint *)(pSVar5 + 0xc) + 4;
  }
  if (puVar8 == (uchar *)0x0) {
    if (puVar10 != (uchar *)0x0) {
      return -0x7fffbffb;
    }
  }
  else {
    if (puVar10 == (uchar *)0x0) {
      return -0x7fffbffb;
    }
    lVar11 = (longlong)puVar10 - (longlong)puVar8;
    do {
      uVar1 = *puVar8;
      uVar2 = puVar8[lVar11];
      if (uVar1 != uVar2) break;
      puVar8 = puVar8 + 1;
    } while (uVar2 != '\0');
    if (uVar1 != uVar2) {
      return -0x7fffbffb;
    }
  }
  if (puVar13 == (uchar *)0x0) {
    if (puVar12 != (uchar *)0x0) {
      return -0x7fffbffb;
    }
  }
  else {
    if (puVar12 == (uchar *)0x0) {
      return -0x7fffbffb;
    }
    iVar6 = _stricmp(puVar13,puVar12);
    if (iVar6 != 0) {
      return -0x7fffbffb;
    }
  }
  pSVar4 = *param_2;
  iVar6 = *(int *)(pSVar4 + 4);
  if ((((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 2)) || (iVar6 == 3)) {
    if ((*(int *)(pSVar4 + 0x14) == *(int *)(*param_4 + 0x14)) &&
       (*(int *)(pSVar4 + 0x18) == *(int *)(*param_4 + 0x18))) {
      *param_2 = pSVar4 + 0x1c;
      *param_4 = *param_4 + 0x1c;
      return 0;
    }
  }
  else {
    if (iVar6 == 4) {
      iVar6 = *(int *)pSVar4;
      if (((iVar6 == 5) || (iVar6 == 6)) ||
         ((iVar6 == 7 || ((((iVar6 == 8 || (iVar6 == 9)) || (iVar6 == 0xf)) || (iVar6 == 0x10))))))
      {
        *param_5 = 1;
      }
      *param_2 = pSVar4 + 0x14;
      *param_4 = *param_4 + 0x14;
      return 0;
    }
    if ((iVar6 == 5) && (uVar3 = *(uint *)(pSVar4 + 0x14), uVar3 == *(uint *)(*param_4 + 0x14))) {
      *param_2 = pSVar4 + 0x18;
      *param_4 = *param_4 + 0x18;
      while( true ) {
        if (uVar3 <= uVar9) {
          return lVar7;
        }
        lVar7 = _CompareTypes(param_1,param_2,param_3,param_4,param_5);
        if (lVar7 < 0) break;
        uVar9 = uVar9 + 1;
      }
      return lVar7;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects___CopyDataOnly
// Address: 1800ce828   Size: 359 bytes
// Mangled: ?_CopyDataOnly@D3DXEffects@@YAJPEAPEAUSType@1@PEAPEAE1@Z
// ==========================================================================
/* long __cdecl D3DXEffects___CopyDataOnly(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned
   char * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64) */

long __cdecl D3DXEffects___CopyDataOnly(SType **param_1,uchar **param_2,uchar **param_3)

{
  int iVar1;
  uint uVar2;
  SType *pSVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  pSVar3 = *param_1;
  lVar4 = 0;
  uVar5 = *(uint *)(pSVar3 + 0x10);
  iVar1 = *(int *)(pSVar3 + 4);
  iVar7 = *(int *)pSVar3;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    if (((iVar7 == 1) || (iVar7 == 2)) || (iVar7 == 3)) {
      uVar5 = *(int *)(pSVar3 + 0x14) * *(int *)(pSVar3 + 0x18) * uVar5 * 4;
      memcpy(*param_2,*param_3,(ulonglong)uVar5);
      *param_2 = *param_2 + uVar5;
      *param_3 = *param_3 + uVar5;
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
    return -0x7fffbffb;
  }
  if (iVar1 != 4) {
    if (iVar1 != 5) {
      return -0x7fffbffb;
    }
    uVar2 = *(uint *)(pSVar3 + 0x14);
    *param_1 = pSVar3 + 0x18;
    do {
      if (uVar5 == 0) {
        return lVar4;
      }
      *param_1 = pSVar3 + 0x18;
      for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
        lVar4 = _CopyDataOnly(param_1,param_2,param_3);
        if (lVar4 < 0) {
          return lVar4;
        }
      }
      uVar5 = uVar5 - 1;
    } while( true );
  }
  if (iVar7 < 0xc) {
    if (iVar7 == 0xb) goto LAB_1800ce907;
    if (((((iVar7 == 4) || (iVar7 == 5)) || (iVar7 == 6)) || ((iVar7 == 7 || (iVar7 == 8)))) ||
       (iVar7 = iVar7 + -9, iVar7 == 0)) {
LAB_1800ce8fb:
      *param_2 = *param_2 + (ulonglong)uVar5 * 4;
      *param_3 = *param_3 + (ulonglong)uVar5 * 4;
      goto LAB_1800ce907;
    }
  }
  else {
    if (((iVar7 == 0xc) || (iVar7 == 0xd)) || (iVar7 == 0xe)) goto LAB_1800ce907;
    if ((iVar7 == 0xf) || (iVar7 == 0x10)) goto LAB_1800ce8fb;
    iVar7 = iVar7 + -0x11;
    if (iVar7 == 0) goto LAB_1800ce907;
  }
  if (iVar7 != 1) {
    return -0x7fffbffb;
  }
LAB_1800ce907:
  *param_1 = *param_1 + 0x14;
  return 0;
}

// ==========================================================================
// D3DXEffects___CopyRefsOnly
// Address: 1800ce998   Size: 1087 bytes
// Mangled: ?_CopyRefsOnly@D3DXEffects@@YAJPEAPEAUSType@1@PEAPEAEPEAVCD3DXVariableShare@1@2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl D3DXEffects___CopyRefsOnly(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned
   char * __ptr64 * __ptr64,class D3DXEffects__CD3DXVariableShare * __ptr64,class
   D3DXEffects__CD3DXVariableShare * __ptr64) */

long __cdecl
D3DXEffects___CopyRefsOnly
          (SType **param_1,uchar **param_2,CD3DXVariableShare *param_3,CD3DXVariableShare *param_4)

{
  int iVar1;
  uint uVar2;
  SType *pSVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  long lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  pSVar3 = *param_1;
  lVar7 = 0;
  iVar10 = *(int *)(pSVar3 + 0x10);
  iVar1 = *(int *)(pSVar3 + 4);
  iVar12 = *(int *)pSVar3;
  if (iVar10 == 0) {
    iVar10 = 1;
  }
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    if (((iVar12 == 1) || (iVar12 == 2)) || (iVar12 == 3)) {
      *param_2 = *param_2 + (uint)(*(int *)(pSVar3 + 0x14) * *(int *)(pSVar3 + 0x18) * iVar10 * 4);
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 != 5) {
        return -0x7fffbffb;
      }
      uVar2 = *(uint *)(pSVar3 + 0x14);
      *param_1 = pSVar3 + 0x18;
      do {
        if (iVar10 == 0) {
          return lVar7;
        }
        *param_1 = pSVar3 + 0x18;
        for (uVar11 = 0; uVar11 < uVar2; uVar11 = uVar11 + 1) {
          lVar7 = _CopyRefsOnly(param_1,param_2,param_3,param_4);
          if (lVar7 < 0) {
            return lVar7;
          }
        }
        iVar10 = iVar10 + -1;
      } while( true );
    }
    if (iVar12 < 0xc) {
      if (iVar12 == 0xb) goto LAB_1800ced91;
      if (iVar12 == 4) {
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar4 = *(longlong *)(*(longlong *)param_4->pad_0x0 + 0x30);
          uVar9 = (ulonglong)*(uint *)(param_3->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar5 = *(longlong *)(*(longlong *)param_3->pad_0x0 + 0x30);
          plVar6 = *(longlong **)(lVar5 + 8 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          plVar6 = *(longlong **)(lVar4 + 8 + uVar8 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = 0;
          }
          *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = *(undefined8 *)(lVar5 + 8 + uVar9 * 0x28);
          *param_2 = *param_2 + 4;
        }
        goto LAB_1800ced91;
      }
      if ((((iVar12 == 5) || (iVar12 == 6)) || (iVar12 == 7)) ||
         ((iVar12 == 8 || (iVar12 = iVar12 + -9, iVar12 == 0)))) {
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar4 = *(longlong *)(*(longlong *)param_4->pad_0x0 + 0x30);
          uVar9 = (ulonglong)*(uint *)(param_3->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar5 = *(longlong *)(*(longlong *)param_3->pad_0x0 + 0x30);
          plVar6 = *(longlong **)(lVar5 + 8 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          plVar6 = *(longlong **)(lVar4 + 8 + uVar8 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = 0;
          }
          *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = *(undefined8 *)(lVar5 + 8 + uVar9 * 0x28);
          *param_2 = *param_2 + 4;
        }
        goto LAB_1800ced91;
      }
    }
    else {
      if (((iVar12 == 0xc) || (iVar12 == 0xd)) || (iVar12 == 0xe)) goto LAB_1800ced91;
      if (iVar12 == 0xf) {
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar4 = *(longlong *)(*(longlong *)param_4->pad_0x0 + 0x30);
          uVar9 = (ulonglong)*(uint *)(param_3->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar5 = *(longlong *)(*(longlong *)param_3->pad_0x0 + 0x30);
          plVar6 = *(longlong **)(lVar5 + 8 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          plVar6 = *(longlong **)(lVar5 + 0x10 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          plVar6 = *(longlong **)(lVar4 + 8 + uVar8 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = 0;
          }
          plVar6 = *(longlong **)(lVar4 + 0x10 + uVar8 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            *(undefined8 *)(lVar4 + 0x10 + uVar8 * 0x28) = 0;
          }
          *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = *(undefined8 *)(lVar5 + 8 + uVar9 * 0x28);
          *(undefined8 *)(lVar4 + 0x10 + uVar8 * 0x28) =
               *(undefined8 *)(lVar5 + 0x10 + uVar9 * 0x28);
          *(uint *)(lVar4 + 0x24 + uVar8 * 0x28) =
               (*(uint *)(lVar5 + 0x24 + uVar9 * 0x28) ^ *(uint *)(lVar4 + 0x24 + uVar8 * 0x28)) &
               0xfffffffe ^ *(uint *)(lVar5 + 0x24 + uVar9 * 0x28);
          *(undefined8 *)(lVar4 + 0x18 + uVar8 * 0x28) =
               *(undefined8 *)(lVar5 + 0x18 + uVar9 * 0x28);
          *param_2 = *param_2 + 4;
        }
        goto LAB_1800ced91;
      }
      if (iVar12 == 0x10) {
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          uVar8 = (ulonglong)*(uint *)(param_4->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar4 = *(longlong *)(*(longlong *)param_4->pad_0x0 + 0x30);
          uVar9 = (ulonglong)*(uint *)(param_3->field_0x10 + (ulonglong)*(uint *)*param_2 * 4);
          lVar5 = *(longlong *)(*(longlong *)param_3->pad_0x0 + 0x30);
          plVar6 = *(longlong **)(lVar5 + 8 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          plVar6 = *(longlong **)(lVar5 + 0x10 + uVar9 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
          plVar6 = *(longlong **)(lVar4 + 8 + uVar8 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = 0;
          }
          plVar6 = *(longlong **)(lVar4 + 0x10 + uVar8 * 0x28);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            *(undefined8 *)(lVar4 + 0x10 + uVar8 * 0x28) = 0;
          }
          *(undefined8 *)(lVar4 + 8 + uVar8 * 0x28) = *(undefined8 *)(lVar5 + 8 + uVar9 * 0x28);
          *(undefined8 *)(lVar4 + 0x10 + uVar8 * 0x28) =
               *(undefined8 *)(lVar5 + 0x10 + uVar9 * 0x28);
          *(uint *)(lVar4 + 0x24 + uVar8 * 0x28) =
               (*(uint *)(lVar5 + 0x24 + uVar9 * 0x28) ^ *(uint *)(lVar4 + 0x24 + uVar8 * 0x28)) &
               0xfffffffe ^ *(uint *)(lVar5 + 0x24 + uVar9 * 0x28);
          *(undefined8 *)(lVar4 + 0x18 + uVar8 * 0x28) =
               *(undefined8 *)(lVar5 + 0x18 + uVar9 * 0x28);
          *param_2 = *param_2 + 4;
        }
        goto LAB_1800ced91;
      }
      iVar12 = iVar12 + -0x11;
      if (iVar12 == 0) goto LAB_1800ced91;
    }
    if (iVar12 == 1) {
LAB_1800ced91:
      *param_1 = *param_1 + 0x14;
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects___CopyTypeAndData
// Address: 1800cede0   Size: 922 bytes
// Mangled: ?_CopyTypeAndData@D3DXEffects@@YAJPEAEPEAPEAUSType@1@PEAPEAE0PEAK123@Z
// ==========================================================================
/* long __cdecl D3DXEffects___CopyTypeAndData(unsigned char * __ptr64,struct D3DXEffects__SType *
   __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,unsigned char * __ptr64,unsigned long *
   __ptr64,struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,unsigned
   long * __ptr64) */

long __cdecl
D3DXEffects___CopyTypeAndData
          (uchar *param_1,SType **param_2,uchar **param_3,uchar *param_4,ulong *param_5,
          SType **param_6,uchar **param_7,ulong *param_8)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  SType *pSVar4;
  SType *pSVar5;
  ulong *puVar6;
  bool bVar7;
  long lVar8;
  uchar *_Src;
  int iVar9;
  uint uVar10;
  uchar *puVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  
  bVar7 = false;
  lVar8 = 0;
  pSVar4 = *param_6;
  *(undefined4 *)(pSVar4 + 4) = *(undefined4 *)(*param_2 + 4);
  *(undefined4 *)pSVar4 = *(undefined4 *)*param_2;
  *(undefined4 *)(pSVar4 + 0x10) = *(undefined4 *)(*param_2 + 0x10);
  *(ulong *)(pSVar4 + 8) = *param_5;
  pSVar4 = *param_2;
  iVar9 = *(int *)(pSVar4 + 0x10);
  iVar1 = *(int *)(pSVar4 + 4);
  iVar2 = *(int *)pSVar4;
  if (iVar9 == 0) {
    iVar9 = 1;
  }
  puVar11 = (uchar *)0x0;
  if (*(int *)(param_1 + *(uint *)(pSVar4 + 8)) != 0) {
    puVar11 = param_1 + (ulonglong)*(uint *)(pSVar4 + 8) + 4;
  }
  _Src = (uchar *)0x0;
  if (*(int *)(param_1 + *(uint *)(pSVar4 + 0xc)) != 0) {
    _Src = param_1 + (ulonglong)*(uint *)(pSVar4 + 0xc) + 4;
  }
  if (puVar11 != (uchar *)0x0) {
    lVar12 = -1;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (puVar11[lVar14] != '\0');
    uVar13 = (int)lVar14 + 1;
    *(uint *)(param_4 + *param_5) = uVar13;
    *param_5 = *param_5 + 4;
    memcpy(param_4 + *param_5,puVar11,(ulonglong)uVar13);
    pSVar4 = *param_6;
    *param_5 = *param_5 + (-(uint)((uVar13 & 3) != 0) & 4) + (uVar13 & 0xfffffffc);
    *(ulong *)(pSVar4 + 0xc) = *param_5;
    if (_Src == (uchar *)0x0) {
      puVar11 = param_4 + *param_5;
      puVar11[0] = '\0';
      puVar11[1] = '\0';
      puVar11[2] = '\0';
      puVar11[3] = '\0';
      *param_5 = *param_5 + 4;
    }
    else {
      do {
        lVar12 = lVar12 + 1;
      } while (_Src[lVar12] != '\0');
      uVar13 = (int)lVar12 + 1;
      *(uint *)(param_4 + *param_5) = uVar13;
      *param_5 = *param_5 + 4;
      memcpy(param_4 + *param_5,_Src,(ulonglong)uVar13);
      *param_5 = *param_5 + (-(uint)((uVar13 & 3) != 0) & 4) + (uVar13 & 0xfffffffc);
    }
    if ((iVar1 != 0) && (iVar1 != 1)) {
      if ((iVar1 != 2) && (iVar1 != 3)) {
        if (iVar1 != 4) {
          if (iVar1 != 5) {
            return -0x7fffbffb;
          }
          *(undefined4 *)(pSVar4 + 0x14) = *(undefined4 *)(*param_2 + 0x14);
          pSVar5 = *param_2;
          *param_6 = pSVar4 + 0x18;
          uVar13 = *(uint *)(pSVar5 + 0x14);
          pSVar5 = pSVar5 + 0x18;
          *param_2 = pSVar5;
          uVar3 = *param_5;
          do {
            if (iVar9 == 0) {
              return lVar8;
            }
            *param_2 = pSVar5;
            *param_5 = uVar3;
            *param_6 = pSVar4 + 0x18;
            for (uVar10 = 0; uVar10 < uVar13; uVar10 = uVar10 + 1) {
              lVar8 = _CopyTypeAndData(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
              if (lVar8 < 0) {
                return lVar8;
              }
            }
            iVar9 = iVar9 + -1;
          } while( true );
        }
        if ((((iVar2 != 4) && (iVar2 != 5)) && (iVar2 != 6)) &&
           (((iVar2 != 7 && (iVar2 != 8)) && ((iVar2 != 9 && ((iVar2 != 0xf && (iVar2 != 0x10)))))))
           ) {
          return -0x7fffbffb;
        }
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          uVar3 = *param_8;
          *param_8 = uVar3 + 1;
          puVar6 = (ulong *)*param_7;
          *puVar6 = uVar3;
          *param_3 = *param_3 + 4;
          *param_7 = (uchar *)(puVar6 + 1);
        }
        *param_2 = *param_2 + 0x14;
        *param_6 = pSVar4 + 0x14;
        return 0;
      }
      bVar7 = true;
    }
    *(undefined4 *)(pSVar4 + 0x14) = *(undefined4 *)(*param_2 + 0x14);
    *(undefined4 *)(pSVar4 + 0x18) = *(undefined4 *)(*param_2 + 0x18);
    uVar13 = iVar9 << 6;
    if (!bVar7) {
      uVar13 = iVar9 << 4;
    }
    if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
      puVar11 = *param_7;
      memcpy(puVar11,*param_3,(ulonglong)uVar13);
      *param_3 = *param_3 + uVar13;
      *param_2 = *param_2 + 0x1c;
      *param_7 = puVar11 + uVar13;
      *param_6 = pSVar4 + 0x1c;
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects___GetTypeAndDataSize
// Address: 1800cf184   Size: 621 bytes
// Mangled: ?_GetTypeAndDataSize@D3DXEffects@@YAJPEAEPEAPEAUSType@1@PEAK22@Z
// ==========================================================================
/* long __cdecl D3DXEffects___GetTypeAndDataSize(unsigned char * __ptr64,struct D3DXEffects__SType *
   __ptr64 * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64) */

long __cdecl
D3DXEffects___GetTypeAndDataSize
          (uchar *param_1,SType **param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  longlong lVar6;
  longlong lVar7;
  SType *pSVar8;
  uint uVar9;
  ulong uVar10;
  longlong lVar12;
  longlong lVar11;
  int iVar13;
  uchar *puVar14;
  uchar *puVar15;
  ulong local_res8 [2];
  ulong local_res10 [2];
  ulong local_48 [4];
  
  lVar6 = 0;
  pSVar8 = *param_2;
  lVar5 = 0;
  iVar13 = *(int *)(pSVar8 + 0x10);
  iVar1 = *(int *)(pSVar8 + 4);
  iVar2 = *(int *)pSVar8;
  if (iVar13 == 0) {
    iVar13 = 1;
  }
  puVar14 = (uchar *)0x0;
  if (*(int *)(param_1 + *(uint *)(pSVar8 + 8)) != 0) {
    puVar14 = param_1 + (ulonglong)*(uint *)(pSVar8 + 8) + 4;
  }
  puVar15 = (uchar *)0x0;
  if (*(int *)(param_1 + *(uint *)(pSVar8 + 0xc)) != 0) {
    puVar15 = param_1 + (ulonglong)*(uint *)(pSVar8 + 0xc) + 4;
  }
  if (puVar14 == (uchar *)0x0) {
    return -0x7fffbffb;
  }
  lVar11 = -1;
  do {
    lVar12 = lVar11;
    lVar11 = lVar12 + 1;
  } while (puVar14[lVar11] != '\0');
  lVar11 = -1;
  if (puVar15 != (uchar *)0x0) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (puVar15[lVar6] != '\0');
    lVar11 = -1;
    do {
      lVar7 = lVar11;
      lVar11 = lVar7 + 1;
    } while (puVar15[lVar11] != '\0');
    lVar6 = (ulonglong)(((char)lVar6 + 1U & 3) != 0) + (lVar7 + 2U >> 2);
    lVar11 = -1;
  }
  do {
    lVar7 = lVar11;
    lVar11 = lVar7 + 1;
  } while (puVar14[lVar11] != '\0');
  *param_5 = ((int)(lVar7 + 2U >> 2) + (((int)lVar12 + 2U & 3) != 0) + 2 + (int)lVar6) * 4;
  uVar9 = 0;
  *param_4 = 0;
  *param_3 = 0;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    *param_3 = 0x1c;
    uVar10 = iVar13 * 4;
    *param_4 = uVar10;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      uVar10 = iVar13 << 4;
    }
    else {
LAB_1800cf3b7:
      if (iVar2 != 3) {
        return -0x7fffbffb;
      }
      uVar10 = uVar10 * 4;
    }
  }
  else {
    if ((iVar1 != 2) && (iVar1 != 3)) {
      if (iVar1 != 4) {
        if (iVar1 != 5) {
          return -0x7fffbffb;
        }
        uVar3 = *(uint *)(pSVar8 + 0x14);
        *param_2 = pSVar8 + 0x18;
        *param_3 = 0x18;
        uVar4 = uVar9;
        while( true ) {
          if (uVar3 <= uVar9) {
            *param_4 = uVar4 * iVar13;
            return lVar5;
          }
          local_res10[0] = 0;
          local_res8[0] = 0;
          local_48[0] = 0;
          lVar5 = _GetTypeAndDataSize(param_1,param_2,local_res10,local_res8,local_48);
          if (lVar5 < 0) break;
          uVar9 = uVar9 + 1;
          *param_4 = *param_4 + local_res8[0];
          *param_3 = *param_3 + local_res10[0];
          *param_5 = *param_5 + local_48[0];
          uVar4 = *param_4;
        }
        return lVar5;
      }
      *param_3 = 0x14;
      if (((((iVar2 != 4) && (iVar2 != 5)) && (iVar2 != 6)) && ((iVar2 != 7 && (iVar2 != 8)))) &&
         ((iVar2 != 9 && ((iVar2 != 0xf && (iVar2 != 0x10)))))) {
        return -0x7fffbffb;
      }
      *param_4 = iVar13 * 8;
      pSVar8 = pSVar8 + 0x14;
      goto LAB_1800cf3d3;
    }
    *param_3 = 0x1c;
    uVar10 = iVar13 << 4;
    *param_4 = uVar10;
    if ((iVar2 != 1) && (iVar2 != 2)) goto LAB_1800cf3b7;
    uVar10 = iVar13 << 6;
  }
  pSVar8 = pSVar8 + 0x1c;
  *param_4 = uVar10;
LAB_1800cf3d3:
  *param_2 = pSVar8;
  return 0;
}

// ==========================================================================
// D3DXEffects___RemapRefs
// Address: 1800cf3f8   Size: 325 bytes
// Mangled: ?_RemapRefs@D3DXEffects@@YAJPEAPEAUSType@1@PEAPEAEPEAPEAK@Z
// ==========================================================================
/* long __cdecl D3DXEffects___RemapRefs(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned char
   * __ptr64 * __ptr64,unsigned long * __ptr64 * __ptr64) */

long __cdecl D3DXEffects___RemapRefs(SType **param_1,uchar **param_2,ulong **param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  SType *pSVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  
  pSVar4 = *param_1;
  lVar5 = 0;
  iVar6 = *(int *)(pSVar4 + 0x10);
  iVar1 = *(int *)(pSVar4 + 4);
  iVar2 = *(int *)pSVar4;
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
      *param_2 = *param_2 + (uint)(*(int *)(pSVar4 + 0x14) * *(int *)(pSVar4 + 0x18) * iVar6 * 4);
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
  }
  else if (iVar1 == 4) {
    if (((iVar2 == 4) || (iVar2 == 5)) ||
       ((iVar2 == 6 ||
        ((((iVar2 == 7 || (iVar2 == 8)) || (iVar2 == 9)) || ((iVar2 == 0xf || (iVar2 == 0x10))))))))
    {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        **param_3 = *(ulong *)*param_2;
        *param_3 = *param_3 + 1;
        *param_2 = *param_2 + 4;
      }
      *param_1 = *param_1 + 0x14;
      return 0;
    }
  }
  else if (iVar1 == 5) {
    uVar3 = *(uint *)(pSVar4 + 0x14);
    *param_1 = pSVar4 + 0x18;
    do {
      if (iVar6 == 0) {
        return lVar5;
      }
      *param_1 = pSVar4 + 0x18;
      for (uVar7 = 0; uVar7 < uVar3; uVar7 = uVar7 + 1) {
        lVar5 = _RemapRefs(param_1,param_2,param_3);
        if (lVar5 < 0) {
          return lVar5;
        }
      }
      iVar6 = iVar6 + -1;
    } while( true );
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__ValidateHandle<D3DXEffects__SHandle>
// Address: 1800f2008   Size: 55 bytes
// Mangled: ??$ValidateHandle@USHandle@D3DXEffects@@@D3DXEffects@@YAJAEAPEAUSHandle@0@@Z
// ==========================================================================
/* long __cdecl D3DXEffects__ValidateHandle__struct_D3DXEffects_SHandle(struct D3DXEffects__SHandle
   * __ptr64 & __ptr64) */

long __cdecl D3DXEffects__ValidateHandle__D3DXEffects_SHandle(SHandle **param_1)

{
  SHandle *self;
  long lVar1;
  uint in_EDX;
  
  self = *param_1;
  if ((longlong)self < 0) {
    if (self != (SHandle *)0x0) {
      SHandle___scalar_deleting_destructor_(self,in_EDX);
    }
    *param_1 = (SHandle *)0x0;
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__ValidateHandle<D3DXEffects__CD3DXVariable>
// Address: 1800f2048   Size: 55 bytes
// Mangled: ??$ValidateHandle@VCD3DXVariable@D3DXEffects@@@D3DXEffects@@YAJAEAPEAVCD3DXVariable@0@@Z
// ==========================================================================
/* long __cdecl D3DXEffects__ValidateHandle__class_D3DXEffects_CD3DXVariable(class
   D3DXEffects__CD3DXVariable * __ptr64 & __ptr64) */

long __cdecl D3DXEffects__ValidateHandle__D3DXEffects_CD3DXVariable(CD3DXVariable **param_1)

{
  CD3DXVariable *self;
  long lVar1;
  uint in_EDX;
  
  self = *param_1;
  if ((longlong)self < 0) {
    if (self != (CD3DXVariable *)0x0) {
      CD3DXVariable___scalar_deleting_destructor_(self,in_EDX);
    }
    *param_1 = (CD3DXVariable *)0x0;
    lVar1 = -0x7ff8fff2;
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__ValidateHandleArray<D3DXEffects__SAssignment>
// Address: 1800f2088   Size: 79 bytes
// Mangled: ??$ValidateHandleArray@USAssignment@D3DXEffects@@@D3DXEffects@@YAJAEAPEAUSAssignment@0@K@Z
// ==========================================================================
/* long __cdecl D3DXEffects__ValidateHandleArray__struct_D3DXEffects_SAssignment(struct
   D3DXEffects__SAssignment * __ptr64 & __ptr64,unsigned long) */

long __cdecl
D3DXEffects__ValidateHandleArray__D3DXEffects_SAssignment(SAssignment **param_1,ulong param_2)

{
  SAssignment *self;
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (param_2 <= uVar1) {
      return 0;
    }
    self = *param_1;
    if ((longlong)((ulonglong)uVar1 * 0xa8 + (longlong)self) < 0) break;
    uVar1 = uVar1 + 1;
  }
  if (self != (SAssignment *)0x0) {
    SAssignment___vector_deleting_destructor_(self,param_2);
  }
  *param_1 = (SAssignment *)0x0;
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXEffects___BIsFloat4
// Address: 1800f7424   Size: 126 bytes
// Mangled: ?_BIsFloat4@D3DXEffects@@YAKPEAPEAUSType@1@@Z
// ==========================================================================
/* unsigned long __cdecl D3DXEffects___BIsFloat4(struct D3DXEffects__SType * __ptr64 * __ptr64) */

ulong __cdecl D3DXEffects___BIsFloat4(SType **param_1)

{
  int iVar1;
  uint uVar2;
  SType *pSVar3;
  ulong uVar4;
  uint uVar5;
  
  pSVar3 = *param_1;
  iVar1 = *(int *)(pSVar3 + 4);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    if (3 < *(uint *)(pSVar3 + 0x14)) {
      *param_1 = pSVar3 + 0x1c;
      return 1;
    }
  }
  else if ((((iVar1 != 2) && (iVar1 != 3)) && (iVar1 != 4)) && (iVar1 == 5)) {
    uVar2 = *(uint *)(pSVar3 + 0x14);
    *param_1 = pSVar3 + 0x18;
    uVar5 = 0;
    while( true ) {
      if (uVar2 <= uVar5) {
        return 1;
      }
      uVar4 = _BIsFloat4(param_1);
      if (uVar4 == 0) break;
      uVar5 = uVar5 + 1;
    }
    return 0;
  }
  return 0;
}

// ==========================================================================
// D3DXEffects___BIsFloat
// Address: 1800f74ac   Size: 139 bytes
// Mangled: ?_BIsFloat@D3DXEffects@@YAKPEAPEAUSType@1@@Z
// ==========================================================================
/* unsigned long __cdecl D3DXEffects___BIsFloat(struct D3DXEffects__SType * __ptr64 * __ptr64) */

ulong __cdecl D3DXEffects___BIsFloat(SType **param_1)

{
  int iVar1;
  uint uVar2;
  SType *pSVar3;
  ulong uVar4;
  uint uVar5;
  
  pSVar3 = *param_1;
  iVar1 = *(int *)(pSVar3 + 4);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    iVar1 = *(int *)pSVar3;
    *param_1 = pSVar3 + 0x1c;
    uVar4 = (ulong)(iVar1 == 3);
  }
  else if ((((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) || (iVar1 != 5)) {
LAB_1800f750f:
    uVar4 = 0;
  }
  else {
    uVar2 = *(uint *)(pSVar3 + 0x14);
    *param_1 = pSVar3 + 0x18;
    for (uVar5 = 0; uVar5 < uVar2; uVar5 = uVar5 + 1) {
      uVar4 = _BIsFloat(param_1);
      if (uVar4 == 0) goto LAB_1800f750f;
    }
    uVar4 = 1;
  }
  return uVar4;
}

// ==========================================================================
// D3DXEffects___AddRefObjects
// Address: 18011ba70   Size: 997 bytes
// Mangled: ?_AddRefObjects@D3DXEffects@@YAJPEAPEAUSType@1@PEAPEAEPEAPEAVCD3DXRefObject@1@PEAIH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl D3DXEffects___AddRefObjects(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned
   char * __ptr64 * __ptr64,class D3DXEffects__CD3DXRefObject * __ptr64 * __ptr64,unsigned int *
   __ptr64,int) */

long __cdecl
D3DXEffects___AddRefObjects
          (SType **param_1,uchar **param_2,CD3DXRefObject **param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  SType *pSVar4;
  long lVar5;
  void *_Dst;
  uint uVar6;
  ulong uVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  CBuffer *pCVar11;
  CBuffer *local_38;
  void *local_30;
  
  lVar5 = 0;
  pSVar4 = *param_1;
  local_38 = (CBuffer *)0x0;
  iVar1 = *(int *)(pSVar4 + 4);
  iVar2 = *(int *)pSVar4;
  iVar10 = *(int *)(pSVar4 + 0x10);
  if (param_5 == 0) {
    if (iVar10 == 0) {
      iVar10 = 1;
    }
  }
  else {
    iVar10 = 1;
  }
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
      *param_2 = *param_2 +
                 (ulonglong)(uint)(*(int *)(pSVar4 + 0x18) * *(int *)(pSVar4 + 0x14) * iVar10) * 4;
      *param_1 = *param_1 + 0x1c;
      return 0;
    }
  }
  else {
    if (iVar1 == 4) {
      if (iVar2 == 4) {
        while( true ) {
          local_38 = (CBuffer *)0x0;
          pCVar11 = (CBuffer *)0x0;
          if (iVar10 == 0) break;
          if (*param_3 != (CD3DXRefObject *)0x0) {
            local_30 = *(void **)*param_2;
            if (local_30 != (void *)0x0) {
              lVar9 = -1;
              do {
                lVar9 = lVar9 + 1;
              } while (*(char *)((longlong)local_30 + lVar9) != '\0');
              uVar7 = (int)lVar9 + 1;
              lVar5 = D3DXCore__CBuffer__Create(uVar7,&local_38);
              pCVar11 = local_38;
              if (lVar5 < 0) {
                return lVar5;
              }
              _Dst = (void *)(*local_38->vftable->GetInputNode)(local_38);
              memcpy(_Dst,local_30,(ulonglong)uVar7);
            }
            *(undefined4 *)(*param_3)->pad_0x0 = 4;
            (*param_3)->field_0x8 = pCVar11;
            *param_3 = *param_3 + 1;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = *param_4 + 1;
          }
          *param_2 = *param_2 + 8;
          iVar10 = iVar10 + -1;
        }
      }
      else if (((iVar2 == 5) || (iVar2 == 6)) || ((iVar2 == 7 || ((iVar2 == 8 || (iVar2 == 9)))))) {
        if (iVar10 != 0) {
          plVar8 = (longlong *)*param_2;
          if (param_4 == (uint *)0x0) {
            do {
              if (*param_3 != (CD3DXRefObject *)0x0) {
                plVar8 = (longlong *)*plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 8))(plVar8);
                }
                *(undefined4 *)(*param_3)->pad_0x0 = 5;
                (*param_3)->field_0x8 = plVar8;
                *param_3 = *param_3 + 1;
              }
              *param_2 = *param_2 + 8;
              plVar8 = (longlong *)*param_2;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          else {
            do {
              if (*param_3 != (CD3DXRefObject *)0x0) {
                plVar8 = (longlong *)*plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 8))(plVar8);
                }
                *(undefined4 *)(*param_3)->pad_0x0 = 5;
                (*param_3)->field_0x8 = plVar8;
                *param_3 = *param_3 + 1;
              }
              *param_4 = *param_4 + 1;
              *param_2 = *param_2 + 8;
              plVar8 = (longlong *)*param_2;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
      }
      else if (iVar2 == 0xf) {
        if (iVar10 != 0) {
          plVar8 = (longlong *)*param_2;
          if (param_4 == (uint *)0x0) {
            do {
              if (*param_3 != (CD3DXRefObject *)0x0) {
                plVar8 = (longlong *)*plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 8))(plVar8);
                }
                *(undefined4 *)(*param_3)->pad_0x0 = 0xf;
                (*param_3)->field_0x8 = plVar8;
                *param_3 = *param_3 + 1;
              }
              *param_2 = *param_2 + 8;
              plVar8 = (longlong *)*param_2;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          else {
            do {
              if (*param_3 != (CD3DXRefObject *)0x0) {
                plVar8 = (longlong *)*plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 8))(plVar8);
                }
                *(undefined4 *)(*param_3)->pad_0x0 = 0xf;
                (*param_3)->field_0x8 = plVar8;
                *param_3 = *param_3 + 1;
              }
              *param_4 = *param_4 + 1;
              *param_2 = *param_2 + 8;
              plVar8 = (longlong *)*param_2;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
      }
      else {
        if (iVar2 != 0x10) {
          return -0x7fffbffb;
        }
        if (iVar10 != 0) {
          plVar8 = (longlong *)*param_2;
          if (param_4 == (uint *)0x0) {
            do {
              if (*param_3 != (CD3DXRefObject *)0x0) {
                plVar8 = (longlong *)*plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 8))(plVar8);
                }
                *(undefined4 *)(*param_3)->pad_0x0 = 0x10;
                (*param_3)->field_0x8 = plVar8;
                *param_3 = *param_3 + 1;
              }
              *param_2 = *param_2 + 8;
              plVar8 = (longlong *)*param_2;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          else {
            do {
              if (*param_3 != (CD3DXRefObject *)0x0) {
                plVar8 = (longlong *)*plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 8))(plVar8);
                }
                *(undefined4 *)(*param_3)->pad_0x0 = 0x10;
                (*param_3)->field_0x8 = plVar8;
                *param_3 = *param_3 + 1;
              }
              *param_4 = *param_4 + 1;
              *param_2 = *param_2 + 8;
              plVar8 = (longlong *)*param_2;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
      }
      *param_1 = *param_1 + 0x14;
      return lVar5;
    }
    if (iVar1 == 5) {
      uVar3 = *(uint *)(pSVar4 + 0x14);
      *param_1 = pSVar4 + 0x18;
      do {
        if (iVar10 == 0) {
          return lVar5;
        }
        *param_1 = pSVar4 + 0x18;
        for (uVar6 = 0; uVar6 < uVar3; uVar6 = uVar6 + 1) {
          lVar5 = _AddRefObjects(param_1,param_2,param_3,param_4,0);
          if (lVar5 < 0) {
            return lVar5;
          }
        }
        iVar10 = iVar10 + -1;
      } while( true );
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__CompareConstants
// Address: 18011d4c0   Size: 44 bytes
// Mangled: ?CompareConstants@D3DXEffects@@YAHPEBX0@Z
// ==========================================================================
/* int __cdecl D3DXEffects__CompareConstants(void const * __ptr64,void const * __ptr64) */

int __cdecl D3DXEffects__CompareConstants(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(&DAT_1801badd0 + (ulonglong)*(ushort *)(*(longlong *)param_1 + 4) * 4) -
          *(int *)(&DAT_1801badd0 + (ulonglong)*(ushort *)(*(longlong *)param_2 + 4) * 4);
  if (iVar1 == 0) {
    iVar1 = (uint)*(ushort *)(*(longlong *)param_1 + 6) -
            (uint)*(ushort *)(*(longlong *)param_2 + 6);
  }
  return iVar1;
}

// ==========================================================================
// D3DXEffects__GetCorrectedTypeSize
// Address: 18011e524   Size: 299 bytes
// Mangled: ?GetCorrectedTypeSize@D3DXEffects@@YAKPEAEPEAK1@Z
// ==========================================================================
/* unsigned long __cdecl D3DXEffects__GetCorrectedTypeSize(unsigned char * __ptr64,unsigned long *
   __ptr64,unsigned long * __ptr64) */

ulong __cdecl D3DXEffects__GetCorrectedTypeSize(uchar *param_1,ulong *param_2,ulong *param_3)

{
  int *piVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 0;
  uVar2 = *param_2;
  piVar1 = (int *)(param_1 + uVar2);
  iVar7 = piVar1[4];
  iVar6 = piVar1[1];
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  if ((iVar6 == 0) || (iVar6 == 1)) {
    iVar6 = *piVar1;
    if ((iVar6 == 1) || ((iVar6 == 2 || (iVar6 == 3)))) {
      iVar5 = 0x10;
    }
  }
  else {
    if ((iVar6 != 2) && (iVar6 != 3)) {
      if (iVar6 == 4) {
        iVar6 = *piVar1;
        if ((((iVar6 != 10) && (iVar6 != 0xb)) && (iVar6 != 0xc)) &&
           ((iVar6 != 0xd && (iVar6 != 0xe)))) {
          iVar5 = 8;
        }
        *param_2 = uVar2 + 0x14;
        *param_3 = *param_3 + iVar7 * 4;
      }
      else {
        if (iVar6 != 5) {
          return 0;
        }
        iVar6 = piVar1[5];
        uVar3 = *param_3;
        *param_2 = uVar2 + 0x18;
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          uVar4 = GetCorrectedTypeSize(param_1,param_2,param_3);
          iVar5 = iVar5 + uVar4;
        }
        *param_3 = *param_3 + (*param_3 - uVar3) * (iVar7 + -1);
      }
      return iVar5 * iVar7;
    }
    iVar6 = *piVar1;
    if (((iVar6 == 1) || (iVar6 == 2)) || (iVar6 == 3)) {
      iVar5 = 0x40;
    }
  }
  *param_2 = uVar2 + 0x1c;
  *param_3 = *param_3 + iVar5 * iVar7;
  return iVar5 * iVar7;
}

// ==========================================================================
// D3DXEffects___GetTypeRegisterCount
// Address: 1801209f0   Size: 182 bytes
// Mangled: ?_GetTypeRegisterCount@D3DXEffects@@YAKPEAPEAUSType@1@K@Z
// ==========================================================================
/* unsigned long __cdecl D3DXEffects___GetTypeRegisterCount(struct D3DXEffects__SType * __ptr64 *
   __ptr64,unsigned long) */

ulong __cdecl D3DXEffects___GetTypeRegisterCount(SType **param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  SType *pSVar3;
  ulong uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  
  iVar5 = 0;
  pSVar3 = *param_1;
  iVar7 = *(int *)(pSVar3 + 0x10);
  iVar1 = *(int *)(pSVar3 + 4);
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    uVar2 = *(uint *)(pSVar3 + 0x14);
    iVar1 = *(int *)(pSVar3 + 0x18);
    *param_1 = pSVar3 + 0x1c;
    uVar4 = (uVar2 / param_2 + (uint)(uVar2 % param_2 != 0)) * iVar1 * iVar7;
  }
  else if ((iVar1 == 4) || (iVar1 != 5)) {
    uVar4 = 0;
  }
  else {
    uVar2 = *(uint *)(pSVar3 + 0x14);
    *param_1 = pSVar3 + 0x18;
    if (uVar2 != 0) {
      uVar6 = (ulonglong)uVar2;
      do {
        uVar4 = _GetTypeRegisterCount(param_1,param_2);
        iVar5 = iVar5 + uVar4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    uVar4 = iVar5 * iVar7;
  }
  return uVar4;
}

// ==========================================================================
// D3DXEffects___Unpack<int,1>
// Address: 180122e04   Size: 1077 bytes
// Mangled: ??$_Unpack@H$00@D3DXEffects@@YAXPEAPEAUSType@0@PEAPEAEPEFAPEFAHPEAU_D3DXSHADER_CONSTANTTABLE@@KPEAKK@Z
// ==========================================================================
/* void __cdecl D3DXEffects___Unpack__int_1(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned
   char * __ptr64 * __ptr64,int __unaligned * __ptr64 __unaligned * __ptr64,struct
   _D3DXSHADER_CONSTANTTABLE * __ptr64,unsigned long,unsigned long * __ptr64,unsigned long) */

void __cdecl
D3DXEffects___Unpack__int_1
          (SType **param_1,uchar **param_2,int **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
          ulong param_5,ulong *param_6,ulong param_7)

{
  SType *pSVar1;
  int iVar2;
  uchar *puVar3;
  int *piVar4;
  ulong uVar5;
  uint uVar6;
  longlong lVar7;
  uchar *puVar8;
  int *piVar9;
  uint uVar10;
  _D3DXSHADER_CONSTANTTABLE *p_Var11;
  ulonglong uVar12;
  int *piVar13;
  uint uVar14;
  ulong local_res20;
  uint local_68;
  _D3DXSHADER_CONSTANTTABLE *local_60;
  
  p_Var11 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar6 = *(uint *)(*param_1 + 4);
  }
  else {
    p_Var11 = param_4 + param_5;
    uVar6 = (uint)*(ushort *)p_Var11;
  }
  if ((param_7 == 0xffffffff) && (param_7 = *(ulong *)(*param_1 + 0x10), param_7 == 0)) {
    param_7 = 1;
  }
  if ((uVar6 != 0) && (uVar6 != 1)) {
    if (uVar6 == 2) {
      iVar2 = *(int *)*param_1;
      uVar6 = *(uint *)(*param_1 + 0x14);
      if (iVar2 == 1) {
        uVar14 = 0;
        piVar4 = *param_3;
        puVar3 = *param_2;
        uVar5 = *param_6;
        puVar8 = puVar3;
        if (param_7 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar12 = 0;
            if (uVar6 != 0) {
              do {
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1;
                *piVar4 = *(int *)(puVar3 + uVar12 * 4);
                uVar10 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar10;
                piVar4 = piVar4 + 1;
              } while (uVar10 < uVar6);
            }
            puVar8 = puVar8 + 0x40;
            uVar14 = uVar14 + 1;
          } while (uVar14 < param_7);
        }
      }
      else if (iVar2 == 2) {
        uVar14 = 0;
        piVar4 = *param_3;
        puVar3 = *param_2;
        uVar5 = *param_6;
        puVar8 = puVar3;
        if (param_7 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar12 = 0;
            if (uVar6 != 0) {
              do {
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1;
                *piVar4 = *(int *)(puVar3 + uVar12 * 4);
                uVar10 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar10;
                piVar4 = piVar4 + 1;
              } while (uVar10 < uVar6);
            }
            puVar8 = puVar8 + 0x40;
            uVar14 = uVar14 + 1;
          } while (uVar14 < param_7);
        }
      }
      else {
        if (iVar2 != 3) {
          return;
        }
        uVar14 = 0;
        piVar4 = *param_3;
        uVar5 = *param_6;
        puVar8 = *param_2;
        if (param_7 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar12 = 0;
            if (uVar6 != 0) {
              do {
                if (uVar5 == 0) break;
                lVar7 = uVar12 * 4;
                uVar5 = uVar5 - 1;
                uVar10 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar10;
                *piVar4 = (int)*(float *)(puVar8 + lVar7);
                piVar4 = piVar4 + 1;
              } while (uVar10 < uVar6);
            }
            puVar8 = puVar8 + 0x40;
            uVar14 = uVar14 + 1;
          } while (uVar14 < param_7);
        }
      }
      *param_3 = piVar4;
      *param_6 = uVar5;
      *param_2 = puVar8;
      goto LAB_180123223;
    }
    if (uVar6 != 3) {
      if (uVar6 != 5) {
        return;
      }
      local_res20 = 0;
      local_60 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
      if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
        local_60 = param_4 + *(uint *)(p_Var11 + 0xc);
      }
      local_68 = 0;
      uVar6 = *(uint *)(*param_1 + 0x14);
      pSVar1 = *param_1 + 0x18;
      *param_1 = pSVar1;
      if (param_7 == 0) {
        return;
      }
      do {
        if (*param_6 == 0) {
          return;
        }
        *param_1 = pSVar1;
        uVar14 = 0;
        if (uVar6 != 0) {
          p_Var11 = local_60 + 4;
          do {
            if (*param_6 == 0) break;
            if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
              local_res20 = *(ulong *)p_Var11;
            }
            D3DXEffects___Unpack__int_1(param_1,param_2,param_3,param_4,local_res20,param_6,0xffffffff);
            uVar14 = uVar14 + 1;
            p_Var11 = p_Var11 + 8;
          } while (uVar14 < uVar6);
        }
        local_68 = local_68 + 1;
        if (param_7 <= local_68) {
          return;
        }
      } while( true );
    }
  }
  uVar12 = 0;
  iVar2 = *(int *)*param_1;
  uVar14 = *(uint *)(*param_1 + 0x18);
  if (uVar6 == 3) {
    uVar12 = (ulonglong)((4 - uVar14) * 4);
  }
  if (iVar2 == 1) {
    uVar6 = 0;
    piVar9 = *param_3;
    piVar4 = (int *)*param_2;
    uVar5 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar5 == 0) break;
        uVar10 = 0;
        if (uVar14 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            *piVar9 = *piVar4;
            piVar4 = piVar4 + 4;
            piVar9 = piVar9 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar14);
        }
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + uVar12;
      } while (uVar6 < param_7);
    }
  }
  else if (iVar2 == 2) {
    uVar6 = 0;
    piVar9 = *param_3;
    piVar4 = (int *)*param_2;
    uVar5 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar5 == 0) break;
        uVar10 = 0;
        if (uVar14 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            *piVar9 = *piVar4;
            piVar4 = piVar4 + 4;
            piVar9 = piVar9 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar14);
        }
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + uVar12;
      } while (uVar6 < param_7);
    }
  }
  else {
    if (iVar2 != 3) {
      return;
    }
    uVar6 = 0;
    piVar9 = *param_3;
    piVar4 = (int *)*param_2;
    uVar5 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar5 == 0) break;
        uVar10 = 0;
        if (uVar14 != 0) {
          do {
            if (uVar5 == 0) break;
            lVar7 = 4;
            piVar13 = piVar9;
            do {
              *piVar13 = (int)*(float *)(((longlong)piVar4 - (longlong)piVar9) + (longlong)piVar13);
              piVar13 = piVar13 + 1;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
            piVar9 = piVar9 + 1;
            uVar10 = uVar10 + 1;
            piVar4 = piVar4 + 4;
            uVar5 = uVar5 - 1;
          } while (uVar10 < uVar14);
        }
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + uVar12;
      } while (uVar6 < param_7);
    }
  }
  *param_3 = piVar9;
  *param_6 = uVar5;
  *param_2 = (uchar *)piVar4;
LAB_180123223:
  *param_1 = *param_1 + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects___Unpack<int,4>
// Address: 180123240   Size: 1230 bytes
// Mangled: ??$_Unpack@H$03@D3DXEffects@@YAXPEAPEAUSType@0@PEAPEAEPEFAPEFAHPEAU_D3DXSHADER_CONSTANTTABLE@@KPEAKK@Z
// ==========================================================================
/* void __cdecl D3DXEffects___Unpack__int_4(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned
   char * __ptr64 * __ptr64,int __unaligned * __ptr64 __unaligned * __ptr64,struct
   _D3DXSHADER_CONSTANTTABLE * __ptr64,unsigned long,unsigned long * __ptr64,unsigned long) */

void __cdecl
D3DXEffects___Unpack__int_4
          (SType **param_1,uchar **param_2,int **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
          ulong param_5,ulong *param_6,ulong param_7)

{
  SType *pSVar1;
  int iVar2;
  uchar *puVar3;
  uchar *puVar4;
  ulong uVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  int *piVar12;
  uint uVar13;
  _D3DXSHADER_CONSTANTTABLE *p_Var14;
  uint uVar15;
  uint uVar16;
  ulong local_res20;
  uint local_68;
  _D3DXSHADER_CONSTANTTABLE *local_60;
  
  p_Var14 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar6 = *(uint *)(*param_1 + 4);
  }
  else {
    p_Var14 = param_4 + param_5;
    uVar6 = (uint)*(ushort *)p_Var14;
  }
  if ((param_7 == 0xffffffff) && (param_7 = *(ulong *)(*param_1 + 0x10), param_7 == 0)) {
    param_7 = 1;
  }
  if ((uVar6 != 0) && (uVar6 != 1)) {
    if (uVar6 == 2) {
      pSVar1 = *param_1;
      iVar2 = *(int *)pSVar1;
      uVar6 = *(uint *)(pSVar1 + 0x14);
      uVar16 = *(uint *)(pSVar1 + 0x18);
      if (iVar2 == 1) {
        puVar3 = *param_2;
        uVar10 = 0;
        piVar12 = *param_3;
        uVar5 = *param_6;
        puVar4 = puVar3;
        if (param_7 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar13 = 0;
            if (uVar6 != 0) {
              do {
                if (uVar5 == 0) break;
                uVar15 = 0;
                if (uVar16 != 0) {
                  piVar7 = piVar12;
                  do {
                    iVar2 = uVar15 * 4;
                    uVar15 = uVar15 + 1;
                    *piVar7 = *(int *)(puVar3 + (ulonglong)(uVar13 + iVar2) * 4);
                    piVar7 = piVar7 + 1;
                  } while (uVar15 < uVar16);
                }
                piVar12 = piVar12 + 4;
                uVar5 = uVar5 - 1;
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar6);
            }
            puVar4 = puVar4 + 0x40;
            uVar10 = uVar10 + 1;
          } while (uVar10 < param_7);
        }
      }
      else if (iVar2 == 2) {
        puVar3 = *param_2;
        uVar10 = 0;
        piVar12 = *param_3;
        uVar5 = *param_6;
        puVar4 = puVar3;
        if (param_7 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar13 = 0;
            if (uVar6 != 0) {
              do {
                if (uVar5 == 0) break;
                uVar15 = 0;
                if (uVar16 != 0) {
                  piVar7 = piVar12;
                  do {
                    iVar2 = uVar15 * 4;
                    uVar15 = uVar15 + 1;
                    *piVar7 = *(int *)(puVar3 + (ulonglong)(uVar13 + iVar2) * 4);
                    piVar7 = piVar7 + 1;
                  } while (uVar15 < uVar16);
                }
                piVar12 = piVar12 + 4;
                uVar5 = uVar5 - 1;
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar6);
            }
            puVar4 = puVar4 + 0x40;
            uVar10 = uVar10 + 1;
          } while (uVar10 < param_7);
        }
      }
      else {
        if (iVar2 != 3) {
          return;
        }
        puVar4 = *param_2;
        uVar10 = 0;
        piVar12 = *param_3;
        uVar5 = *param_6;
        if (param_7 != 0) {
          do {
            if (uVar5 == 0) break;
            uVar13 = 0;
            if (uVar6 != 0) {
              do {
                if (uVar5 == 0) break;
                uVar15 = 0;
                if (uVar16 != 0) {
                  piVar7 = piVar12;
                  do {
                    iVar2 = uVar15 * 4;
                    uVar15 = uVar15 + 1;
                    *piVar7 = (int)*(float *)(puVar4 + (ulonglong)(uVar13 + iVar2) * 4);
                    piVar7 = piVar7 + 1;
                  } while (uVar15 < uVar16);
                }
                piVar12 = piVar12 + 4;
                uVar5 = uVar5 - 1;
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar6);
            }
            puVar4 = puVar4 + 0x40;
            uVar10 = uVar10 + 1;
          } while (uVar10 < param_7);
        }
      }
      *param_3 = piVar12;
      *param_6 = uVar5;
      *param_2 = puVar4;
      *param_1 = *param_1 + 0x1c;
      return;
    }
    if (uVar6 != 3) {
      if (uVar6 != 5) {
        return;
      }
      local_res20 = 0;
      local_60 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
      if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
        local_60 = param_4 + *(uint *)(p_Var14 + 0xc);
      }
      local_68 = 0;
      uVar6 = *(uint *)(*param_1 + 0x14);
      pSVar1 = *param_1 + 0x18;
      *param_1 = pSVar1;
      if (param_7 == 0) {
        return;
      }
      do {
        if (*param_6 == 0) {
          return;
        }
        uVar16 = 0;
        *param_1 = pSVar1;
        if (uVar6 != 0) {
          p_Var14 = local_60 + 4;
          do {
            if (*param_6 == 0) break;
            if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
              local_res20 = *(ulong *)p_Var14;
            }
            D3DXEffects___Unpack__int_4(param_1,param_2,param_3,param_4,local_res20,param_6,0xffffffff);
            uVar16 = uVar16 + 1;
            p_Var14 = p_Var14 + 8;
          } while (uVar16 < uVar6);
        }
        local_68 = local_68 + 1;
        if (param_7 <= local_68) {
          return;
        }
      } while( true );
    }
  }
  pSVar1 = *param_1;
  uVar9 = 0;
  iVar2 = *(int *)pSVar1;
  uVar16 = *(uint *)(pSVar1 + 0x14);
  uVar10 = *(uint *)(pSVar1 + 0x18);
  if (uVar6 == 3) {
    uVar9 = (ulonglong)((4 - uVar10) * 4);
  }
  if (iVar2 == 1) {
    puVar4 = *param_2;
    uVar6 = 0;
    piVar12 = *param_3;
    uVar5 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar5 == 0) break;
        uVar13 = 0;
        if (uVar10 != 0) {
          do {
            if (uVar5 == 0) break;
            if (uVar16 != 0) {
              uVar8 = (ulonglong)uVar16;
              piVar7 = piVar12;
              do {
                *piVar7 = *(int *)(((longlong)puVar4 - (longlong)piVar12) + (longlong)piVar7);
                piVar7 = piVar7 + 1;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            piVar12 = piVar12 + 4;
            puVar4 = puVar4 + 0x10;
            uVar5 = uVar5 - 1;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar10);
        }
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + uVar9 * 4;
      } while (uVar6 < param_7);
    }
  }
  else if (iVar2 == 2) {
    puVar4 = *param_2;
    uVar6 = 0;
    piVar12 = *param_3;
    uVar5 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar5 == 0) break;
        uVar13 = 0;
        if (uVar10 != 0) {
          do {
            if (uVar5 == 0) break;
            if (uVar16 != 0) {
              uVar8 = (ulonglong)uVar16;
              piVar7 = piVar12;
              do {
                *piVar7 = *(int *)(((longlong)puVar4 - (longlong)piVar12) + (longlong)piVar7);
                piVar7 = piVar7 + 1;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            piVar12 = piVar12 + 4;
            puVar4 = puVar4 + 0x10;
            uVar5 = uVar5 - 1;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar10);
        }
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + uVar9 * 4;
      } while (uVar6 < param_7);
    }
  }
  else {
    if (iVar2 != 3) {
      return;
    }
    uVar6 = 0;
    piVar12 = *param_3;
    puVar4 = *param_2;
    uVar5 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar5 == 0) break;
        uVar16 = 0;
        if (uVar10 != 0) {
          do {
            if (uVar5 == 0) break;
            lVar11 = 4;
            piVar7 = piVar12;
            do {
              *piVar7 = (int)*(float *)(((longlong)puVar4 - (longlong)piVar12) + (longlong)piVar7);
              piVar7 = piVar7 + 1;
              lVar11 = lVar11 + -1;
            } while (lVar11 != 0);
            piVar12 = piVar12 + 4;
            puVar4 = puVar4 + 0x10;
            uVar5 = uVar5 - 1;
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar10);
        }
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + uVar9 * 4;
      } while (uVar6 < param_7);
    }
  }
  *param_3 = piVar12;
  *param_6 = uVar5;
  *param_2 = puVar4;
  *param_1 = *param_1 + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects___Unpack<float,4>
// Address: 180123718   Size: 1265 bytes
// Mangled: ??$_Unpack@M$03@D3DXEffects@@YAXPEAPEAUSType@0@PEAPEAEPEFAPEFAMPEAU_D3DXSHADER_CONSTANTTABLE@@KPEAKK@Z
// ==========================================================================
/* void __cdecl D3DXEffects___Unpack__float_4(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned
   char * __ptr64 * __ptr64,float __unaligned * __ptr64 __unaligned * __ptr64,struct
   _D3DXSHADER_CONSTANTTABLE * __ptr64,unsigned long,unsigned long * __ptr64,unsigned long) */

void __cdecl
D3DXEffects___Unpack__float_4
          (SType **param_1,uchar **param_2,float **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
          ulong param_5,ulong *param_6,ulong param_7)

{
  SType *pSVar1;
  int iVar2;
  uchar *puVar3;
  float *pfVar4;
  uchar *puVar5;
  ulong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  float *pfVar11;
  uint uVar12;
  _D3DXSHADER_CONSTANTTABLE *p_Var13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulong local_res20;
  uint local_68;
  _D3DXSHADER_CONSTANTTABLE *local_60;
  
  p_Var13 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar7 = *(uint *)(*param_1 + 4);
  }
  else {
    p_Var13 = param_4 + param_5;
    uVar7 = (uint)*(ushort *)p_Var13;
  }
  if ((param_7 == 0xffffffff) && (param_7 = *(ulong *)(*param_1 + 0x10), param_7 == 0)) {
    param_7 = 1;
  }
  if ((uVar7 != 0) && (uVar7 != 1)) {
    if (uVar7 == 2) {
      pSVar1 = *param_1;
      iVar2 = *(int *)pSVar1;
      uVar7 = *(uint *)(pSVar1 + 0x14);
      uVar16 = *(uint *)(pSVar1 + 0x18);
      if (iVar2 == 1) {
        uVar9 = 0;
        pfVar11 = *param_3;
        puVar3 = *param_2;
        uVar6 = *param_6;
        puVar5 = puVar3;
        if (param_7 != 0) {
          do {
            if (uVar6 == 0) break;
            uVar12 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar6 == 0) break;
                uVar14 = 0;
                if (uVar16 != 0) {
                  pfVar4 = pfVar11;
                  do {
                    iVar2 = uVar14 * 4;
                    uVar14 = uVar14 + 1;
                    *pfVar4 = (float)*(int *)(puVar3 + (ulonglong)(uVar12 + iVar2) * 4);
                    pfVar4 = pfVar4 + 1;
                  } while (uVar14 < uVar16);
                }
                pfVar11 = pfVar11 + 4;
                uVar6 = uVar6 - 1;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar7);
            }
            puVar5 = puVar5 + 0x40;
            uVar9 = uVar9 + 1;
          } while (uVar9 < param_7);
        }
      }
      else if (iVar2 == 2) {
        uVar9 = 0;
        pfVar11 = *param_3;
        puVar3 = *param_2;
        uVar6 = *param_6;
        puVar5 = puVar3;
        if (param_7 != 0) {
          do {
            if (uVar6 == 0) break;
            uVar12 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar6 == 0) break;
                uVar14 = 0;
                if (uVar16 != 0) {
                  pfVar4 = pfVar11;
                  do {
                    iVar2 = uVar14 * 4;
                    uVar14 = uVar14 + 1;
                    *pfVar4 = (float)*(int *)(puVar3 + (ulonglong)(uVar12 + iVar2) * 4);
                    pfVar4 = pfVar4 + 1;
                  } while (uVar14 < uVar16);
                }
                pfVar11 = pfVar11 + 4;
                uVar6 = uVar6 - 1;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar7);
            }
            puVar5 = puVar5 + 0x40;
            uVar9 = uVar9 + 1;
          } while (uVar9 < param_7);
        }
      }
      else {
        if (iVar2 != 3) {
          return;
        }
        uVar9 = 0;
        pfVar11 = *param_3;
        uVar6 = *param_6;
        puVar5 = *param_2;
        if (param_7 != 0) {
          do {
            if (uVar6 == 0) break;
            uVar12 = 0;
            if (uVar7 != 0) {
              do {
                if (uVar6 == 0) break;
                uVar14 = 0;
                if (uVar16 != 0) {
                  pfVar4 = pfVar11;
                  do {
                    iVar2 = uVar14 * 4;
                    uVar14 = uVar14 + 1;
                    *pfVar4 = *(float *)(puVar5 + (ulonglong)(uVar12 + iVar2) * 4);
                    pfVar4 = pfVar4 + 1;
                  } while (uVar14 < uVar16);
                }
                pfVar11 = pfVar11 + 4;
                uVar6 = uVar6 - 1;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar7);
            }
            puVar5 = puVar5 + 0x40;
            uVar9 = uVar9 + 1;
          } while (uVar9 < param_7);
        }
      }
      *param_3 = pfVar11;
      *param_6 = uVar6;
      *param_2 = puVar5;
      *param_1 = *param_1 + 0x1c;
      return;
    }
    if (uVar7 != 3) {
      if (uVar7 != 5) {
        return;
      }
      local_res20 = 0;
      local_60 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
      if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
        local_60 = param_4 + *(uint *)(p_Var13 + 0xc);
      }
      local_68 = 0;
      uVar7 = *(uint *)(*param_1 + 0x14);
      pSVar1 = *param_1 + 0x18;
      *param_1 = pSVar1;
      if (param_7 == 0) {
        return;
      }
      do {
        if (*param_6 == 0) {
          return;
        }
        uVar16 = 0;
        *param_1 = pSVar1;
        if (uVar7 != 0) {
          p_Var13 = local_60 + 4;
          do {
            if (*param_6 == 0) break;
            if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
              local_res20 = *(ulong *)p_Var13;
            }
            D3DXEffects___Unpack__float_4(param_1,param_2,param_3,param_4,local_res20,param_6,0xffffffff);
            uVar16 = uVar16 + 1;
            p_Var13 = p_Var13 + 8;
          } while (uVar16 < uVar7);
        }
        local_68 = local_68 + 1;
        if (param_7 <= local_68) {
          return;
        }
      } while( true );
    }
  }
  pSVar1 = *param_1;
  uVar8 = 0;
  iVar2 = *(int *)pSVar1;
  uVar16 = *(uint *)(pSVar1 + 0x14);
  uVar9 = *(uint *)(pSVar1 + 0x18);
  if (uVar7 == 3) {
    uVar8 = (ulonglong)((4 - uVar9) * 4);
  }
  if (iVar2 == 1) {
    uVar7 = 0;
    pfVar11 = *param_3;
    puVar5 = *param_2;
    uVar6 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar6 == 0) break;
        uVar12 = 0;
        if (uVar9 != 0) {
          do {
            if (uVar6 == 0) break;
            if (uVar16 != 0) {
              pfVar4 = pfVar11;
              uVar15 = (ulonglong)uVar16;
              do {
                *pfVar4 = (float)*(int *)(((longlong)puVar5 - (longlong)pfVar11) + (longlong)pfVar4)
                ;
                pfVar4 = pfVar4 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
            pfVar11 = pfVar11 + 4;
            puVar5 = puVar5 + 0x10;
            uVar6 = uVar6 - 1;
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar9);
        }
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + uVar8 * 4;
      } while (uVar7 < param_7);
    }
  }
  else if (iVar2 == 2) {
    uVar7 = 0;
    pfVar11 = *param_3;
    puVar5 = *param_2;
    uVar6 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar6 == 0) break;
        uVar12 = 0;
        if (uVar9 != 0) {
          do {
            if (uVar6 == 0) break;
            if (uVar16 != 0) {
              pfVar4 = pfVar11;
              uVar15 = (ulonglong)uVar16;
              do {
                *pfVar4 = (float)*(int *)(((longlong)puVar5 - (longlong)pfVar11) + (longlong)pfVar4)
                ;
                pfVar4 = pfVar4 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
            pfVar11 = pfVar11 + 4;
            puVar5 = puVar5 + 0x10;
            uVar6 = uVar6 - 1;
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar9);
        }
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + uVar8 * 4;
      } while (uVar7 < param_7);
    }
  }
  else {
    if (iVar2 != 3) {
      return;
    }
    uVar7 = 0;
    pfVar11 = *param_3;
    puVar5 = *param_2;
    uVar6 = *param_6;
    if (param_7 != 0) {
      do {
        if (uVar6 == 0) break;
        uVar16 = 0;
        if (uVar9 != 0) {
          do {
            if (uVar6 == 0) break;
            lVar10 = 4;
            pfVar4 = pfVar11;
            do {
              *pfVar4 = *(float *)(((longlong)puVar5 - (longlong)pfVar11) + (longlong)pfVar4);
              pfVar4 = pfVar4 + 1;
              lVar10 = lVar10 + -1;
            } while (lVar10 != 0);
            pfVar11 = pfVar11 + 4;
            puVar5 = puVar5 + 0x10;
            uVar6 = uVar6 - 1;
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar9);
        }
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + uVar8 * 4;
      } while (uVar7 < param_7);
    }
  }
  *param_3 = pfVar11;
  *param_6 = uVar6;
  *param_2 = puVar5;
  *param_1 = *param_1 + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects___Unpack<double,1>
// Address: 180123c10   Size: 1069 bytes
// Mangled: ??$_Unpack@N$00@D3DXEffects@@YAXPEAPEAUSType@0@PEAPEAEPEFAPEFANPEAU_D3DXSHADER_CONSTANTTABLE@@KPEAKK@Z
// ==========================================================================
/* void __cdecl D3DXEffects___Unpack__double_1(struct D3DXEffects__SType * __ptr64 *
   __ptr64,unsigned char * __ptr64 * __ptr64,double __unaligned * __ptr64 __unaligned *
   __ptr64,struct _D3DXSHADER_CONSTANTTABLE * __ptr64,unsigned long,unsigned long * __ptr64,unsigned
   long) */

void __cdecl
D3DXEffects___Unpack__double_1
          (SType **param_1,uchar **param_2,double **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
          ulong param_5,ulong *param_6,ulong param_7)

{
  int iVar1;
  SType *pSVar2;
  uchar *puVar3;
  longlong lVar4;
  int *piVar5;
  ulong uVar6;
  uchar *puVar7;
  uint uVar8;
  uint uVar9;
  double *pdVar10;
  ulonglong uVar11;
  uint uVar12;
  _D3DXSHADER_CONSTANTTABLE *p_Var13;
  uint uVar14;
  uint local_res20;
  _D3DXSHADER_CONSTANTTABLE *local_60;
  
  p_Var13 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar9 = *(uint *)(*param_1 + 4);
  }
  else {
    p_Var13 = param_4 + param_5;
    uVar9 = (uint)*(ushort *)p_Var13;
  }
  pSVar2 = *param_1;
  uVar8 = *(uint *)(pSVar2 + 0x10);
  if (uVar8 == 0) {
    uVar8 = 1;
  }
  if ((uVar9 != 0) && (uVar9 != 1)) {
    if (uVar9 == 2) {
      iVar1 = *(int *)pSVar2;
      uVar9 = *(uint *)(pSVar2 + 0x14);
      if (iVar1 == 1) {
        uVar14 = 0;
        puVar3 = *param_2;
        pdVar10 = *param_3;
        uVar6 = *param_6;
        puVar7 = puVar3;
        if (uVar8 != 0) {
          do {
            if (uVar6 == 0) break;
            uVar11 = 0;
            if (uVar9 != 0) {
              do {
                if (uVar6 == 0) break;
                lVar4 = uVar11 * 4;
                uVar6 = uVar6 - 1;
                uVar12 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar12;
                *pdVar10 = (double)*(int *)(puVar3 + lVar4);
                pdVar10 = pdVar10 + 1;
              } while (uVar12 < uVar9);
            }
            puVar7 = puVar7 + 0x40;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
        }
      }
      else if (iVar1 == 2) {
        uVar14 = 0;
        puVar3 = *param_2;
        pdVar10 = *param_3;
        uVar6 = *param_6;
        puVar7 = puVar3;
        if (uVar8 != 0) {
          do {
            if (uVar6 == 0) break;
            uVar11 = 0;
            if (uVar9 != 0) {
              do {
                if (uVar6 == 0) break;
                lVar4 = uVar11 * 4;
                uVar6 = uVar6 - 1;
                uVar12 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar12;
                *pdVar10 = (double)*(int *)(puVar3 + lVar4);
                pdVar10 = pdVar10 + 1;
              } while (uVar12 < uVar9);
            }
            puVar7 = puVar7 + 0x40;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
        }
      }
      else {
        if (iVar1 != 3) {
          return;
        }
        uVar14 = 0;
        pdVar10 = *param_3;
        puVar7 = *param_2;
        uVar6 = *param_6;
        if (uVar8 != 0) {
          do {
            if (uVar6 == 0) break;
            uVar11 = 0;
            if (uVar9 != 0) {
              do {
                if (uVar6 == 0) break;
                lVar4 = uVar11 * 4;
                uVar6 = uVar6 - 1;
                uVar12 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar12;
                *pdVar10 = (double)*(float *)(puVar7 + lVar4);
                pdVar10 = pdVar10 + 1;
              } while (uVar12 < uVar9);
            }
            puVar7 = puVar7 + 0x40;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
        }
      }
      *param_3 = pdVar10;
      *param_6 = uVar6;
      *param_2 = puVar7;
      goto LAB_180124028;
    }
    if (uVar9 != 3) {
      if (uVar9 != 5) {
        return;
      }
      param_7 = 0;
      local_60 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
      if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
        local_60 = param_4 + *(uint *)(p_Var13 + 0xc);
      }
      uVar9 = *(uint *)(pSVar2 + 0x14);
      *param_1 = pSVar2 + 0x18;
      local_res20 = 0;
      if (uVar8 == 0) {
        return;
      }
      do {
        if (*param_6 == 0) {
          return;
        }
        uVar14 = 0;
        *param_1 = pSVar2 + 0x18;
        if (uVar9 != 0) {
          p_Var13 = local_60 + 4;
          do {
            if (*param_6 == 0) break;
            if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
              param_7 = *(ulong *)p_Var13;
            }
            D3DXEffects___Unpack__double_1(param_1,param_2,param_3,param_4,param_7,param_6,0xffffffff);
            uVar14 = uVar14 + 1;
            p_Var13 = p_Var13 + 8;
          } while (uVar14 < uVar9);
        }
        local_res20 = local_res20 + 1;
        if (uVar8 <= local_res20) {
          return;
        }
      } while( true );
    }
  }
  iVar1 = *(int *)pSVar2;
  uVar11 = 0;
  uVar14 = *(uint *)(pSVar2 + 0x18);
  if (uVar9 == 3) {
    uVar11 = (ulonglong)((4 - uVar14) * 4);
  }
  if (iVar1 == 1) {
    uVar9 = 0;
    pdVar10 = *param_3;
    piVar5 = (int *)*param_2;
    uVar6 = *param_6;
    if (uVar8 != 0) {
      do {
        if (uVar6 == 0) break;
        uVar12 = 0;
        if (uVar14 != 0) {
          do {
            if (uVar6 == 0) break;
            iVar1 = *piVar5;
            uVar6 = uVar6 - 1;
            piVar5 = piVar5 + 4;
            uVar12 = uVar12 + 1;
            *pdVar10 = (double)iVar1;
            pdVar10 = pdVar10 + 1;
          } while (uVar12 < uVar14);
        }
        uVar9 = uVar9 + 1;
        piVar5 = piVar5 + uVar11;
      } while (uVar9 < uVar8);
    }
  }
  else if (iVar1 == 2) {
    uVar9 = 0;
    pdVar10 = *param_3;
    piVar5 = (int *)*param_2;
    uVar6 = *param_6;
    if (uVar8 != 0) {
      do {
        if (uVar6 == 0) break;
        uVar12 = 0;
        if (uVar14 != 0) {
          do {
            if (uVar6 == 0) break;
            iVar1 = *piVar5;
            uVar6 = uVar6 - 1;
            piVar5 = piVar5 + 4;
            uVar12 = uVar12 + 1;
            *pdVar10 = (double)iVar1;
            pdVar10 = pdVar10 + 1;
          } while (uVar12 < uVar14);
        }
        uVar9 = uVar9 + 1;
        piVar5 = piVar5 + uVar11;
      } while (uVar9 < uVar8);
    }
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    uVar9 = 0;
    pdVar10 = *param_3;
    piVar5 = (int *)*param_2;
    uVar6 = *param_6;
    if (uVar8 != 0) {
      do {
        if (uVar6 == 0) break;
        uVar12 = 0;
        if (uVar14 != 0) {
          do {
            if (uVar6 == 0) break;
            lVar4 = 0;
            do {
              pdVar10[lVar4] = (double)(float)piVar5[lVar4];
              lVar4 = lVar4 + 1;
            } while (lVar4 < 4);
            pdVar10 = pdVar10 + 1;
            piVar5 = piVar5 + 4;
            uVar6 = uVar6 - 1;
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar14);
        }
        uVar9 = uVar9 + 1;
        piVar5 = piVar5 + uVar11;
      } while (uVar9 < uVar8);
    }
  }
  *param_3 = pdVar10;
  *param_6 = uVar6;
  *param_2 = (uchar *)piVar5;
LAB_180124028:
  *param_1 = *param_1 + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects___Unpack<double,4>
// Address: 180124044   Size: 1247 bytes
// Mangled: ??$_Unpack@N$03@D3DXEffects@@YAXPEAPEAUSType@0@PEAPEAEPEFAPEFANPEAU_D3DXSHADER_CONSTANTTABLE@@KPEAKK@Z
// ==========================================================================
/* void __cdecl D3DXEffects___Unpack__double_4(struct D3DXEffects__SType * __ptr64 *
   __ptr64,unsigned char * __ptr64 * __ptr64,double __unaligned * __ptr64 __unaligned *
   __ptr64,struct _D3DXSHADER_CONSTANTTABLE * __ptr64,unsigned long,unsigned long * __ptr64,unsigned
   long) */

void __cdecl
D3DXEffects___Unpack__double_4
          (SType **param_1,uchar **param_2,double **param_3,_D3DXSHADER_CONSTANTTABLE *param_4,
          ulong param_5,ulong *param_6,ulong param_7)

{
  int iVar1;
  SType *pSVar2;
  uchar *puVar3;
  longlong lVar4;
  double *pdVar5;
  int *piVar6;
  ulong uVar7;
  ulonglong uVar8;
  uint uVar9;
  double *pdVar10;
  uchar *puVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  _D3DXSHADER_CONSTANTTABLE *p_Var15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulong local_res20;
  uint local_68;
  _D3DXSHADER_CONSTANTTABLE *local_60;
  
  p_Var15 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
  if (param_4 == (_D3DXSHADER_CONSTANTTABLE *)0x0) {
    uVar13 = *(uint *)(*param_1 + 4);
  }
  else {
    p_Var15 = param_4 + param_5;
    uVar13 = (uint)*(ushort *)p_Var15;
  }
  pSVar2 = *param_1;
  uVar16 = *(uint *)(pSVar2 + 0x10);
  if (uVar16 == 0) {
    uVar16 = 1;
  }
  if ((uVar13 != 0) && (uVar13 != 1)) {
    if (uVar13 == 2) {
      iVar1 = *(int *)pSVar2;
      uVar13 = *(uint *)(pSVar2 + 0x14);
      uVar19 = *(uint *)(pSVar2 + 0x18);
      if (iVar1 == 1) {
        uVar9 = 0;
        puVar3 = *param_2;
        pdVar10 = *param_3;
        uVar7 = *param_6;
        puVar11 = puVar3;
        if (uVar16 != 0) {
          do {
            if (uVar7 == 0) break;
            uVar14 = 0;
            if (uVar13 != 0) {
              do {
                if (uVar7 == 0) break;
                uVar17 = 0;
                if (uVar19 != 0) {
                  pdVar5 = pdVar10;
                  do {
                    iVar1 = uVar17 * 4;
                    uVar17 = uVar17 + 1;
                    *pdVar5 = (double)*(int *)(puVar3 + (ulonglong)(uVar14 + iVar1) * 4);
                    pdVar5 = pdVar5 + 1;
                  } while (uVar17 < uVar19);
                }
                pdVar10 = pdVar10 + 4;
                uVar7 = uVar7 - 1;
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar13);
            }
            puVar11 = puVar11 + 0x40;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar16);
        }
      }
      else if (iVar1 == 2) {
        uVar9 = 0;
        puVar3 = *param_2;
        pdVar10 = *param_3;
        uVar7 = *param_6;
        puVar11 = puVar3;
        if (uVar16 != 0) {
          do {
            if (uVar7 == 0) break;
            uVar14 = 0;
            if (uVar13 != 0) {
              do {
                if (uVar7 == 0) break;
                uVar17 = 0;
                if (uVar19 != 0) {
                  pdVar5 = pdVar10;
                  do {
                    iVar1 = uVar17 * 4;
                    uVar17 = uVar17 + 1;
                    *pdVar5 = (double)*(int *)(puVar3 + (ulonglong)(uVar14 + iVar1) * 4);
                    pdVar5 = pdVar5 + 1;
                  } while (uVar17 < uVar19);
                }
                pdVar10 = pdVar10 + 4;
                uVar7 = uVar7 - 1;
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar13);
            }
            puVar11 = puVar11 + 0x40;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar16);
        }
      }
      else {
        if (iVar1 != 3) {
          return;
        }
        uVar9 = 0;
        pdVar10 = *param_3;
        puVar11 = *param_2;
        uVar7 = *param_6;
        if (uVar16 != 0) {
          do {
            if (uVar7 == 0) break;
            uVar14 = 0;
            if (uVar13 != 0) {
              do {
                if (uVar7 == 0) break;
                uVar17 = 0;
                if (uVar19 != 0) {
                  pdVar5 = pdVar10;
                  do {
                    iVar1 = uVar17 * 4;
                    uVar17 = uVar17 + 1;
                    *pdVar5 = (double)*(float *)(puVar11 + (ulonglong)(uVar14 + iVar1) * 4);
                    pdVar5 = pdVar5 + 1;
                  } while (uVar17 < uVar19);
                }
                pdVar10 = pdVar10 + 4;
                uVar7 = uVar7 - 1;
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar13);
            }
            puVar11 = puVar11 + 0x40;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar16);
        }
      }
      *param_3 = pdVar10;
      *param_6 = uVar7;
      *param_2 = puVar11;
      *param_1 = *param_1 + 0x1c;
      return;
    }
    if (uVar13 != 3) {
      if (uVar13 != 5) {
        return;
      }
      local_res20 = 0;
      local_60 = (_D3DXSHADER_CONSTANTTABLE *)0x0;
      if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
        local_60 = param_4 + *(uint *)(p_Var15 + 0xc);
      }
      uVar13 = *(uint *)(pSVar2 + 0x14);
      *param_1 = pSVar2 + 0x18;
      local_68 = 0;
      if (uVar16 == 0) {
        return;
      }
      do {
        if (*param_6 == 0) {
          return;
        }
        *param_1 = pSVar2 + 0x18;
        uVar19 = 0;
        if (uVar13 != 0) {
          p_Var15 = local_60 + 4;
          do {
            if (*param_6 == 0) break;
            if (param_4 != (_D3DXSHADER_CONSTANTTABLE *)0x0) {
              local_res20 = *(ulong *)p_Var15;
            }
            D3DXEffects___Unpack__double_4(param_1,param_2,param_3,param_4,local_res20,param_6,0xffffffff);
            uVar19 = uVar19 + 1;
            p_Var15 = p_Var15 + 8;
          } while (uVar19 < uVar13);
        }
        local_68 = local_68 + 1;
        if (uVar16 <= local_68) {
          return;
        }
      } while( true );
    }
  }
  iVar1 = *(int *)pSVar2;
  uVar8 = 0;
  uVar19 = *(uint *)(pSVar2 + 0x14);
  uVar9 = *(uint *)(pSVar2 + 0x18);
  if (uVar13 == 3) {
    uVar8 = (ulonglong)((4 - uVar9) * 4);
  }
  if (iVar1 == 1) {
    uVar13 = 0;
    pdVar10 = *param_3;
    piVar6 = (int *)*param_2;
    uVar7 = *param_6;
    if (uVar16 != 0) {
      do {
        if (uVar7 == 0) break;
        uVar14 = 0;
        if (uVar9 != 0) {
          do {
            if (uVar7 == 0) break;
            if (uVar19 != 0) {
              pdVar5 = pdVar10;
              piVar12 = piVar6;
              uVar18 = (ulonglong)uVar19;
              do {
                iVar1 = *piVar12;
                piVar12 = piVar12 + 1;
                *pdVar5 = (double)iVar1;
                pdVar5 = pdVar5 + 1;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
            pdVar10 = pdVar10 + 4;
            piVar6 = piVar6 + 4;
            uVar7 = uVar7 - 1;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar9);
        }
        uVar13 = uVar13 + 1;
        piVar6 = piVar6 + uVar8;
      } while (uVar13 < uVar16);
    }
  }
  else if (iVar1 == 2) {
    uVar13 = 0;
    pdVar10 = *param_3;
    piVar6 = (int *)*param_2;
    uVar7 = *param_6;
    if (uVar16 != 0) {
      do {
        if (uVar7 == 0) break;
        uVar14 = 0;
        if (uVar9 != 0) {
          do {
            if (uVar7 == 0) break;
            if (uVar19 != 0) {
              pdVar5 = pdVar10;
              piVar12 = piVar6;
              uVar18 = (ulonglong)uVar19;
              do {
                iVar1 = *piVar12;
                piVar12 = piVar12 + 1;
                *pdVar5 = (double)iVar1;
                pdVar5 = pdVar5 + 1;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
            pdVar10 = pdVar10 + 4;
            piVar6 = piVar6 + 4;
            uVar7 = uVar7 - 1;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar9);
        }
        uVar13 = uVar13 + 1;
        piVar6 = piVar6 + uVar8;
      } while (uVar13 < uVar16);
    }
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    uVar13 = 0;
    pdVar10 = *param_3;
    piVar6 = (int *)*param_2;
    uVar7 = *param_6;
    if (uVar16 != 0) {
      do {
        if (uVar7 == 0) break;
        uVar19 = 0;
        if (uVar9 != 0) {
          do {
            if (uVar7 == 0) break;
            lVar4 = 0;
            do {
              pdVar10[lVar4] = (double)(float)piVar6[lVar4];
              lVar4 = lVar4 + 1;
            } while (lVar4 < 4);
            pdVar10 = pdVar10 + 4;
            piVar6 = piVar6 + 4;
            uVar7 = uVar7 - 1;
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar9);
        }
        uVar13 = uVar13 + 1;
        piVar6 = piVar6 + uVar8;
      } while (uVar13 < uVar16);
    }
  }
  *param_3 = pdVar10;
  *param_6 = uVar7;
  *param_2 = (uchar *)piVar6;
  *param_1 = *param_1 + 0x1c;
  return;
}

// ==========================================================================
// D3DXEffects__CheckArgumentTimers
// Address: 180126804   Size: 51 bytes
// Mangled: ?CheckArgumentTimers@D3DXEffects@@YAHPEAUSAssignment@1@I@Z
// ==========================================================================
/* int __cdecl D3DXEffects__CheckArgumentTimers(struct D3DXEffects__SAssignment * __ptr64,unsigned
   int) */

int __cdecl D3DXEffects__CheckArgumentTimers(SAssignment *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1->field_0x48;
  lVar2 = (ulonglong)*(ushort *)((longlong)&param_1->field_0x70 + 6) * 0x30 + lVar1;
  while( true ) {
    if (lVar1 == lVar2) {
      return 0;
    }
    if (param_2 < **(uint **)(*(longlong *)(lVar1 + 8) + 0x10)) break;
    lVar1 = lVar1 + 0x30;
  }
  return 1;
}

// ==========================================================================
// D3DXEffects___ConvertFXLOutput
// Address: 18012c030   Size: 851 bytes
// Mangled: ?_ConvertFXLOutput@D3DXEffects@@YAJPEAPEAUSType@1@PEAPEAEPEAPEANPEAK@Z
// ==========================================================================
/* long __cdecl D3DXEffects___ConvertFXLOutput(struct D3DXEffects__SType * __ptr64 *
   __ptr64,unsigned char * __ptr64 * __ptr64,double * __ptr64 * __ptr64,unsigned long * __ptr64) */

long __cdecl
D3DXEffects___ConvertFXLOutput(SType **param_1,uchar **param_2,double **param_3,ulong *param_4)

{
  int iVar1;
  SType *pSVar2;
  double *pdVar3;
  uchar *puVar4;
  long lVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  pSVar2 = *param_1;
  lVar5 = 0;
  uVar9 = *(uint *)(pSVar2 + 0x10);
  iVar1 = *(int *)(pSVar2 + 4);
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    uVar15 = *(uint *)(pSVar2 + 0x14);
    iVar1 = *(int *)pSVar2;
    uVar10 = *(uint *)(pSVar2 + 0x18);
    uVar11 = (uint)((uVar15 & 3) != 0) + (uVar15 >> 2);
    if (iVar1 == 1) {
      uVar14 = 0;
      uVar12 = uVar11;
      if (uVar9 != 0) {
        do {
          uVar13 = *param_4;
          if (uVar13 == 0) break;
          uVar8 = 0;
          if (uVar10 != 0) {
            do {
              if (uVar13 == 0) break;
              uVar6 = uVar13 * 4;
              if (uVar11 <= uVar13) {
                uVar13 = uVar12;
                uVar6 = uVar15;
              }
              uVar15 = uVar6;
              uVar12 = uVar13;
              uVar13 = 0;
              if (uVar15 != 0) {
                pdVar3 = *param_3;
                puVar4 = *param_2;
                do {
                  uVar6 = uVar8 * 4 + uVar13;
                  uVar13 = uVar13 + 1;
                  *(float *)(puVar4 + (ulonglong)uVar6 * 4) = (float)(int)pdVar3[uVar6];
                } while (uVar13 < uVar15);
              }
              *param_4 = *param_4 - uVar12;
              uVar8 = uVar8 + 1;
              uVar13 = *param_4;
            } while (uVar8 < uVar10);
          }
          uVar14 = uVar14 + 1;
          *param_2 = *param_2 + (ulonglong)(uVar10 * 4) * 4;
          *param_3 = *param_3 + uVar8 * uVar12;
        } while (uVar14 < uVar9);
      }
    }
    else if (iVar1 == 2) {
      uVar14 = 0;
      uVar12 = uVar11;
      if (uVar9 != 0) {
        do {
          uVar13 = *param_4;
          if (uVar13 == 0) break;
          uVar8 = 0;
          if (uVar10 != 0) {
            do {
              if (uVar13 == 0) break;
              uVar6 = uVar13 * 4;
              if (uVar11 <= uVar13) {
                uVar13 = uVar12;
                uVar6 = uVar15;
              }
              uVar15 = uVar6;
              uVar12 = uVar13;
              uVar13 = 0;
              if (uVar15 != 0) {
                pdVar3 = *param_3;
                puVar4 = *param_2;
                do {
                  uVar7 = (ulonglong)(uVar8 * 4 + uVar13);
                  uVar13 = uVar13 + 1;
                  *(float *)(puVar4 + uVar7 * 4) = (float)((longlong)pdVar3[uVar7] & 0xffffffff);
                } while (uVar13 < uVar15);
              }
              *param_4 = *param_4 - uVar12;
              uVar8 = uVar8 + 1;
              uVar13 = *param_4;
            } while (uVar8 < uVar10);
          }
          uVar14 = uVar14 + 1;
          *param_2 = *param_2 + (ulonglong)(uVar10 * 4) * 4;
          *param_3 = *param_3 + uVar8 * uVar12;
        } while (uVar14 < uVar9);
      }
    }
    else {
      if (iVar1 != 3) goto LAB_18012c125;
      uVar14 = 0;
      uVar12 = uVar11;
      if (uVar9 != 0) {
        do {
          uVar13 = *param_4;
          if (uVar13 == 0) break;
          uVar8 = 0;
          if (uVar10 != 0) {
            do {
              if (uVar13 == 0) break;
              uVar6 = uVar13 * 4;
              if (uVar11 <= uVar13) {
                uVar13 = uVar12;
                uVar6 = uVar15;
              }
              uVar15 = uVar6;
              uVar12 = uVar13;
              uVar13 = 0;
              if (uVar15 != 0) {
                pdVar3 = *param_3;
                puVar4 = *param_2;
                do {
                  uVar7 = (ulonglong)(uVar8 * 4 + uVar13);
                  uVar13 = uVar13 + 1;
                  *(float *)(puVar4 + uVar7 * 4) = (float)pdVar3[uVar7];
                } while (uVar13 < uVar15);
              }
              *param_4 = *param_4 - uVar12;
              uVar8 = uVar8 + 1;
              uVar13 = *param_4;
            } while (uVar8 < uVar10);
          }
          uVar14 = uVar14 + 1;
          *param_2 = *param_2 + (ulonglong)(uVar10 * 4) * 4;
          *param_3 = *param_3 + uVar8 * uVar12;
        } while (uVar14 < uVar9);
      }
    }
    lVar5 = 0;
    *param_1 = *param_1 + 0x1c;
  }
  else {
    if (iVar1 == 5) {
      uVar15 = *(uint *)(pSVar2 + 0x14);
      *param_1 = pSVar2 + 0x18;
      uVar10 = 0;
      while( true ) {
        if (uVar9 <= uVar10) {
          return lVar5;
        }
        if (*param_4 == 0) break;
        *param_1 = pSVar2 + 0x18;
        uVar11 = 0;
        while ((uVar11 < uVar15 && (*param_4 != 0))) {
          lVar5 = D3DXEffects___ConvertFXLOutput(param_1,param_2,param_3,param_4);
          if (lVar5 < 0) {
            return lVar5;
          }
          uVar11 = uVar11 + 1;
        }
        uVar10 = uVar10 + 1;
      }
      return lVar5;
    }
LAB_18012c125:
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects___PackD
// Address: 18012c84c   Size: 900 bytes
// Mangled: ?_PackD@D3DXEffects@@YAJPEAPEAUSType@1@PEAPEAEPEFAPEFANPEAK@Z
// ==========================================================================
/* long __cdecl D3DXEffects___PackD(struct D3DXEffects__SType * __ptr64 * __ptr64,unsigned char *
   __ptr64 * __ptr64,double __unaligned * __ptr64 __unaligned * __ptr64,unsigned long * __ptr64) */

long __cdecl D3DXEffects___PackD(SType **param_1,uchar **param_2,double **param_3,ulong *param_4)

{
  uint uVar1;
  SType *pSVar2;
  double *pdVar3;
  uchar *puVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  
  pSVar2 = *param_1;
  lVar5 = 0;
  uVar16 = *(uint *)(pSVar2 + 0x10);
  iVar15 = *(int *)(pSVar2 + 4);
  if (uVar16 == 0) {
    uVar16 = 1;
  }
  if ((((iVar15 == 0) || (iVar15 == 1)) || (iVar15 == 2)) || (iVar15 == 3)) {
    uVar1 = *(uint *)(pSVar2 + 0x14);
    iVar15 = *(int *)pSVar2;
    uVar8 = *(uint *)(pSVar2 + 0x18);
    uVar10 = (uint)((uVar1 & 3) != 0) + (uVar1 >> 2);
    if (iVar15 == 1) {
      uVar11 = 0;
      uVar7 = uVar10;
      uVar13 = uVar1;
      if (uVar16 != 0) {
        do {
          uVar14 = *param_4;
          if (uVar14 == 0) break;
          uVar12 = 0;
          uVar6 = uVar13;
          if (uVar8 != 0) {
            do {
              uVar13 = uVar6;
              if (uVar14 == 0) break;
              uVar13 = uVar14 * 4;
              if (uVar10 <= uVar14) {
                uVar14 = uVar7;
                uVar13 = uVar6;
              }
              uVar7 = uVar14;
              uVar9 = (ulonglong)uVar13;
              if (uVar13 != 0) {
                pdVar3 = *param_3;
                puVar4 = *param_2;
                uVar14 = uVar12 * uVar1;
                iVar15 = uVar12 * 4 - uVar14;
                do {
                  *(int *)(puVar4 + (ulonglong)uVar14 * 4) = (int)pdVar3[uVar14 + iVar15];
                  uVar14 = uVar14 + 1;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
              *param_4 = *param_4 - uVar7;
              uVar12 = uVar12 + 1;
              uVar14 = *param_4;
              uVar6 = uVar13;
            } while (uVar12 < uVar8);
          }
          uVar11 = uVar11 + 1;
          *param_3 = *param_3 + uVar12 * uVar7;
          *param_2 = *param_2 + (ulonglong)(uVar8 * uVar1) * 4;
        } while (uVar11 < uVar16);
      }
    }
    else if (iVar15 == 2) {
      uVar11 = 0;
      uVar7 = uVar10;
      uVar13 = uVar1;
      if (uVar16 != 0) {
        do {
          uVar14 = *param_4;
          if (uVar14 == 0) break;
          uVar12 = 0;
          uVar6 = uVar13;
          if (uVar8 != 0) {
            do {
              uVar13 = uVar6;
              if (uVar14 == 0) break;
              uVar13 = uVar14 * 4;
              if (uVar10 <= uVar14) {
                uVar14 = uVar7;
                uVar13 = uVar6;
              }
              uVar7 = uVar14;
              uVar9 = (ulonglong)uVar13;
              if (uVar13 != 0) {
                pdVar3 = *param_3;
                puVar4 = *param_2;
                uVar14 = uVar12 * uVar1;
                iVar15 = uVar12 * 4 - uVar14;
                do {
                  *(int *)(puVar4 + (ulonglong)uVar14 * 4) = (int)(longlong)pdVar3[iVar15 + uVar14];
                  uVar14 = uVar14 + 1;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
              *param_4 = *param_4 - uVar7;
              uVar12 = uVar12 + 1;
              uVar14 = *param_4;
              uVar6 = uVar13;
            } while (uVar12 < uVar8);
          }
          uVar11 = uVar11 + 1;
          *param_3 = *param_3 + uVar12 * uVar7;
          *param_2 = *param_2 + (ulonglong)(uVar8 * uVar1) * 4;
        } while (uVar11 < uVar16);
      }
    }
    else {
      if (iVar15 != 3) goto LAB_18012c94b;
      uVar13 = 0;
      if (uVar16 != 0) {
        uVar7 = uVar10;
        uVar11 = uVar1;
        do {
          uVar14 = *param_4;
          if (uVar14 == 0) break;
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              uVar12 = uVar11;
              if (uVar14 == 0) break;
              uVar12 = uVar14 * 4;
              if (uVar10 <= uVar14) {
                uVar14 = uVar7;
                uVar12 = uVar11;
              }
              uVar7 = uVar14;
              if (uVar12 != 0) {
                pdVar3 = *param_3;
                puVar4 = *param_2;
                uVar11 = uVar6 * uVar1;
                uVar9 = (ulonglong)uVar12;
                iVar15 = uVar6 * 4 - uVar11;
                do {
                  *(float *)(puVar4 + (ulonglong)uVar11 * 4) = (float)pdVar3[iVar15 + uVar11];
                  uVar11 = uVar11 + 1;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
              *param_4 = *param_4 - uVar7;
              uVar6 = uVar6 + 1;
              uVar14 = *param_4;
              uVar11 = uVar12;
            } while (uVar6 < uVar8);
            uVar11 = uVar12;
          }
          uVar13 = uVar13 + 1;
          *param_3 = *param_3 + uVar6 * uVar7;
          *param_2 = *param_2 + (ulonglong)(uVar8 * uVar1) * 4;
        } while (uVar13 < uVar16);
      }
    }
    lVar5 = 0;
    *param_1 = *param_1 + 0x1c;
  }
  else {
    if (iVar15 == 5) {
      uVar1 = *(uint *)(pSVar2 + 0x14);
      *param_1 = pSVar2 + 0x18;
      uVar8 = 0;
      while( true ) {
        if (uVar16 <= uVar8) {
          return lVar5;
        }
        if (*param_4 == 0) break;
        *param_1 = pSVar2 + 0x18;
        uVar10 = 0;
        while ((uVar10 < uVar1 && (*param_4 != 0))) {
          lVar5 = D3DXEffects___PackD(param_1,param_2,param_3,param_4);
          if (lVar5 < 0) {
            return lVar5;
          }
          uVar10 = uVar10 + 1;
        }
        uVar8 = uVar8 + 1;
      }
      return lVar5;
    }
LAB_18012c94b:
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

