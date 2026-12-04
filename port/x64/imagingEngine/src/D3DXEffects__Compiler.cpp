// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__GetF
// Address: 1800d1494   Size: 97 bytes
// Mangled: ?GetF@Compiler@D3DXEffects@@YAJPEAVCNode@D3DXShader@@PEAM@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__GetF(class D3DXShader__CNode * __ptr64,float * __ptr64) */

long __cdecl D3DXEffects__Compiler__GetF(CNode *param_1,float *param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  
  lVar2 = *(longlong *)param_1[1].pad_0x0;
  iVar1 = *(int *)(lVar2 + 0x20);
  if (iVar1 == 0) {
    uVar3 = (uint)(*(int *)(lVar2 + 0x28) != 0);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        fVar4 = (float)*(uint *)(lVar2 + 0x28);
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        fVar4 = (float)*(double *)(lVar2 + 0x28);
      }
      goto LAB_1800d14ed;
    }
    uVar3 = *(uint *)(lVar2 + 0x28);
  }
  fVar4 = (float)(int)uVar3;
LAB_1800d14ed:
  *param_2 = fVar4;
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__GetMat
// Address: 1800d19f8   Size: 240 bytes
// Mangled: ?GetMat@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__GetMat(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__GetMat(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar7 = uVar1;
    if (4 < uVar1) {
      uVar7 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    memset(param_3,0,(ulonglong)param_4 << 6);
    do {
      for (uVar5 = 0; uVar6 = (uint)uVar5, uVar6 < uVar7; uVar5 = (ulonglong)((int)uVar5 + 1)) {
        for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
          lVar3 = GetF(param_2,(float *)(param_3 + (ulonglong)(uVar6 + (int)uVar5 * 4) * 4));
          if (lVar3 < 0) {
            return lVar3;
          }
          param_2 = (CNode *)param_2[1].field_0x8;
        }
        if (uVar6 < uVar2) {
          uVar4 = (ulonglong)(uVar2 - uVar6);
          do {
            param_2 = (CNode *)param_2[1].field_0x8;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      if (uVar6 < uVar1) {
        uVar5 = (ulonglong)(uVar1 - uVar6);
        do {
          if (uVar2 != 0) {
            uVar4 = (ulonglong)uVar2;
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_3 = param_3 + 0x40;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__GetMatPtr
// Address: 1800d1af0   Size: 282 bytes
// Mangled: ?GetMatPtr@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__GetMatPtr(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__GetMatPtr(SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar7 = uVar1;
    if (4 < uVar1) {
      uVar7 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    do {
      if (*param_3 == (D3DXMATRIX *)0x0) {
        if (uVar1 != 0) {
          uVar5 = (ulonglong)uVar1;
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else {
        memset(*param_3,0,0x40);
        for (uVar5 = 0; uVar6 = (uint)uVar5, uVar6 < uVar7; uVar5 = (ulonglong)((int)uVar5 + 1)) {
          for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
            lVar3 = GetF(param_2,(float *)(*param_3 + (ulonglong)(uVar6 + (int)uVar5 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            param_2 = (CNode *)param_2[1].field_0x8;
          }
          if (uVar6 < uVar2) {
            uVar4 = (ulonglong)(uVar2 - uVar6);
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        if (uVar6 < uVar1) {
          uVar5 = (ulonglong)(uVar1 - uVar6);
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__GetMatT
// Address: 1800d1c14   Size: 240 bytes
// Mangled: ?GetMatT@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__GetMatT(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__GetMatT(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar7 = uVar1;
    if (4 < uVar1) {
      uVar7 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    memset(param_3,0,(ulonglong)param_4 << 6);
    do {
      for (uVar5 = 0; uVar6 = (uint)uVar5, uVar6 < uVar7; uVar5 = (ulonglong)((int)uVar5 + 1)) {
        for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
          lVar3 = GetF(param_2,(float *)(param_3 + (ulonglong)((int)uVar5 + uVar6 * 4) * 4));
          if (lVar3 < 0) {
            return lVar3;
          }
          param_2 = (CNode *)param_2[1].field_0x8;
        }
        if (uVar6 < uVar2) {
          uVar4 = (ulonglong)(uVar2 - uVar6);
          do {
            param_2 = (CNode *)param_2[1].field_0x8;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      if (uVar6 < uVar1) {
        uVar5 = (ulonglong)(uVar1 - uVar6);
        do {
          if (uVar2 != 0) {
            uVar4 = (ulonglong)uVar2;
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_3 = param_3 + 0x40;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__GetMatTPtr
// Address: 1800d1d0c   Size: 282 bytes
// Mangled: ?GetMatTPtr@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__GetMatTPtr(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__GetMatTPtr(SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar7 = uVar1;
    if (4 < uVar1) {
      uVar7 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    do {
      if (*param_3 == (D3DXMATRIX *)0x0) {
        if (uVar1 != 0) {
          uVar5 = (ulonglong)uVar1;
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else {
        memset(*param_3,0,0x40);
        for (uVar5 = 0; uVar6 = (uint)uVar5, uVar6 < uVar7; uVar5 = (ulonglong)((int)uVar5 + 1)) {
          for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
            lVar3 = GetF(param_2,(float *)(*param_3 + (ulonglong)((int)uVar5 + uVar6 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            param_2 = (CNode *)param_2[1].field_0x8;
          }
          if (uVar6 < uVar2) {
            uVar4 = (ulonglong)(uVar2 - uVar6);
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        if (uVar6 < uVar1) {
          uVar5 = (ulonglong)(uVar1 - uVar6);
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__GetTypeSize
// Address: 1800d35a0   Size: 314 bytes
// Mangled: ?GetTypeSize@Compiler@D3DXEffects@@YAKPEAEPEAK1@Z
// ==========================================================================
/* unsigned long __cdecl D3DXEffects__Compiler__GetTypeSize(unsigned char * __ptr64,unsigned long *
   __ptr64,unsigned long * __ptr64) */

ulong __cdecl D3DXEffects__Compiler__GetTypeSize(uchar *param_1,ulong *param_2,ulong *param_3)

{
  int *piVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong local_res8 [2];
  
  local_res8[0] = 0;
  uVar2 = *param_2;
  piVar1 = (int *)(param_1 + uVar2);
  uVar6 = piVar1[4];
  iVar4 = piVar1[1];
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  if ((((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) || (iVar4 == 3)) {
    iVar4 = *piVar1;
    iVar5 = piVar1[6];
    if (((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) {
      local_res8[0] = 4;
    }
    else {
      uVar6 = 0;
    }
    iVar4 = piVar1[5];
    *param_2 = uVar2 + 0x1c;
    uVar3 = iVar5 * iVar4 * local_res8[0] * uVar6;
    *param_3 = iVar5 * iVar4 * uVar6;
  }
  else if (iVar4 == 4) {
    iVar4 = *piVar1;
    if (((iVar4 != 10) && (iVar4 != 0xb)) &&
       ((iVar4 != 0xc && (((iVar4 != 0xd && (iVar4 != 0xe)) && (iVar4 != 0xf30000)))))) {
      local_res8[0] = 8;
    }
    uVar3 = local_res8[0] * uVar6;
    *param_2 = uVar2 + 0x14;
    *param_3 = uVar6;
  }
  else if (iVar4 == 5) {
    iVar4 = piVar1[5];
    *param_2 = uVar2 + 0x18;
    iVar5 = 0;
    *param_3 = 0;
    if (iVar4 != 0) {
      do {
        local_res8[0] = 0;
        uVar3 = D3DXEffects__Compiler__GetTypeSize(param_1,param_2,local_res8);
        iVar5 = iVar5 + uVar3;
        local_res8[0] = *param_3 + local_res8[0];
        *param_3 = local_res8[0];
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    uVar3 = iVar5 * uVar6;
    *param_3 = local_res8[0] * uVar6;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__GetVec
// Address: 1800d37a4   Size: 166 bytes
// Mangled: ?GetVec@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__GetVec(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXVECTOR4 * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__GetVec(SType *param_1,CNode *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  
  lVar2 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar5 = uVar1;
    if (4 < uVar1) {
      uVar5 = 4;
    }
    memset(param_3,0,(ulonglong)param_4 << 4);
    do {
      for (uVar3 = 0; uVar4 = (uint)uVar3, uVar4 < uVar5; uVar3 = (ulonglong)((int)uVar3 + 1)) {
        lVar2 = GetF(param_2,(float *)(param_3 + uVar3 * 4));
        if (lVar2 < 0) {
          return lVar2;
        }
        param_2 = (CNode *)param_2[1].field_0x8;
      }
      if (uVar4 < uVar1) {
        uVar3 = (ulonglong)(uVar1 - uVar4);
        do {
          param_2 = (CNode *)param_2[1].field_0x8;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      param_3 = param_3 + 0x10;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__InitializeHandle
// Address: 1800d554c   Size: 588 bytes
// Mangled: ?InitializeHandle@Compiler@D3DXEffects@@YAJPEAEPEAVCVariable@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl D3DXEffects__Compiler__InitializeHandle(unsigned char * __ptr64,class
   D3DXEffects__Compiler__CVariable * __ptr64) */

long __cdecl D3DXEffects__Compiler__InitializeHandle(uchar *param_1,CVariable *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  CAlloc *self;
  ulong uVar4;
  long lVar5;
  uchar *puVar6;
  longlong lVar7;
  uchar *puVar8;
  uchar *puVar9;
  uint uVar10;
  CNode *local_res10;
  ulong local_res18 [2];
  
  local_res18[0] = *(ulong *)&param_2->field_0x78;
  lVar5 = 0;
  local_res10 = (CNode *)((ulonglong)local_res10 & 0xffffffff00000000);
  uVar4 = D3DXEffects__Compiler__GetTypeSize(param_1,local_res18,(ulong *)&local_res10);
  *(ulong *)((longlong)&param_2->field_0x20 + 4) = uVar4;
  if (*(longlong *)(param_2->field_0x50 + 0x40) == 0) {
    puVar6 = D3DXCore__CAlloc__Alloc(D3DXShader__CNode__s_pAlloc,0x80,0x10);
    if (puVar6 != (uchar *)0x0) {
      puVar6[8] = '\r';
      puVar6[9] = '\0';
      puVar6[10] = '\0';
      puVar6[0xb] = '\0';
      puVar6[0x10] = '\0';
      puVar6[0x11] = '\0';
      puVar6[0x12] = '\0';
      puVar6[0x13] = '\0';
      puVar6[0x14] = '\0';
      puVar6[0x15] = '\0';
      puVar6[0x16] = '\0';
      puVar6[0x17] = '\0';
      puVar6[0x18] = '\0';
      puVar6[0x19] = '\0';
      puVar6[0x1a] = '\0';
      puVar6[0x1b] = '\0';
      puVar6[0x1c] = '\0';
      puVar6[0x1d] = '\0';
      puVar6[0x1e] = '\0';
      puVar6[0x1f] = '\0';
      *(undefined ***)puVar6 = &D3DXShader__CNodeExpression___vftable_;
      puVar6[0x20] = '\0';
      puVar6[0x21] = '\0';
      puVar6[0x22] = '\0';
      puVar6[0x23] = '\0';
      puVar6[0x24] = '\0';
      puVar6[0x25] = '\0';
      puVar6[0x26] = '\0';
      puVar6[0x27] = '\0';
      puVar6[0x28] = '\0';
      puVar6[0x29] = '\0';
      puVar6[0x2a] = '\0';
      puVar6[0x2b] = '\0';
      puVar6[0x2c] = '\0';
      puVar6[0x2d] = '\0';
      puVar6[0x2e] = '\0';
      puVar6[0x2f] = '\0';
      puVar6[0x30] = '\0';
      puVar6[0x31] = '\0';
      puVar6[0x32] = '\0';
      puVar6[0x33] = '\0';
      puVar6[0x38] = '\0';
      puVar6[0x39] = '\0';
      puVar6[0x3a] = '\0';
      puVar6[0x3b] = '\0';
      puVar6[0x3c] = '\0';
      puVar6[0x3d] = '\0';
      puVar6[0x3e] = '\0';
      puVar6[0x3f] = '\0';
      puVar6[0x40] = '\0';
      puVar6[0x41] = '\0';
      puVar6[0x42] = '\0';
      puVar6[0x43] = '\0';
      puVar6[0x44] = '\0';
      puVar6[0x45] = '\0';
      puVar6[0x46] = '\0';
      puVar6[0x47] = '\0';
      puVar6[0x48] = '\x01';
      puVar6[0x49] = '\0';
      puVar6[0x4a] = '\0';
      puVar6[0x4b] = '\0';
      puVar6[0x50] = '\0';
      puVar6[0x51] = '\0';
      puVar6[0x52] = '\0';
      puVar6[0x53] = '\0';
      puVar6[0x54] = '\0';
      puVar6[0x55] = '\0';
      puVar6[0x56] = '\0';
      puVar6[0x57] = '\0';
      puVar6[0x58] = '\0';
      puVar6[0x59] = '\0';
      puVar6[0x5a] = '\0';
      puVar6[0x5b] = '\0';
      puVar6[0x5c] = '\0';
      puVar6[0x5d] = '\0';
      puVar6[0x5e] = '\0';
      puVar6[0x5f] = '\0';
      puVar6[0x60] = '\0';
      puVar6[0x61] = '\0';
      puVar6[0x62] = '\0';
      puVar6[99] = '\0';
      puVar6[100] = '\0';
      puVar6[0x65] = '\0';
      puVar6[0x66] = '\0';
      puVar6[0x67] = '\0';
      puVar6[0x68] = '\0';
      puVar6[0x69] = '\0';
      puVar6[0x6a] = '\0';
      puVar6[0x6b] = '\0';
      puVar6[0x6c] = '\0';
      puVar6[0x6d] = '\0';
      puVar6[0x6e] = '\0';
      puVar6[0x6f] = '\0';
      puVar6[0x70] = '\0';
      puVar6[0x71] = '\0';
      puVar6[0x72] = '\0';
      puVar6[0x73] = '\0';
      puVar6[0x74] = '\0';
      puVar6[0x75] = '\0';
      puVar6[0x76] = '\0';
      puVar6[0x77] = '\0';
      puVar6[0x78] = '\0';
      puVar6[0x79] = '\0';
      puVar6[0x7a] = '\0';
      puVar6[0x7b] = '\0';
      puVar6[0x7c] = '\0';
      puVar6[0x7d] = '\0';
      puVar6[0x7e] = '\0';
      puVar6[0x7f] = '\0';
      lVar7 = (**(code **)(**(longlong **)(param_2->field_0x50 + 0x30) + 8))(*(void **)((param_2->field_0x50 + 0x30)));
      *(longlong *)(puVar6 + 0x20) = lVar7;
      if (lVar7 != 0) {
        puVar1 = (undefined8 *)param_2->field_0x68;
        uVar3 = puVar1[1];
        *(undefined8 *)(puVar6 + 0x50) = *puVar1;
        *(undefined8 *)(puVar6 + 0x58) = uVar3;
        uVar3 = puVar1[3];
        *(undefined8 *)(puVar6 + 0x60) = puVar1[2];
        *(undefined8 *)(puVar6 + 0x68) = uVar3;
        uVar3 = puVar1[5];
        *(undefined8 *)(puVar6 + 0x70) = puVar1[4];
        *(undefined8 *)(puVar6 + 0x78) = uVar3;
        for (uVar10 = 0; uVar10 < (uint)local_res10; uVar10 = uVar10 + 1) {
          puVar8 = D3DXCore__CAlloc__Alloc(D3DXShader__CNode__s_pAlloc,0x28,0x10);
          self = D3DXShader__CNode__s_pAlloc;
          if (puVar8 == (uchar *)0x0) goto LAB_1800d5774;
          puVar8[8] = '\x01';
          puVar8[9] = '\0';
          puVar8[10] = '\0';
          puVar8[0xb] = '\0';
          puVar8[0x10] = '\0';
          puVar8[0x11] = '\0';
          puVar8[0x12] = '\0';
          puVar8[0x13] = '\0';
          puVar8[0x14] = '\0';
          puVar8[0x15] = '\0';
          puVar8[0x16] = '\0';
          puVar8[0x17] = '\0';
          puVar8[0x18] = '\0';
          puVar8[0x19] = '\0';
          puVar8[0x1a] = '\0';
          puVar8[0x1b] = '\0';
          puVar8[0x1c] = '\0';
          puVar8[0x1d] = '\0';
          puVar8[0x1e] = '\0';
          puVar8[0x1f] = '\0';
          *(undefined ***)puVar8 = &D3DXShader__CNodeList___vftable_;
          puVar8[0x20] = '\0';
          puVar8[0x21] = '\0';
          puVar8[0x22] = '\0';
          puVar8[0x23] = '\0';
          puVar8[0x24] = '\0';
          puVar8[0x25] = '\0';
          puVar8[0x26] = '\0';
          puVar8[0x27] = '\0';
          puVar9 = D3DXCore__CAlloc__Alloc(self,0x68,0x10);
          if (puVar9 == (uchar *)0x0) goto LAB_1800d5774;
          puVar9[8] = '\x0e';
          puVar9[9] = '\0';
          puVar9[10] = '\0';
          puVar9[0xb] = '\0';
          *(undefined ***)puVar9 = &D3DXShader__CNodeValue___vftable_;
          puVar9[0x10] = '\0';
          puVar9[0x11] = '\0';
          puVar9[0x12] = '\0';
          puVar9[0x13] = '\0';
          puVar9[0x14] = '\0';
          puVar9[0x15] = '\0';
          puVar9[0x16] = '\0';
          puVar9[0x17] = '\0';
          puVar9[0x18] = '\0';
          puVar9[0x19] = '\0';
          puVar9[0x1a] = '\0';
          puVar9[0x1b] = '\0';
          puVar9[0x1c] = '\0';
          puVar9[0x1d] = '\0';
          puVar9[0x1e] = '\0';
          puVar9[0x1f] = '\0';
          puVar9[0x20] = '\0';
          puVar9[0x21] = '\0';
          puVar9[0x22] = '\0';
          puVar9[0x23] = '\0';
          puVar9[0x24] = '\0';
          puVar9[0x25] = '\0';
          puVar9[0x26] = '\0';
          puVar9[0x27] = '\0';
          puVar9[0x28] = '\0';
          puVar9[0x29] = '\0';
          puVar9[0x2a] = '\0';
          puVar9[0x2b] = '\0';
          puVar9[0x2c] = '\0';
          puVar9[0x2d] = '\0';
          puVar9[0x2e] = '\0';
          puVar9[0x2f] = '\0';
          puVar9[0x30] = '\0';
          puVar9[0x31] = '\0';
          puVar9[0x32] = '\0';
          puVar9[0x33] = '\0';
          puVar9[0x34] = '\0';
          puVar9[0x35] = '\0';
          puVar9[0x36] = '\0';
          puVar9[0x37] = '\0';
          puVar9[0x38] = '\0';
          puVar9[0x39] = '\0';
          puVar9[0x3a] = '\0';
          puVar9[0x3b] = '\0';
          puVar9[0x3c] = '\0';
          puVar9[0x3d] = '\0';
          puVar9[0x3e] = '\0';
          puVar9[0x3f] = '\0';
          puVar9[0x40] = '\0';
          puVar9[0x41] = '\0';
          puVar9[0x42] = '\0';
          puVar9[0x43] = '\0';
          puVar9[0x44] = '\0';
          puVar9[0x45] = '\0';
          puVar9[0x46] = '\0';
          puVar9[0x47] = '\0';
          puVar9[0x48] = '\0';
          puVar9[0x49] = '\0';
          puVar9[0x4a] = '\0';
          puVar9[0x4b] = '\0';
          puVar9[0x4c] = '\0';
          puVar9[0x4d] = '\0';
          puVar9[0x4e] = '\0';
          puVar9[0x4f] = '\0';
          puVar9[0x50] = '\0';
          puVar9[0x51] = '\0';
          puVar9[0x52] = '\0';
          puVar9[0x53] = '\0';
          puVar9[0x54] = '\0';
          puVar9[0x55] = '\0';
          puVar9[0x56] = '\0';
          puVar9[0x57] = '\0';
          puVar9[0x58] = '\0';
          puVar9[0x59] = '\0';
          puVar9[0x5a] = '\0';
          puVar9[0x5b] = '\0';
          puVar9[0x5c] = '\0';
          puVar9[0x5d] = '\0';
          puVar9[0x5e] = '\0';
          puVar9[0x5f] = '\0';
          puVar9[0x60] = '\0';
          puVar9[0x61] = '\0';
          puVar9[0x62] = '\0';
          puVar9[99] = '\0';
          puVar9[100] = '\0';
          puVar9[0x65] = '\0';
          puVar9[0x66] = '\0';
          puVar9[0x67] = '\0';
          puVar9[0x20] = '\x03';
          puVar9[0x21] = '\0';
          puVar9[0x22] = '\0';
          puVar9[0x23] = '\0';
          *(uchar **)(puVar8 + 0x10) = puVar9;
          *(undefined8 *)(puVar8 + 0x18) = *(undefined8 *)(puVar6 + 0x38);
          *(uchar **)(puVar6 + 0x38) = puVar8;
        }
        local_res10 = *(CNode **)(puVar6 + 0x38);
        lVar5 = InitializeNodes(&local_res10,*(CNode **)(param_2->field_0x50 + 0x30),
                                (uint *)(puVar6 + 0x28),(uint *)(puVar6 + 0x2c));
        if (lVar5 < 0) {
          return lVar5;
        }
        *(uchar **)(param_2->field_0x50 + 0x40) = puVar6;
        goto LAB_1800d571e;
      }
    }
LAB_1800d5774:
    lVar5 = -0x7ff8fff2;
  }
  else {
LAB_1800d571e:
    lVar7 = *(longlong *)(param_2->field_0x50 + 0x40);
    if ((*(int *)(lVar7 + 8) == 0xd) && (*(int *)(lVar7 + 0x30) == 0)) {
      do {
        lVar2 = *(longlong *)(lVar7 + 0x38);
        if ((lVar2 == 0) ||
           (((*(int *)(lVar2 + 8) != 1 || (lVar2 = *(longlong *)(lVar2 + 0x10), lVar2 == 0)) ||
            (*(int *)(lVar2 + 8) != 0xd)))) break;
        lVar7 = lVar2;
      } while (*(int *)(lVar2 + 0x30) == 0);
      if (((*(int *)(lVar7 + 0x30) == 0) && (lVar7 = *(longlong *)(lVar7 + 0x38), lVar7 != 0)) &&
         (*(int *)(lVar7 + 8) == 1)) {
        param_2->field_0x30 = lVar7;
        return lVar5;
      }
    }
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects__Compiler__InitializeNodes
// Address: 1800d57a0   Size: 665 bytes
// Mangled: ?InitializeNodes@Compiler@D3DXEffects@@YAJPEAPEAVCNode@D3DXShader@@PEAV34@PEAI2@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__InitializeNodes(class D3DXShader__CNode * __ptr64 *
   __ptr64,class D3DXShader__CNode * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64) */

long __cdecl
D3DXEffects__Compiler__InitializeNodes(CNode **param_1,CNode *param_2,uint *param_3,uint *param_4)

{
  CNode *pCVar1;
  longlong lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint local_res10 [2];
  uint local_28 [4];
  
  lVar3 = 0;
  iVar4 = *(int *)&param_2->field_0x8;
  if (iVar4 == 1) {
    *param_3 = 1;
    *param_4 = 0;
    while( true ) {
      if (param_2 == (CNode *)0x0) {
        return lVar3;
      }
      local_28[0] = 0;
      local_res10[0] = 0;
      if ((((((*(int *)&param_2->field_0x8 != 1) ||
             (lVar2 = *(longlong *)param_2[1].pad_0x0, lVar2 == 0)) || (*(int *)(lVar2 + 8) != 6))
           || ((*(int *)(lVar2 + 0x20) != 1 || (lVar2 = *(longlong *)(lVar2 + 0x30), lVar2 == 0))))
          || (*(int *)(lVar2 + 8) != 0xb)) || (*(CNode **)(lVar2 + 0x30) == (CNode *)0x0)) break;
      lVar3 = InitializeNodes(param_1,*(CNode **)(lVar2 + 0x30),local_28,local_res10);
      if (lVar3 < 0) {
        return lVar3;
      }
      *param_4 = *param_4 + local_res10[0] * local_28[0];
      param_2 = (CNode *)param_2[1].field_0x8;
    }
  }
  else {
    if (iVar4 == 8) {
      uVar5 = 0;
      while( true ) {
        if (*(uint *)&param_2[2].field_0x8 <= uVar5) {
          *param_4 = *(uint *)&param_2[2].field_0x8 * *param_3 * *param_4;
          *param_3 = 1;
          return lVar3;
        }
        lVar3 = InitializeNodes(param_1,*(CNode **)param_2[2].pad_0x0,param_3,param_4);
        if (lVar3 < 0) break;
        uVar5 = uVar5 + 1;
      }
      return lVar3;
    }
    if (iVar4 == 9) {
      iVar4 = *(int *)param_2[2].pad_0x0;
      if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
        *param_3 = *(uint *)&param_2[2].field_0x8;
        uVar5 = *(uint *)((longlong)&param_2[2].field_0x8 + 4);
      }
      else {
        if (iVar4 != 3) {
          return -0x7fffbffb;
        }
        *param_3 = 1;
        uVar5 = 1;
      }
      *param_4 = uVar5;
      uVar5 = 0;
      do {
        if (*param_3 * *param_4 <= uVar5) {
          return 0;
        }
        pCVar1 = *param_1;
        lVar2 = *(longlong *)pCVar1[1].pad_0x0;
        *(undefined8 *)(lVar2 + 0x20) = 0;
        *(undefined8 *)(lVar2 + 0x28) = 0;
        *(undefined8 *)(lVar2 + 0x30) = 0;
        iVar4 = *(int *)(param_2[2].pad_0x0 + 4);
        if (0xf < iVar4) {
          if (iVar4 < 0x18) {
            if (iVar4 != 0x17) {
              if (((iVar4 == 0x10) || (iVar4 == 0x11)) || ((iVar4 == 0x12 || (iVar4 == 0x13))))
              goto LAB_1800d594e;
              if ((iVar4 != 0x14) && (iVar4 = iVar4 + -0x15, iVar4 != 0)) goto LAB_1800d5915;
            }
          }
          else if (iVar4 != 0x18) {
            if ((((iVar4 == 0x19) || (iVar4 == 0x1a)) || (iVar4 == 0x1b)) ||
               (iVar4 = iVar4 + -0x1c, iVar4 == 0)) goto LAB_1800d594e;
LAB_1800d5915:
            if (iVar4 != 1) {
              return -0x7fffbffb;
            }
          }
          *(undefined4 *)(*(longlong *)pCVar1[1].pad_0x0 + 0x20) = 4;
          goto LAB_1800d5925;
        }
        if (iVar4 == 0xf) {
LAB_1800d594e:
          *(undefined4 *)(*(longlong *)pCVar1[1].pad_0x0 + 0x20) = 5;
        }
        else {
          if (iVar4 < 8) {
            if (iVar4 != 7) {
              if (iVar4 == 0) {
                *(undefined4 *)(*(longlong *)pCVar1[1].pad_0x0 + 0x20) = 0;
              }
              else {
                if (((iVar4 != 1) && (iVar4 != 2)) && ((iVar4 != 3 && (iVar4 != 4)))) {
                  if ((iVar4 != 5) && (iVar4 != 6)) {
                    return -0x7fffbffb;
                  }
                  goto LAB_1800d586d;
                }
                *(undefined4 *)(*(longlong *)pCVar1[1].pad_0x0 + 0x20) = 1;
              }
              goto LAB_1800d5925;
            }
          }
          else if (iVar4 != 8) {
            if ((((iVar4 == 9) || (iVar4 == 10)) || (iVar4 == 0xb)) || (iVar4 == 0xc)) {
              *(undefined4 *)(*(longlong *)pCVar1[1].pad_0x0 + 0x20) = 3;
              goto LAB_1800d5925;
            }
            if ((iVar4 != 0xd) && (iVar4 != 0xe)) {
              return -0x7fffbffb;
            }
            goto LAB_1800d594e;
          }
LAB_1800d586d:
          *(undefined4 *)(*(longlong *)pCVar1[1].pad_0x0 + 0x20) = 2;
        }
LAB_1800d5925:
        uVar5 = uVar5 + 1;
        *param_1 = (CNode *)pCVar1[1].field_0x8;
      } while( true );
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__Compiler__SetF
// Address: 1800d7590   Size: 89 bytes
// Mangled: ?SetF@Compiler@D3DXEffects@@YAJPEAVCNode@D3DXShader@@M@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__SetF(class D3DXShader__CNode * __ptr64,float) */

long __cdecl D3DXEffects__Compiler__SetF(CNode *param_1,float param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)param_1[1].pad_0x0;
  iVar2 = *(int *)(lVar1 + 0x20);
  if (iVar2 == 0) {
    iVar2 = 0;
    if (param_2 != 0.0) {
      iVar2 = 1;
    }
  }
  else if (iVar2 == 1) {
    iVar2 = (int)param_2;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        *(double *)(lVar1 + 0x28) = (double)param_2;
        return 0;
      }
      return -0x7789f794;
    }
    iVar2 = (int)(longlong)param_2;
  }
  *(int *)(lVar1 + 0x28) = iVar2;
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__SetMat
// Address: 1800d7a9c   Size: 213 bytes
// Mangled: ?SetMat@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__SetMat(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__SetMat(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar7 = uVar1;
    if (4 < uVar1) {
      uVar7 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    do {
      for (uVar5 = 0; uVar6 = (uint)uVar5, uVar6 < uVar7; uVar5 = (ulonglong)((int)uVar5 + 1)) {
        for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
          lVar3 = SetF(param_2,*(float *)(param_3 + (ulonglong)(uVar6 + (int)uVar5 * 4) * 4));
          if (lVar3 < 0) {
            return lVar3;
          }
          param_2 = (CNode *)param_2[1].field_0x8;
        }
        if (uVar6 < uVar2) {
          uVar4 = (ulonglong)(uVar2 - uVar6);
          do {
            param_2 = (CNode *)param_2[1].field_0x8;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      if (uVar6 < uVar1) {
        uVar5 = (ulonglong)(uVar1 - uVar6);
        do {
          if (uVar2 != 0) {
            uVar4 = (ulonglong)uVar2;
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_3 = param_3 + 0x40;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__SetMatPtr
// Address: 1800d7b78   Size: 256 bytes
// Mangled: ?SetMatPtr@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__SetMatPtr(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__SetMatPtr(SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar6 = uVar1;
    if (4 < uVar1) {
      uVar6 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    do {
      if (*param_3 == (D3DXMATRIX *)0x0) {
        if (uVar1 != 0) {
          uVar5 = (ulonglong)uVar1;
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else {
        for (uVar5 = 0; uVar7 = (uint)uVar5, uVar7 < uVar6; uVar5 = (ulonglong)((int)uVar5 + 1)) {
          for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1) {
            lVar3 = SetF(param_2,*(float *)(*param_3 + (ulonglong)(uVar7 + (int)uVar5 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            param_2 = (CNode *)param_2[1].field_0x8;
          }
          if (uVar7 < uVar2) {
            uVar4 = (ulonglong)(uVar2 - uVar7);
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        if (uVar7 < uVar1) {
          uVar5 = (ulonglong)(uVar1 - uVar7);
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__SetMatT
// Address: 1800d7c80   Size: 213 bytes
// Mangled: ?SetMatT@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__SetMatT(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__SetMatT(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar7 = uVar1;
    if (4 < uVar1) {
      uVar7 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    do {
      for (uVar5 = 0; uVar6 = (uint)uVar5, uVar6 < uVar7; uVar5 = (ulonglong)((int)uVar5 + 1)) {
        for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
          lVar3 = SetF(param_2,*(float *)(param_3 + (ulonglong)((int)uVar5 + uVar6 * 4) * 4));
          if (lVar3 < 0) {
            return lVar3;
          }
          param_2 = (CNode *)param_2[1].field_0x8;
        }
        if (uVar6 < uVar2) {
          uVar4 = (ulonglong)(uVar2 - uVar6);
          do {
            param_2 = (CNode *)param_2[1].field_0x8;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      if (uVar6 < uVar1) {
        uVar5 = (ulonglong)(uVar1 - uVar6);
        do {
          if (uVar2 != 0) {
            uVar4 = (ulonglong)uVar2;
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_3 = param_3 + 0x40;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__SetMatTPtr
// Address: 1800d7d5c   Size: 256 bytes
// Mangled: ?SetMatTPtr@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__SetMatTPtr(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__SetMatTPtr(SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar6 = uVar1;
    if (4 < uVar1) {
      uVar6 = 4;
    }
    uVar8 = uVar2;
    if (4 < uVar2) {
      uVar8 = 4;
    }
    do {
      if (*param_3 == (D3DXMATRIX *)0x0) {
        if (uVar1 != 0) {
          uVar5 = (ulonglong)uVar1;
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else {
        for (uVar5 = 0; uVar7 = (uint)uVar5, uVar7 < uVar6; uVar5 = (ulonglong)((int)uVar5 + 1)) {
          for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1) {
            lVar3 = SetF(param_2,*(float *)(*param_3 + (ulonglong)((int)uVar5 + uVar7 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            param_2 = (CNode *)param_2[1].field_0x8;
          }
          if (uVar7 < uVar2) {
            uVar4 = (ulonglong)(uVar2 - uVar7);
            do {
              param_2 = (CNode *)param_2[1].field_0x8;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        if (uVar7 < uVar1) {
          uVar5 = (ulonglong)(uVar1 - uVar7);
          do {
            if (uVar2 != 0) {
              uVar4 = (ulonglong)uVar2;
              do {
                param_2 = (CNode *)param_2[1].field_0x8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__SetVec
// Address: 1800d86b8   Size: 129 bytes
// Mangled: ?SetVec@Compiler@D3DXEffects@@YAJPEAUSType@2@PEAVCNode@D3DXShader@@PEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler__SetVec(struct D3DXEffects__SType * __ptr64,class
   D3DXShader__CNode * __ptr64,struct D3DXVECTOR4 const * __ptr64,unsigned int) */

long __cdecl
D3DXEffects__Compiler__SetVec(SType *param_1,CNode *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)param_4;
  lVar2 = 0;
  if (param_4 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar1;
    if (4 < uVar1) {
      uVar4 = 4;
    }
    do {
      for (uVar3 = 0; uVar5 = (uint)uVar3, uVar5 < uVar4; uVar3 = (ulonglong)((int)uVar3 + 1)) {
        lVar2 = SetF(param_2,*(float *)(param_3 + uVar3 * 4));
        if (lVar2 < 0) {
          return lVar2;
        }
        param_2 = (CNode *)param_2[1].field_0x8;
      }
      if (uVar5 < uVar1) {
        uVar3 = (ulonglong)(uVar1 - uVar5);
        do {
          param_2 = (CNode *)param_2[1].field_0x8;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      param_3 = param_3 + 0x10;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 != 0);
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler___Get
// Address: 1800d8b98   Size: 566 bytes
// Mangled: ?_Get@Compiler@D3DXEffects@@YAJPEAPEAUSType@2@PEAPEAVCNode@D3DXShader@@PEAPEAEH@Z
// ==========================================================================
/* long __cdecl D3DXEffects__Compiler___Get(struct D3DXEffects__SType * __ptr64 * __ptr64,class
   D3DXShader__CNode * __ptr64 * __ptr64,unsigned char * __ptr64 * __ptr64,int) */

long __cdecl
D3DXEffects__Compiler___Get(SType **param_1,CNode **param_2,uchar **param_3,int param_4)

{
  int iVar1;
  int iVar2;
  SType *pSVar3;
  uchar *puVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  
  lVar5 = 0;
  pSVar3 = *param_1;
  iVar1 = *(int *)(pSVar3 + 4);
  iVar2 = *(int *)pSVar3;
  iVar8 = *(int *)(pSVar3 + 0x10);
  if (param_4 == 0) {
    if (iVar8 == 0) {
      iVar8 = 1;
    }
  }
  else {
    iVar8 = 1;
  }
  if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) {
    uVar6 = *(int *)(pSVar3 + 0x18) * *(int *)(pSVar3 + 0x14) * iVar8;
    if (iVar2 == 1) {
      uVar7 = 0;
      if (uVar6 != 0) {
        lVar9 = 0;
        do {
          if (*param_2 == (CNode *)0x0) break;
          uVar7 = uVar7 + 1;
          *(uint *)(*param_3 + lVar9) =
               (uint)(*(int *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28) != 0);
          lVar9 = lVar9 + 4;
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
        } while (uVar7 < uVar6);
      }
    }
    else if (iVar2 == 2) {
      uVar7 = 0;
      if (uVar6 != 0) {
        lVar9 = 0;
        do {
          if (*param_2 == (CNode *)0x0) break;
          uVar7 = uVar7 + 1;
          *(undefined4 *)(*param_3 + lVar9) =
               *(undefined4 *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28);
          lVar9 = lVar9 + 4;
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
        } while (uVar7 < uVar6);
      }
    }
    else {
      if (iVar2 != 3) goto LAB_1800d8cd7;
      uVar7 = 0;
      if (uVar6 != 0) {
        lVar9 = 0;
        do {
          if (*param_2 == (CNode *)0x0) break;
          uVar7 = uVar7 + 1;
          *(float *)(*param_3 + lVar9) =
               (float)*(double *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28);
          lVar9 = lVar9 + 4;
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
        } while (uVar7 < uVar6);
      }
    }
    *param_3 = *param_3 + (ulonglong)uVar6 * 4;
    *param_1 = *param_1 + 0x1c;
  }
  else {
    if (iVar1 == 4) {
      if (iVar8 != 0) {
        if (iVar2 == 4) {
          do {
            if (*param_2 == (CNode *)0x0) break;
            *(undefined8 *)*param_3 = *(undefined8 *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28);
            *param_3 = *param_3 + 8;
            *param_2 = (CNode *)(*param_2)[1].field_0x8;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        else {
          do {
            if (*param_2 == (CNode *)0x0) break;
            puVar4 = *param_3;
            puVar4[0] = '\0';
            puVar4[1] = '\0';
            puVar4[2] = '\0';
            puVar4[3] = '\0';
            puVar4[4] = '\0';
            puVar4[5] = '\0';
            puVar4[6] = '\0';
            puVar4[7] = '\0';
            *param_3 = *param_3 + 8;
            *param_2 = (CNode *)(*param_2)[1].field_0x8;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      *param_1 = *param_1 + 0x14;
      return 0;
    }
    if (iVar1 == 5) {
      uVar6 = *(uint *)(pSVar3 + 0x14);
      *param_1 = pSVar3 + 0x18;
      do {
        if (iVar8 == 0) {
          return lVar5;
        }
        *param_1 = pSVar3 + 0x18;
        for (uVar7 = 0; uVar7 < uVar6; uVar7 = uVar7 + 1) {
          lVar5 = D3DXEffects__Compiler___Get(param_1,param_2,param_3,0);
          if (lVar5 < 0) {
            return lVar5;
          }
        }
        iVar8 = iVar8 + -1;
      } while( true );
    }
LAB_1800d8cd7:
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

