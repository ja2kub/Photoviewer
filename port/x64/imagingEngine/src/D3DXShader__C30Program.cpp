// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__C30Program
#include "../types.h"

// ==========================================================================
// D3DXShader__C30Program__Constrain
// Address: 1801330a0   Size: 70 bytes
// Mangled: ?Constrain@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__Constrain(void) __ptr64 */

long __thiscall D3DXShader__C30Program__Constrain(C30Program *self)

{
  long lVar1;
  
  lVar1 = CShaderProgram__ConstrainPorts((CShaderProgram *)self);
  if (-1 < lVar1) {
    lVar1 = CProgram__RemoveDeadCode((CProgram *)self);
    if (-1 < lVar1) {
      lVar1 = CProgram__CompactArguments((CProgram *)self);
      if (-1 < lVar1) {
        lVar1 = CProgram__CompactInstructions((CProgram *)self);
        if (-1 < lVar1) {
          CShaderProgram__Reset((CShaderProgram *)self);
          lVar1 = 0;
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__C30Program__EmitObjectDCL
// Address: 180145e50   Size: 234 bytes
// Mangled: ?EmitObjectDCL@C30Program@D3DXShader@@MEAAJPEAVCArgument@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__C30Program__EmitObjectDCL(class D3DXShader__CArgument
   * __ptr64) __ptr64 */

long __thiscall D3DXShader__C30Program__EmitObjectDCL(C30Program *self,CArgument *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((*(int *)((longlong)&self->field_0x1b8 + 4) != 0) ||
     ((*(uint *)param_1->pad_0x0 & 0x10000000) != 0)) {
    return 0;
  }
  lVar1 = CShaderProgram__EmitInst((CShaderProgram *)self,0x200001f);
  if (lVar1 < 0) {
    return lVar1;
  }
  if (*(int *)((longlong)&param_1->field_0x38 + 4) == 0x200000) {
    uVar3 = 0x90000000;
  }
  else if (*(int *)((longlong)&param_1->field_0x38 + 4) == 0x400000) {
    uVar3 = 0xa0000000;
  }
  else {
    if (*(int *)((longlong)&param_1->field_0x38 + 4) != 0x800000) {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0x12ce,
                      "internal error: unexpected Alias on texture declaration");
      return -0x7fffbffb;
    }
    uVar3 = 0x98000000;
  }
  lVar1 = CShaderProgram__Emit((CShaderProgram *)self,uVar3);
  if ((-1 < lVar1) &&
     (lVar1 = (*self->vftable->EmitDest)
                        (self,*(uint *)((longlong)&param_1->field_0x8 + 4) & 0x7ff | 0xa0000800,
                         0xf0000,0), -1 < lVar1)) {
    lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self);
    lVar1 = 0;
    if (lVar2 < 0) {
      lVar1 = lVar2;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__C30Program__EmitSize
// Address: 180145f50   Size: 35 bytes
// Mangled: ?EmitSize@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__EmitSize(void) __ptr64 */

long __thiscall D3DXShader__C30Program__EmitSize(C30Program *self)

{
  uint *puVar1;
  
  puVar1 = (uint *)(self->field_0x160 + (ulonglong)*(uint *)&self->field_0x170 * 4);
  *puVar1 = *puVar1 | ((*(int *)&self->field_0x168 - *(uint *)&self->field_0x170) + -1) * 0x1000000;
  return 0;
}

// ==========================================================================
// D3DXShader__C30Program::GhidraQ_vector_deleting_destructor
// Address: 180148aa0   Size: 64 bytes
// Mangled: ??_EC30Program@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__C30Program::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__C30Program___vector_deleting_destructor_(C30Program *self,uint param_1)

{
  self->vftable = (C30Program_vtbl *)&D3DXShader_C30Program___vftable_;
  CShaderProgram__dtor_CShaderProgram((CShaderProgram *)self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXShader__C30Program__ConstrainPortsArgumentTest
// Address: 180148af0   Size: 159 bytes
// Mangled: ?ConstrainPortsArgumentTest@C30Program@D3DXShader@@MEAAJPEAVCInstruction@2@I@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__ConstrainPortsArgumentTest(class
   D3DXShader__CInstruction * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__C30Program__ConstrainPortsArgumentTest
          (C30Program *self,CInstruction *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)param_1->pad_0x0 & 0xfff00000;
  if (*(int *)(*(longlong *)
                (self->field_0x20 +
                (ulonglong)
                *(uint *)(param_1->field_0x8 +
                         (ulonglong)((*(uint *)param_1->pad_0x0 & 0xfffff) * param_2) * 4) * 8) +
              0x78) != 0x11) {
    return 0;
  }
  if (uVar1 == 0x30000000) {
    if (param_2 != 0) {
      return 0;
    }
  }
  else if (((((uVar1 != 0x10f00000) && (uVar1 != 0x73500000)) && (uVar1 != 0x73600000)) &&
           ((uVar1 != 0x73700000 && (uVar1 != 0x73800000)))) &&
          ((uVar1 != 0x74400000 && ((uVar1 != 0x74500000 && (uVar1 != 0x74600000)))))) {
    return (long)(uVar1 == 0x74700000);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__C30Program__DestMask
// Address: 180148ba0   Size: 419 bytes
// Mangled: ?DestMask@C30Program@D3DXShader@@MEAAJPEAIIPEAKH@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__DestMask(unsigned int * __ptr64,unsigned
   int,unsigned long * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__C30Program__DestMask
          (C30Program *self,uint *param_1,uint param_2,ulong *param_3,int param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint *puVar9;
  ulonglong uVar10;
  
  lVar7 = 0;
  uVar8 = (ulonglong)param_2;
  puVar1 = &self->field_0x20;
  if (param_4 == 0) {
    uVar6 = (*(uint *)(*(longlong *)(*puVar1 + (ulonglong)*param_1 * 8) + 0x3c) & 0x200) << 0xb;
    if (param_2 != 0) {
      uVar10 = uVar8;
      puVar9 = param_1;
      do {
        uVar5 = 0;
        iVar3 = *(int *)(*(longlong *)(*puVar1 + (ulonglong)*puVar9 * 8) + 0x10);
        if (iVar3 == 0) {
          uVar5 = 0x10000;
        }
        else if (iVar3 == 1) {
          uVar5 = 0x20000;
        }
        else if (iVar3 == 2) {
          uVar5 = 0x40000;
        }
        else if (iVar3 == 3) {
          uVar5 = 0x80000;
        }
        if ((uVar6 & uVar5) != 0) {
          CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x12d5,
                          "internal error: overlapping output writes");
        }
        uVar6 = uVar6 | uVar5;
        puVar9 = puVar9 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  else {
    uVar6 = 0xf0000;
  }
  if ((*(byte *)&self->field_0x88 & 0x40) == 0) {
    if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 0x20) == 0) {
      uVar5 = 0;
      if (param_2 != 0) {
        puVar9 = param_1;
        do {
          puVar4 = *(uint **)(*puVar1 + (ulonglong)*puVar9 * 8);
          if (((*puVar4 & 0x2000000) == 0) &&
             ((((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar4[1] * 8) + 8) & 1) == 0
               || (puVar4[0x12] == 0xffffffff)) || (puVar4[0x15] != 0xffffffff)))) break;
          uVar5 = uVar5 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar5 < param_2);
      }
      if (uVar5 != param_2) goto LAB_180148ceb;
    }
    uVar6 = uVar6 | 0x200000;
  }
LAB_180148ceb:
  if ((((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) && (self->field_0x180 != 0)) &&
     (param_2 != 0)) {
    do {
      lVar2 = lVar7 + (ulonglong)(*(int *)&self->field_0x188 - 1) * 8;
      puVar9 = param_1 + lVar7;
      lVar7 = lVar7 + 1;
      *(uint *)(self->field_0x180 + 0xc + lVar2 * 4) = *puVar9;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  *param_3 = uVar6;
  return 0;
}

// ==========================================================================
// D3DXShader__C30Program__DestRegister
// Address: 180148d50   Size: 90 bytes
// Mangled: ?DestRegister@C30Program@D3DXShader@@MEAAJPEAVCArgument@2@PEAK1PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__C30Program__DestRegister(class D3DXShader__CArgument
   * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__C30Program__DestRegister
          (C30Program *self,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  
  lVar1 = CShaderProgram__DestRegister((CShaderProgram *)self,param_1,param_2,param_3,param_4);
  if (-1 < lVar1) {
    iVar2 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
    if (iVar2 == 0x11) {
      *param_4 = 1;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__C30Program__EmitDCL
// Address: 180148dc0   Size: 1283 bytes
// Mangled: ?EmitDCL@C30Program@D3DXShader@@MEAAJPEAVCArgument@2@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__C30Program__EmitDCL(class D3DXShader__CArgument *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall D3DXShader__C30Program__EmitDCL(C30Program *self,CArgument *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  D3DX_SEMANTIC *pDVar6;
  longlong lVar7;
  uint *puVar8;
  CD3DXNEW *pCVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  char *pcVar14;
  undefined1 auStack_b8[32];
  uint *local_98;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  ulong *local_78;
  uint local_70 [4];
  CD3DXNEW local_60 [31];
  undefined1 local_41;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_b8;
  local_78 = param_2;
  uVar2 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  uVar4 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
    local_88 = 0;
    if (uVar2 < 9) {
      if (uVar2 == 8) {
        uVar10 = 7;
      }
      else {
        if (uVar2 == 0) {
          return 1;
        }
        if (uVar2 == 1) {
          uVar10 = 0;
        }
        else if (uVar2 == 2) {
          uVar10 = 1;
        }
        else if (uVar2 == 3) {
          uVar10 = 2;
        }
        else if (uVar2 == 4) {
          uVar10 = 3;
        }
        else if (uVar2 == 5) {
          uVar10 = 4;
        }
        else if (uVar2 == 6) {
          uVar10 = 5;
        }
        else {
          if (uVar2 != 7) goto LAB_180149066;
          uVar10 = 6;
        }
      }
LAB_180149060:
      if (uVar4 < 0x10) {
LAB_18014909d:
        uVar1 = *(uint *)param_1->pad_0x0;
        uVar10 = uVar10 | (uVar4 | 0xffff8000) << 0x10;
        lVar3 = CShaderProgram__EmitInst((CShaderProgram *)self,0x1f);
        if (lVar3 < 0) {
          return lVar3;
        }
        lVar3 = CShaderProgram__Emit((CShaderProgram *)self,uVar10);
        if (lVar3 < 0) {
          return lVar3;
        }
        local_80 = 0;
        local_7c = 0;
        if ((*(byte *)(*(longlong *)
                        (self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8) + 8) &
            0x10) == 0) {
          local_98 = &local_88;
          iVar5 = (*self->vftable->FindOutput)(self,param_1,&local_7c,&local_80);
          if (iVar5 < 0) {
            return iVar5;
          }
          local_88 = 0;
        }
        else {
          local_88 = local_88 | -(uint)((*(uint *)&self->field_0x88 >> 6 & 1) != 0);
          iVar5 = (*self->vftable->FindInput)();
          if (iVar5 < 0) {
            return iVar5;
          }
        }
        uVar11 = 0;
        uVar4 = 0;
        local_70[0] = 0xffffffff;
        local_70[1] = 0xffffffff;
        local_70[2] = 0xffffffff;
        local_70[3] = 0xffffffff;
        if (*(int *)&self->field_0xc != 0) {
          iVar5 = *(int *)(param_1->pad_0x0 + 4);
          plVar12 = (longlong *)self->field_0x20;
          do {
            lVar13 = *plVar12;
            if (((iVar5 == *(int *)(lVar13 + 4)) &&
                (*(int *)&param_1->field_0x8 == *(int *)(lVar13 + 8))) &&
               (*(int *)((longlong)&param_1->field_0x8 + 4) == *(int *)(lVar13 + 0xc))) {
              local_70[*(uint *)(lVar13 + 0x10)] = uVar4;
            }
            uVar4 = uVar4 + 1;
            plVar12 = plVar12 + 1;
          } while (uVar4 < *(uint *)&self->field_0xc);
        }
        puVar8 = local_70;
        lVar13 = 4;
        do {
          if (*puVar8 != 0xffffffff) {
            local_70[uVar11] = *puVar8;
            uVar11 = (ulonglong)((int)uVar11 + 1);
          }
          puVar8 = puVar8 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
        local_84 = 0;
        local_98 = (uint *)CONCAT44(GhidraSub((void *)&(local_98), 4, 4),local_88);
        iVar5 = (*self->vftable->DestMask)(self,local_70,uVar11,&local_84);
        if (iVar5 < 0) {
          return iVar5;
        }
        uVar4 = (*self->vftable->MakeSemantic)(self,4,0);
        if ((uVar10 & 0x7fffffff) == uVar4) {
          local_84 = local_84 | 0xf0000;
        }
        local_84 = local_84 & 0xffefffff;
        if (((*(byte *)&self->field_0x88 & 0x40) == 0) &&
           ((*(uint *)param_1->pad_0x0 & 0x2000000) != 0 ||
            (*(byte *)((longlong)&self->field_0xf0 + 4) & 0x20) != 0)) {
          local_84 = local_84 | 0x200000;
        }
        iVar5 = (*self->vftable->EmitDest)
                          (self,((local_80 | 0xfffffff8) << 0x14 | local_80 & 0x18) << 8 |
                                local_7c & 0x7ff | uVar1 >> 2 & 0x400000,local_84,0);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = (*self->vftable->EmitSize)(self);
        if (iVar5 < 0) {
          return iVar5;
        }
        lVar3 = CShaderProgram__ValidateInst((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
        if (param_2 != (ulong *)0x0) {
          *param_2 = uVar10;
        }
        goto LAB_180148f82;
      }
    }
    else {
      uVar10 = 9;
      if (uVar2 != 9) {
        if (uVar2 != 10) {
          if (uVar2 == 0xb) {
            uVar10 = 10;
          }
          else if (uVar2 == 0xc) {
            uVar10 = 0xb;
          }
          else if (uVar2 == 0xd) {
            uVar10 = 0xc;
          }
          else if (uVar2 == 0xe) {
            uVar10 = 0xd;
          }
          else if (uVar2 == 0x11) {
            uVar10 = 0x80000000;
            local_88 = 1;
          }
          else {
            if (uVar2 != 0x12) goto LAB_180149066;
            uVar10 = 0x80000000;
          }
        }
        goto LAB_180149060;
      }
      uVar10 = 8;
      if (uVar4 == 0) goto LAB_18014909d;
    }
LAB_180149066:
    lVar3 = -0x7fffbffb;
  }
  else {
    if (*(int *)&param_1->field_0x78 != -1) {
      if (uVar2 != 0xffff) {
        pcVar14 = "v_%s%d";
        if ((*(byte *)(*(longlong *)
                        (self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8) + 8) &
            0x10) == 0) {
          pcVar14 = "o_%s%d";
        }
        pDVar6 = CShaderProgram__FindSemantic((CShaderProgram *)self,uVar2);
        local_98 = (uint *)CONCAT44(GhidraSub((void *)&(local_98), 4, 4),uVar4);
        StringCbPrintfA((char *)local_60,0x20,pcVar14,*(undefined8 *)pDVar6);
        local_41 = 0;
        pCVar9 = local_60;
        lVar3 = CFragmentRegisterAllocator__AddElement
                          ((CFragmentRegisterAllocator *)&self->field_0x260,(char *)pCVar9,
                           *(uint *)((longlong)&param_1->field_0x8 + 4),1);
        if (lVar3 < 0) {
          return lVar3;
        }
        *(int *)&self->field_0x298 = *(int *)&self->field_0x298 + 1;
        if ((((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) &&
            (lVar13 = param_1->field_0x60, lVar13 != 0)) && (*(int *)(lVar13 + 8) == 6)) {
          lVar13 = *(longlong *)(lVar13 + 0x28);
          if (*(int *)(lVar13 + 8) == 3) {
            lVar7 = -1;
            do {
              lVar7 = lVar7 + 1;
            } while (*(char *)(*(longlong *)(lVar13 + 0x28) + lVar7) != '\0');
            uVar4 = (int)lVar7 + 3;
            pcVar14 = operator_new((ulonglong)uVar4,pCVar9);
            if (pcVar14 == (char *)0x0) {
              return -0x7ff8fff2;
            }
            StringCbPrintfA(pcVar14,(ulonglong)uVar4,"n_%s",*(undefined8 *)(lVar13 + 0x28));
            lVar3 = CFragmentRegisterAllocator__AddElement
                              ((CFragmentRegisterAllocator *)&self->field_0x260,pcVar14,
                               *(uint *)((longlong)&param_1->field_0x8 + 4),1);
            BasePrivate__Delete(pcVar14);
            if (lVar3 < 0) {
              return lVar3;
            }
            *(int *)&self->field_0x298 = *(int *)&self->field_0x298 + 1;
          }
          param_2 = local_78;
        }
      }
      if (param_2 != (ulong *)0x0) {
        *param_2 = *(ulong *)&param_1->field_0x78;
      }
    }
LAB_180148f82:
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__C30Program__EmitInstructions
// Address: 1801492d0   Size: 1711 bytes
// Mangled: ?EmitInstructions@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__EmitInstructions(void) __ptr64 */

long __thiscall D3DXShader__C30Program__EmitInstructions(C30Program *self)

{
  uint *puVar1;
  longlong lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulonglong uVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar10;
  ulong in_stack_ffffffffffffffe8;
  int in_stack_fffffffffffffff0;
  
  uVar7 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      *(int *)&self->field_0x140 = (int)uVar7;
      self->field_0x148 = *(undefined8 *)(self->field_0x28 + uVar7 * 8);
      CShaderProgram__SortInstruction((CShaderProgram *)self);
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
    } while (uVar8 < *(uint *)&self->field_0x10);
  }
  uVar7 = 0;
  do {
    uVar8 = (uint)uVar7;
    if (*(uint *)&self->field_0x10 <= uVar8) {
      return 0;
    }
    *(uint *)&self->field_0x140 = uVar8;
    puVar1 = *(uint **)(self->field_0x28 + uVar7 * 8);
    self->field_0x148 = puVar1;
    lVar2 = *(longlong *)(puVar1 + 0x16);
    if ((lVar2 != 0) && (*(int *)(lVar2 + 8) == 0xd)) {
      self->field_0x150 = lVar2 + 0x50;
    }
    if ((*(ushort *)&self->field_0xf0 < 0x200) && ((*puVar1 & 0xfff00000) != 0)) {
      for (uVar7 = 0; (uint)uVar7 < puVar1[1]; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
        uVar4 = *(uint *)(*(longlong *)
                           (self->field_0x20 +
                           (ulonglong)*(uint *)(*(longlong *)(puVar1 + 2) + uVar7 * 4) * 8) + 8);
        if (uVar4 != 0xffffffff) {
          lVar3 = CVSProgram__EmitAddress((CVSProgram *)self,uVar4);
          if (lVar3 < 0) {
            return lVar3;
          }
          break;
        }
      }
    }
    puVar1 = (uint *)self->field_0x148;
    uVar4 = *puVar1 & 0xfff00000;
    if (0x60f00000 < uVar4) {
      if (0x73400000 < uVar4) {
        if (uVar4 < 0x73f00001) {
          if (uVar4 != 0x73f00000) {
            if (uVar4 < 0x73a00001) {
              if (uVar4 != 0x73a00000) {
                if (((uVar4 == 0x73500000) || (uVar4 == 0x73600000)) ||
                   ((uVar4 == 0x73700000 || (uVar4 == 0x73800000)))) goto LAB_180149888;
                if (uVar4 != 0x73900000) goto LAB_180149939;
              }
            }
            else if ((uVar4 != 0x73b00000) && (uVar4 != 0x73c00000)) {
              if (uVar4 != 0x73d00000) {
                bVar10 = uVar4 == 0x73e00000;
LAB_1801498ac:
                if (!bVar10) goto LAB_180149939;
              }
              goto LAB_1801498b2;
            }
            iVar5 = CShaderProgram__EmitANDIF((CShaderProgram *)self);
            goto LAB_1801498ba;
          }
        }
        else if (uVar4 != 0x74000000) {
          if (uVar4 == 0x74100000) {
            iVar5 = CShaderProgram__EmitLOOP_INC((CShaderProgram *)self);
          }
          else if (uVar4 == 0x74200000) {
            iVar5 = CShaderProgram__EmitLOOP((CShaderProgram *)self);
          }
          else if ((((uVar4 == 0x74400000) || (uVar4 == 0x74500000)) || (uVar4 == 0x74600000)) ||
                  (uVar4 == 0x74700000)) {
            iVar5 = CShaderProgram__EmitBREAK((CShaderProgram *)self);
          }
          else if (uVar4 == 0x74a00000) {
            iVar5 = CShaderProgram__EmitENDLOOP_INC((CShaderProgram *)self);
          }
          else {
            if (uVar4 != 0x74b00000) goto LAB_180149939;
            iVar5 = CShaderProgram__EmitENDLOOP((CShaderProgram *)self);
          }
          goto LAB_1801498ba;
        }
LAB_1801498b2:
        iVar5 = CShaderProgram__EmitANDELSE((CShaderProgram *)self);
        goto LAB_1801498ba;
      }
      if (uVar4 == 0x73400000) {
        iVar5 = CShaderProgram__EmitANDENDIF((CShaderProgram *)self);
        goto LAB_1801498ba;
      }
      if (0x70600000 < uVar4) {
        if (uVar4 < 0x70d00001) {
          if (uVar4 == 0x70d00000) {
            iVar5 = CShaderProgram__EmitPOW((CShaderProgram *)self);
          }
          else {
            if (uVar4 == 0x70700000) goto LAB_18014977c;
            if (uVar4 != 0x70800000) {
              if (uVar4 == 0x70900000) {
                uVar6 = 0x11;
              }
              else {
                if (uVar4 != 0x70b00000) {
                  if (uVar4 == 0x70c00000) goto LAB_1801497d7;
                  goto LAB_180149939;
                }
LAB_1801494f1:
                uVar6 = 10;
              }
              goto LAB_1801494f6;
            }
            iVar5 = CShaderProgram__EmitDP2ADD((CShaderProgram *)self);
          }
        }
        else {
          if (uVar4 == 0x73000000) {
            iVar5 = 0;
          }
          else {
            if (uVar4 == 0x73100000) goto LAB_1801498b2;
            if (uVar4 != 0x73200000) {
              bVar10 = uVar4 == 0x73300000;
              goto LAB_1801498ac;
            }
            iVar5 = 1;
          }
          iVar5 = CShaderProgram__EmitANDIFBOOL((CShaderProgram *)self,iVar5);
        }
        goto LAB_1801498ba;
      }
      if (uVar4 == 0x70600000) {
LAB_18014977c:
        iVar5 = CShaderProgram__EmitMAT((CShaderProgram *)self);
        goto LAB_1801498ba;
      }
      if (0x70100000 < uVar4) {
        if (uVar4 == 0x70200000) {
          iVar5 = CShaderProgram__EmitNRM((CShaderProgram *)self);
        }
        else {
          if ((uVar4 != 0x70300000) && (uVar4 != 0x70400000)) {
            if (uVar4 == 0x70500000) goto LAB_18014977c;
            goto LAB_180149939;
          }
          iVar5 = CShaderProgram__EmitMAD((CShaderProgram *)self);
        }
        goto LAB_1801498ba;
      }
      if (uVar4 == 0x70100000) {
        iVar5 = CShaderProgram__EmitLRP((CShaderProgram *)self);
        goto LAB_1801498ba;
      }
      if (uVar4 == 0x61000000) goto LAB_180149742;
      if (uVar4 == 0x61100000) goto LAB_180149728;
      if (uVar4 == 0x61200000) goto LAB_180149616;
      if (uVar4 == 0x61300000) goto LAB_180149668;
      if (uVar4 == 0x70000000) {
        uVar6 = 0x23;
        goto LAB_1801494f6;
      }
LAB_180149939:
      bVar10 = (*(byte *)&self->field_0x88 & 0x40) == 0;
LAB_180149940:
      pcVar9 = "cannot map expression to vertex shader instruction set";
      if (bVar10) {
        pcVar9 = "cannot map expression to pixel shader instruction set";
      }
      CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x11b4,pcVar9);
      return -0x7fffbfff;
    }
    if (uVar4 == 0x60f00000) {
LAB_1801496aa:
      bVar10 = false;
      if ((*(byte *)&self->field_0x88 & 0x40) != 0) goto LAB_180149940;
      iVar5 = CShaderProgram__EmitTEX((CShaderProgram *)self);
LAB_1801498ba:
      if (iVar5 == -0x7fffbfff) goto LAB_180149939;
    }
    else {
      if (0x20700000 < uVar4) {
        if (uVar4 < 0x60400001) {
          if (uVar4 == 0x60400000) {
LAB_180149668:
            if ((*(byte *)&self->field_0x88 & 0x20) == 0) goto LAB_180149939;
            iVar5 = CShaderProgram__EmitTEXLOD((CShaderProgram *)self);
          }
          else {
            if (0x50300000 < uVar4) {
              if (uVar4 == 0x60000000) goto LAB_1801496aa;
              if (uVar4 != 0x60100000) {
                if (uVar4 != 0x60200000) {
                  if (uVar4 != 0x60300000) goto LAB_180149939;
                  goto LAB_180149616;
                }
                goto LAB_180149728;
              }
              goto LAB_180149742;
            }
            if (uVar4 != 0x50300000) {
              if (uVar4 == 0x20800000) goto LAB_1801498c1;
              if (uVar4 == 0x20900000) goto LAB_18014943f;
              if (uVar4 == 0x30000000) {
                bVar10 = (*(byte *)&self->field_0x88 & 0x40) == 0;
                if (!bVar10) goto LAB_180149940;
                uVar6 = 0x58;
              }
              else {
                if (uVar4 == 0x50000000) {
                  iVar5 = CShaderProgram__EmitDOT((CShaderProgram *)self);
                  goto LAB_1801498ba;
                }
                if (uVar4 != 0x50100000) goto LAB_180149939;
                uVar6 = 0x10;
              }
              goto LAB_1801494f6;
            }
            iVar5 = CShaderProgram__EmitSINCOS((CShaderProgram *)self);
          }
        }
        else {
          if (uVar4 < 0x60a00001) {
            if ((uVar4 == 0x60a00000) || (uVar4 == 0x60500000)) goto LAB_1801496aa;
            if (uVar4 != 0x60600000) {
              if (uVar4 != 0x60700000) {
                if (uVar4 != 0x60800000) {
                  bVar10 = uVar4 == 0x60900000;
                  goto LAB_180149662;
                }
LAB_180149616:
                bVar10 = (*(byte *)&self->field_0x88 & 0x40) == 0;
                if (!bVar10) goto LAB_180149940;
                iVar5 = CShaderProgram__EmitTEXBias((CShaderProgram *)self);
                goto LAB_1801498ba;
              }
              goto LAB_180149728;
            }
          }
          else if (uVar4 != 0x60b00000) {
            if (uVar4 != 0x60c00000) {
              if (uVar4 == 0x60d00000) goto LAB_180149616;
              bVar10 = uVar4 == 0x60e00000;
LAB_180149662:
              if (!bVar10) goto LAB_180149939;
              goto LAB_180149668;
            }
LAB_180149728:
            bVar10 = (*(byte *)&self->field_0x88 & 0x40) == 0;
            if (!bVar10) goto LAB_180149940;
            iVar5 = CShaderProgram__EmitTEXProj((CShaderProgram *)self);
            goto LAB_1801498ba;
          }
LAB_180149742:
          iVar5 = CShaderProgram__EmitTEXDD((CShaderProgram *)self);
        }
        goto LAB_1801498ba;
      }
      if (uVar4 == 0x20700000) {
        iVar5 = CShaderProgram__EmitENDIF((CShaderProgram *)self);
        goto LAB_1801498ba;
      }
      if (0x10f00000 < uVar4) {
        if (uVar4 < 0x20100001) {
          if (uVar4 != 0x20100000) {
            if (uVar4 == 0x11000000) {
              bVar10 = (*(byte *)&self->field_0x88 & 0x40) == 0;
              if (!bVar10) goto LAB_180149940;
              iVar5 = CShaderProgram__EmitCLIP((CShaderProgram *)self);
            }
            else {
              if (uVar4 != 0x11200000) {
                if (uVar4 == 0x11300000) goto LAB_1801498c1;
                if (uVar4 != 0x11500000) {
                  if (uVar4 == 0x20000000) goto LAB_1801494f1;
                  goto LAB_180149939;
                }
              }
LAB_18014943f:
              iVar5 = CShaderProgram__EmitMOV((CShaderProgram *)self);
            }
            goto LAB_1801498ba;
          }
LAB_1801497d7:
          uVar6 = 0xb;
        }
        else if (uVar4 == 0x20200000) {
          uVar6 = 0xc;
        }
        else if (uVar4 == 0x20300000) {
          uVar6 = 0xd;
        }
        else if (uVar4 == 0x20400000) {
          uVar6 = 2;
        }
        else {
          if (uVar4 != 0x20500000) goto LAB_180149939;
          uVar6 = 5;
        }
LAB_1801494f6:
        iVar5 = CShaderProgram__EmitInstSimple((CShaderProgram *)self,uVar6,(int)puVar1);
        goto LAB_1801498ba;
      }
      if (uVar4 == 0x10f00000) {
LAB_180149888:
        iVar5 = CShaderProgram__EmitIF((CShaderProgram *)self);
        goto LAB_1801498ba;
      }
      if (0x10500000 < uVar4) {
        if (uVar4 == 0x10600000) {
          uVar6 = 0xf;
        }
        else {
          if (uVar4 != 0x10700000) {
            if (uVar4 == 0x10d00000) {
              if ((*(byte *)&self->field_0x88 & 0x10) == 0) {
LAB_180149493:
                iVar5 = -0x7fffbfff;
                goto LAB_1801498ba;
              }
              uVar6 = 0x5b;
            }
            else {
              if (uVar4 != 0x10e00000) goto LAB_180149939;
              if ((*(byte *)&self->field_0x88 & 0x10) == 0) goto LAB_180149493;
              uVar6 = 0x5c;
            }
            goto LAB_1801494f6;
          }
          uVar6 = 7;
        }
LAB_18014940d:
        iVar5 = CShaderProgram__EmitInstScalar
                          ((CShaderProgram *)self,uVar6,*(uint **)(puVar1 + 6),
                           *(uint **)(puVar1 + 2),puVar1[4],puVar1[1],in_stack_ffffffffffffffe8,
                           in_stack_fffffffffffffff0);
        goto LAB_1801498ba;
      }
      if (uVar4 == 0x10500000) {
        uVar6 = 0xe;
        goto LAB_18014940d;
      }
      if (uVar4 != 0) {
        if (uVar4 == 0x10000000) goto LAB_18014943f;
        if (uVar4 == 0x10100000) {
          iVar5 = CShaderProgram__EmitNEG((CShaderProgram *)self);
          goto LAB_1801498ba;
        }
        if (uVar4 != 0x10300000) {
          if (uVar4 == 0x10400000) {
            uVar6 = 0x13;
            goto LAB_1801494f6;
          }
          goto LAB_180149939;
        }
        uVar6 = 6;
        goto LAB_18014940d;
      }
    }
LAB_1801498c1:
    uVar7 = (ulonglong)(uVar8 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__C30Program__FindInput
// Address: 180149990   Size: 148 bytes
// Mangled: ?FindInput@C30Program@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__C30Program__FindInput(class D3DXShader__CArgument *
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

long __thiscall
D3DXShader__C30Program__FindInput(C30Program *self,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  if (iVar1 == 0xffff) {
    *param_3 = 0;
    uVar2 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  }
  else if (iVar1 == 0x11) {
    *param_3 = 0x11;
    uVar2 = 1;
  }
  else if (iVar1 == 0x12) {
    *param_3 = 0x11;
    uVar2 = 0;
  }
  else {
    *param_3 = 1;
    uVar2 = *(ulong *)((longlong)&param_1->field_0x8 + 4);
  }
  *param_2 = uVar2;
  return 0;
}

// ==========================================================================
// D3DXShader__C30Program__FindOutput
// Address: 180149a30   Size: 295 bytes
// Mangled: ?FindOutput@C30Program@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__C30Program__FindOutput(class D3DXShader__CArgument *
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64,int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__C30Program__FindOutput
          (C30Program *self,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  uVar2 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  *param_2 = uVar2;
  if ((*(byte *)&self->field_0x88 & 0x40) == 0) {
    iVar3 = 0;
    if (iVar1 == 0xb) {
      if (3 < uVar2) {
        return -0x7fffbffb;
      }
      *param_3 = 8;
    }
    else if (iVar1 == 0xd) {
      if (uVar2 != 0) {
        return -0x7fffbffb;
      }
      iVar3 = 1;
      *param_3 = 9;
    }
    else if (iVar1 == 0x11) {
      if (uVar2 != 0) {
        return -0x7fffbffb;
      }
      *param_3 = 0x11;
      *param_2 = 1;
    }
    else if (iVar1 == 0x12) {
      if (uVar2 != 0) {
        return -0x7fffbffb;
      }
      *param_3 = 0x11;
      *param_2 = 0;
    }
    else {
      if (iVar1 != 0xffff) {
        return -0x7fffbffb;
      }
      *param_3 = 0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar3;
    }
  }
  else {
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    if (iVar1 == 5) {
      if ((*param_2 == 0) && (param_4 != (int *)0x0)) {
        *param_4 = 1;
      }
    }
    else if (iVar1 == 0xffff) {
      *param_3 = 0;
      return 0;
    }
    *param_3 = 6;
    *param_2 = *(ulong *)((longlong)&param_1->field_0x8 + 4);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__C30Program__GenerateCode
// Address: 180149b60   Size: 5 bytes
// Mangled: ?GenerateCode@C30Program@D3DXShader@@UEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXShader__C30Program__GenerateCode(struct ID3DXBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__C30Program__GenerateCode(C30Program *self,ID3DXBuffer **param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  undefined1 auVar7[16];
  undefined1 auVar8[16];
  undefined1 auVar9[16];
  undefined1 auVar10[16];
  undefined1 auVar11[16];
  bool bVar12;
  CBuffer *pCVar13;
  ID3DXBuffer **ppIVar14;
  longlong *plVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  HMODULE hModule;
  FARPROC pFVar20;
  __uint64 _Var21;
  void *pvVar22;
  undefined8 uVar23;
  longlong *_Dst;
  longlong *plVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  CD3DXNEW *pCVar28;
  uint *puVar29;
  uint *puVar30;
  ulonglong uVar31;
  uint uVar32;
  void *pvVar33;
  uint uVar34;
  undefined8 *puVar35;
  char *pcVar36;
  ulonglong uVar37;
  CBuffer *pCStackX_8;
  ID3DXBuffer **ppIStackX_10;
  longlong *plStackX_18;
  void *pvStackX_20;
  undefined8 in_stack_ffffffffffffff68;
  void *pvStack_88;
  int *piStack_80;
  longlong *plStack_78;
  void *pvStack_70;
  int *piStack_68;
  void *pvStack_60;
  longlong *plStack_58;
  undefined8 uStack_50;
  
  uVar37 = 0;
  pvStack_60 = (void *)0x0;
  uVar32 = 0;
  pCStackX_8 = (CBuffer *)((ulonglong)pCStackX_8 & 0xffffffff00000000);
  piStack_80 = (int *)0x0;
  self->field_0x150 = 0;
  uVar27 = 0;
  pvVar33 = (void *)0x0;
  piStack_68 = (int *)0x0;
  _Dst = (longlong *)0x0;
  plStackX_18 = (longlong *)0x0;
  plStack_78 = (longlong *)0x0;
  pvStackX_20 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  ppIStackX_10 = param_1;
  lVar16 = CProgram__GenerateCode((CProgram *)self,param_1);
  if (-1 < lVar16) {
    uVar17 = CBaseProgram__AddPool
                       ((CBaseProgram *)self,"i",0x40311,0xffffffff,(uint)in_stack_ffffffffffffff68)
    ;
    *(uint *)&self->field_0x1e8 = uVar17;
    if (uVar17 != 0xffffffff) {
      iVar18 = (*self->vftable->ValidateArguments)(self);
      if (iVar18 < 0) {
        pvVar33 = (void *)0x0;
LAB_18016c4b9:
        lVar16 = -0x7fffbffb;
LAB_18016cdad:
        plVar24 = plStackX_18;
        goto LAB_18016bec8;
      }
      plVar24 = (longlong *)self->field_0x218;
      self->field_0x160 = 0;
      self->field_0x168 = 0;
      *(undefined8 *)((longlong)&self->field_0x170 + 4) = 0;
      if (plVar24 != (longlong *)0x0) {
        (**(code **)(*plVar24 + 0x10))(plVar24);
        self->field_0x218 = 0;
      }
      if (((*(byte *)((longlong)&self->field_0xf0 + 4) & 2) == 0) &&
         (((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
           (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)) &&
          (pFVar20 = GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"),
          pFVar20 != (FARPROC)0x0)))) {
        plVar24 = (longlong *)(*pFVar20)();
        self->field_0x218 = plVar24;
        if ((plVar24 != (longlong *)0x0) &&
           (lVar16 = (**(code **)(*plVar24 + 0x18))(plVar24,D3DXShader__CShaderProgram__ValidationError,self,1),
           lVar16 < 0)) goto LAB_18016bec2;
      }
      if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) {
        GhidraArrFill(auVar11, ZEXT816(0x20) * ZEXT416((uint)(*(int *)&self->field_0x10 * 2)), sizeof(auVar11));
        pCVar28 = GhidraSub((void *)&(auVar11), 8, 8);
        _Var21 = GhidraSub((void *)&(auVar11), 0, 8);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        pvVar22 = operator_new(_Var21,pCVar28);
        self->field_0x180 = pvVar22;
        if (pvVar22 != (void *)0x0) {
          *(undefined4 *)&self->field_0x188 = 0;
          *(int *)((longlong)&self->field_0x188 + 4) = *(int *)&self->field_0x10 * 2;
          goto LAB_18016c0ff;
        }
        goto LAB_18016cdba;
      }
LAB_18016c0ff:
      uVar17 = (uint)in_stack_ffffffffffffff68;
      *(undefined4 *)(self->pad_0x190 + 0xc) = 0xffffffff;
      puVar29 = (uint *)0x0;
      *(undefined4 *)&self->field_0x1b0 = 0;
      puVar30 = puVar29;
      if (*(int *)&self->field_0xc == 0) {
        uVar26 = 0;
      }
      else {
        do {
          uVar26 = (int)puVar30 + 1;
          puVar29 = (uint *)(ulonglong)uVar26;
          *(undefined4 *)(*(longlong *)(self->field_0x20 + (longlong)puVar30 * 8) + 0x30) = 0;
          uVar19 = *(uint *)&self->field_0xc;
          puVar30 = puVar29;
        } while (uVar26 < uVar19);
        uVar26 = 0;
        if (uVar19 != 0) {
          do {
            puVar29 = *(uint **)(self->field_0x20 + uVar37 * 8);
            lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)puVar29[1] * 8);
            if ((*puVar29 & 0x10000000) == 0) {
              if (((*(uint *)(lVar1 + 8) & 0x210) == 0x10) || ((*(byte *)(lVar1 + 8) & 0x20) != 0))
              {
                (*self->vftable->IndexSemantic)(self,puVar29,0);
                uVar19 = *(uint *)&self->field_0xc;
              }
              if ((*(byte *)(lVar1 + 8) & 0x80) != 0) {
                uVar26 = uVar26 + 1;
              }
            }
            uVar17 = (uint)in_stack_ffffffffffffff68;
            uVar34 = (int)uVar37 + 1;
            uVar37 = (ulonglong)uVar34;
          } while (uVar34 < uVar19);
        }
      }
      uVar34 = 0;
      uVar19 = *(uint *)((longlong)&self->field_0x60 + 4);
      if (uVar19 < uVar26) {
        plStack_58 = (longlong *)0x0;
        uStack_50 = 0;
        uVar23 = D3DXGetTargetDescByVersion(*(uint *)&self->field_0xf0,puVar29,(undefined8 *)&plStack_58);
        if (-1 < (int)uVar23) {
          if (uVar19 == 0) {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x11c1,
                            "%s target does not support texture lookups",plStack_58);
          }
          else {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x119e,
                            "maximum number of samplers exceeded. %s target can have a maximum of %i samplers"
                            ,plStack_58,uVar19);
          }
        }
        goto LAB_18016c4b9;
      }
      if ((*(uint *)&self->field_0xf0 & 0xffff0000) == 0xfffe0000) {
        uVar17 = 0x204;
        lVar16 = CShaderProgram__CombineConstants
                           ((CShaderProgram *)self,*(uint *)&self->field_0x98,
                            *(uint *)&self->field_0x40,0x10,0x204,'v');
        if (-1 < lVar16) goto LAB_18016c253;
LAB_18016cde4:
        plVar24 = (longlong *)0x0;
        goto LAB_18016bec8;
      }
LAB_18016c253:
      if ((*(uint *)&self->field_0xf0 & 0xffff0000) == 0xffff0000) {
        uVar17 = 0;
        lVar16 = CShaderProgram__CombineConstants
                           ((CShaderProgram *)self,0xffffffff,
                            *(uint *)((longlong)&self->field_0x60 + 4),0x80,0,'s');
        if (lVar16 < 0) goto LAB_18016cde4;
      }
      if (*(int *)&self->field_0xc != 0) {
        puVar35 = (undefined8 *)self->field_0x20;
        uVar37 = (ulonglong)*(uint *)&self->field_0xc;
        do {
          puVar29 = (uint *)*puVar35;
          if ((*puVar29 & 0x10000000) == 0) {
            uVar26 = puVar29[1];
            puVar30 = puVar29 + 3;
            if ((*(uint *)&self->field_0xa0 == uVar26) && (uVar27 < *puVar30 + 1)) {
              uVar27 = *puVar30 + 1;
            }
            else if ((*(uint *)&self->field_0x98 == uVar26) && (uVar32 < *puVar30 + 1)) {
              uVar32 = *puVar30 + 1;
            }
            else if ((*(uint *)((longlong)&self->field_0x98 + 4) == uVar26) &&
                    (uVar34 < *puVar30 + 1)) {
              uVar34 = *puVar30 + 1;
            }
            else if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar26 * 8) + 8) & 0x80
                      ) != 0) && ((uint)pvVar33 < puVar29[3] + 1)) {
              pvVar33 = (void *)(ulonglong)(puVar29[3] + 1);
            }
          }
          puVar35 = puVar35 + 1;
          uVar37 = uVar37 - 1;
        } while (uVar37 != 0);
        pCStackX_8 = (CBuffer *)CONCAT44(GhidraSub((void *)&(pCStackX_8), 4, 4),uVar34);
      }
      uVar37 = CONCAT44(0,uVar32);
      GhidraSub((void *)&(auVar11), 8, 8) = 0;
      GhidraSub((void *)&(auVar11), 0, 8) = uVar37;
      pCVar28 = SUB168(ZEXT816(8) * auVar11,8);
      _Var21 = SUB168(ZEXT816(8) * auVar11,0);
      if (pCVar28 != (CD3DXNEW *)0x0) {
        _Var21 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var21,pCVar28);
      plStack_58 = _Dst;
      if (_Dst == (longlong *)0x0) {
LAB_18016cdba:
        lVar16 = -0x7ff8fff2;
      }
      else {
        uVar31 = CONCAT44(0,uVar34);
        GhidraSub((void *)&(auVar3), 8, 8) = 0;
        GhidraSub((void *)&(auVar3), 0, 8) = uVar31;
        pCVar28 = SUB168(ZEXT816(8) * auVar3,8);
        _Var21 = SUB168(ZEXT816(8) * auVar3,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        plVar24 = operator_new(_Var21,pCVar28);
        plStackX_18 = plVar24;
        if (plVar24 == (longlong *)0x0) goto LAB_18016cdba;
        GhidraSub((void *)&(auVar4), 8, 8) = 0;
        GhidraSub((void *)&(auVar4), 0, 8) = pvVar33;
        pCVar28 = SUB168(ZEXT816(8) * auVar4,8);
        _Var21 = SUB168(ZEXT816(8) * auVar4,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        plStack_78 = operator_new(_Var21,pCVar28);
        if (plStack_78 == (longlong *)0x0) goto LAB_18016cdba;
        GhidraSub((void *)&(auVar5), 8, 8) = 0;
        GhidraSub((void *)&(auVar5), 0, 8) = uVar37;
        pCVar28 = SUB168(ZEXT816(4) * auVar5,8);
        _Var21 = SUB168(ZEXT816(4) * auVar5,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        pvStack_60 = operator_new(_Var21,pCVar28);
        if (pvStack_60 == (void *)0x0) goto LAB_18016cdba;
        GhidraSub((void *)&(auVar6), 8, 8) = 0;
        GhidraSub((void *)&(auVar6), 0, 8) = uVar31;
        pCVar28 = SUB168(ZEXT816(4) * auVar6,8);
        _Var21 = SUB168(ZEXT816(4) * auVar6,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        pvStackX_20 = operator_new(_Var21,pCVar28);
        if (pvStackX_20 == (void *)0x0) goto LAB_18016cdba;
        memset(_Dst,0,uVar37 * 8);
        memset(plVar24,0,uVar31 * 8);
        memset(plStack_78,0,(longlong)pvVar33 * 8);
        for (uVar37 = 0; (uint)uVar37 < *(uint *)&self->field_0xc;
            uVar37 = (ulonglong)((uint)uVar37 + 1)) {
          puVar29 = *(uint **)(self->field_0x20 + uVar37 * 8);
          if ((*puVar29 & 0x10000000) == 0) {
            uVar27 = puVar29[1];
            if (*(uint *)((longlong)&self->field_0x98 + 4) == uVar27) {
              if (puVar29[0x1e] == 0xffffffff) {
                pcVar36 = "internal error: output register missing semantic";
LAB_18016c4a4:
                CProgram__Error((CProgram *)self,(CNode *)0x0,0,pcVar36);
                goto LAB_18016c4b1;
              }
              plVar24[puVar29[3]] = (longlong)puVar29;
            }
            else if (*(uint *)&self->field_0x98 == uVar27) {
              if (puVar29[0x1e] == 0xffffffff) {
                pcVar36 = "internal error: input register missing semantic";
                goto LAB_18016c4a4;
              }
              _Dst[puVar29[3]] = (longlong)puVar29;
            }
            else if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar27 * 8) + 8) & 0x80)
                     != 0) {
              plStack_78[puVar29[3]] = (longlong)puVar29;
            }
          }
        }
        uVar37 = 0;
        uVar27 = 0;
        if (*(int *)&self->field_0xc != 0) {
          do {
            lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar27 * 8);
            if ((*(int *)&self->field_0x98 == *(int *)(lVar1 + 4)) && (uVar26 = 0, uVar32 != 0)) {
              plVar24 = _Dst;
              do {
                if ((*plVar24 != 0) && (*(int *)(lVar1 + 0x78) == *(int *)(*plVar24 + 0x78))) {
                  *(uint *)(lVar1 + 0xc) = uVar26;
                }
                uVar26 = uVar26 + 1;
                plVar24 = plVar24 + 1;
              } while (uVar26 < uVar32);
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 < *(uint *)&self->field_0xc);
        }
        memset(_Dst,0,(ulonglong)uVar32 << 3);
        uVar27 = 0;
        if (*(int *)&self->field_0xc != 0) {
          do {
            lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar27 * 8);
            if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8
                          ) & 0x214) == 0x10) {
              _Dst[*(uint *)(lVar1 + 0xc)] = lVar1;
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 < *(uint *)&self->field_0xc);
        }
        uVar27 = 0;
        if (uVar32 != 0) {
          uVar31 = (ulonglong)uVar32;
          plVar24 = _Dst;
          do {
            if (((uint *)*plVar24 != (uint *)0x0) && ((*(uint *)*plVar24 & 0x10000000) == 0)) {
              uVar27 = uVar27 + 1;
            }
            plVar24 = plVar24 + 1;
            uVar31 = uVar31 - 1;
          } while (uVar31 != 0);
        }
        lVar16 = CShaderProgram__PortConstraints((CShaderProgram *)self);
        if (((-1 < lVar16) && (lVar16 = (*self->vftable->ValidateOutput)(self), -1 < lVar16)) &&
           ((((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0 &&
             ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x200000) == 0)) ||
            ((lVar16 = CShaderProgram__Reset((CShaderProgram *)self), -1 < lVar16 &&
             (lVar16 = (*self->vftable->PatternMatch)(self), -1 < lVar16)))))) {
          if (*(int *)&self->field_0x1f0 != 0) {
            uVar17 = CBaseProgram__AddPool((CBaseProgram *)self,"l",0x351,0xffffffff,uVar17);
            if (uVar17 == 0xffffffff) goto LAB_18016cdba;
            while (uVar26 = (uint)uVar37, uVar26 < 8) {
              uVar19 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,uVar17,uVar26 >> 2,uVar26 & 3,
                                  (double)(&DAT_1801be080)[uVar37]);
              *(uint *)(self->pad_0x1f8 + uVar37 * 4 + -4) = uVar19;
              if (uVar19 == 0xffffffff) goto LAB_18016cdba;
              uVar37 = (ulonglong)(uVar26 + 1);
            }
          }
          lVar16 = CShaderProgram__CombineConstants
                             ((CShaderProgram *)self,*(uint *)((longlong)&self->field_0x90 + 4),
                              *(uint *)&self->field_0x50,0x200,0x42080,'c');
          if (((-1 < lVar16) &&
              (lVar16 = CShaderProgram__CombineConstants
                                  ((CShaderProgram *)self,*(uint *)(self->pad_0xa8 + 0xc),
                                   *(uint *)&self->field_0x78,0x2200,0x80,'b'), -1 < lVar16)) &&
             (lVar16 = CShaderProgram__CombineConstants
                                 ((CShaderProgram *)self,*(uint *)&self->field_0xc8,
                                  *(uint *)&self->field_0x58,0x40200,0x80,'i'), -1 < lVar16)) {
            self->field_0x150 = 0;
            if (*(int *)&self->field_0x10 == 0) {
              uVar23 = 0;
            }
            else {
              uVar23 = *(undefined8 *)self->field_0x28;
            }
            self->field_0x148 = uVar23;
            *(undefined4 *)&self->field_0x140 = 0;
            lVar16 = (*self->vftable->EmitVersion)(self);
            if (-1 < lVar16) {
              uVar17 = 0;
              uVar37 = 0;
              if (*(int *)&self->field_0xc != 0) {
                plVar24 = (longlong *)self->field_0x20;
                uVar31 = (ulonglong)*(uint *)&self->field_0xc;
                do {
                  lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(*plVar24 + 4) * 8);
                  if ((((*(uint *)(lVar1 + 8) & 0x100) != 0) && (*(int *)(*plVar24 + 8) == -1)) &&
                     (((*(uint *)(lVar1 + 8) & 0x800) == 0 ||
                      (*(int *)((longlong)&self->field_0x1b8 + 4) != 0)))) {
                    uVar37 = (ulonglong)((int)uVar37 + 1);
                  }
                  plVar24 = plVar24 + 1;
                  uVar31 = uVar31 - 1;
                } while (uVar31 != 0);
              }
              uVar31 = CONCAT44(0,(int)uVar37 * 4);
              GhidraSub((void *)&(auVar7), 8, 8) = 0;
              GhidraSub((void *)&(auVar7), 0, 8) = uVar31;
              pCVar28 = SUB168(ZEXT816(4) * auVar7,8);
              _Var21 = SUB168(ZEXT816(4) * auVar7,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              pvStack_88 = operator_new(_Var21,pCVar28);
              if (pvStack_88 == (void *)0x0) goto LAB_18016cdba;
              GhidraSub((void *)&(auVar8), 8, 8) = 0;
              GhidraSub((void *)&(auVar8), 0, 8) = uVar37;
              pCVar28 = SUB168(ZEXT816(4) * auVar8,8);
              _Var21 = SUB168(ZEXT816(4) * auVar8,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              piStack_80 = operator_new(_Var21,pCVar28);
              if (piStack_80 == (int *)0x0) goto LAB_18016c4b1;
              memset(pvStack_88,0,uVar31 * 4);
              memset(piStack_80,0,uVar37 * 4);
              uVar37 = 0;
              if (*(int *)&self->field_0xc != 0) {
                do {
                  lVar1 = *(longlong *)(self->field_0x20 + uVar37 * 8);
                  lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8);
                  if ((((*(uint *)(lVar2 + 8) & 0x100) != 0) && (*(int *)(lVar1 + 8) == -1)) &&
                     (((*(int *)(lVar1 + 0x38) == -1 && ((*(uint *)(lVar2 + 8) & 0x40000) == 0)) &&
                      (((*(uint *)(lVar2 + 8) & 0x800) == 0 ||
                       (*(int *)((longlong)&self->field_0x1b8 + 4) != 0)))))) {
                    uVar31 = 0;
                    if (uVar17 != 0) {
                      piVar25 = piStack_80;
                      do {
                        if (*piVar25 == *(int *)(lVar1 + 0xc)) break;
                        uVar26 = (int)uVar31 + 1;
                        uVar31 = (ulonglong)uVar26;
                        piVar25 = piVar25 + 1;
                      } while (uVar26 < uVar17);
                    }
                    if ((uint)uVar31 == uVar17) {
                      uVar17 = uVar17 + 1;
                      piStack_80[uVar31] = *(int *)(lVar1 + 0xc);
                    }
                    *(float *)((longlong)pvStack_88 +
                              (ulonglong)(*(int *)(lVar1 + 0x10) + (uint)uVar31 * 4) * 4) =
                         (float)*(double *)(lVar1 + 0x20);
                  }
                  uVar26 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar26;
                } while (uVar26 < *(uint *)&self->field_0xc);
              }
              uVar37 = 0;
              while (uVar26 = (uint)uVar37, uVar26 < uVar17) {
                lVar16 = (*self->vftable->EmitDEF)
                                   (self,piStack_80[uVar37],
                                    (void *)((longlong)pvStack_88 + (ulonglong)(uVar26 * 4) * 4));
                if (lVar16 < 0) goto LAB_18016cdbf;
                uVar37 = (ulonglong)(uVar26 + 1);
              }
              uVar37 = 0;
              uVar17 = 0;
              if (*(int *)&self->field_0xc != 0) {
                plVar24 = (longlong *)self->field_0x20;
                uVar31 = (ulonglong)*(uint *)&self->field_0xc;
                do {
                  if (((*(uint *)(*(longlong *)
                                   (self->field_0x18 + (ulonglong)*(uint *)(*plVar24 + 4) * 8) + 8)
                       & 0x100) != 0) && (*(int *)(*plVar24 + 8) == -1)) {
                    uVar37 = (ulonglong)((int)uVar37 + 1);
                  }
                  plVar24 = plVar24 + 1;
                  uVar31 = uVar31 - 1;
                } while (uVar31 != 0);
              }
              uVar31 = CONCAT44(0,(int)uVar37 * 4);
              GhidraSub((void *)&(auVar9), 8, 8) = 0;
              GhidraSub((void *)&(auVar9), 0, 8) = uVar31;
              pCVar28 = SUB168(ZEXT816(4) * auVar9,8);
              _Var21 = SUB168(ZEXT816(4) * auVar9,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              pvStack_70 = operator_new(_Var21,pCVar28);
              if (pvStack_70 == (void *)0x0) goto LAB_18016cdba;
              GhidraSub((void *)&(auVar10), 8, 8) = 0;
              GhidraSub((void *)&(auVar10), 0, 8) = uVar37;
              pCVar28 = SUB168(ZEXT816(4) * auVar10,8);
              _Var21 = SUB168(ZEXT816(4) * auVar10,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              piStack_68 = operator_new(_Var21,pCVar28);
              if (piStack_68 == (int *)0x0) {
LAB_18016c4b1:
                pvVar33 = pvStackX_20;
                goto LAB_18016c4b9;
              }
              memset(pvStack_70,0,uVar31 * 4);
              memset(piStack_68,0,uVar37 * 4);
              uVar37 = 0;
              if (*(int *)&self->field_0xc != 0) {
                do {
                  lVar1 = *(longlong *)(self->field_0x20 + uVar37 * 8);
                  lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8);
                  if (((((*(uint *)(lVar2 + 8) & 0x100) != 0) && (*(int *)(lVar1 + 8) == -1)) &&
                      (*(int *)(lVar1 + 0x38) == -1)) && ((*(uint *)(lVar2 + 8) & 0x40000) != 0)) {
                    uVar31 = 0;
                    if (uVar17 != 0) {
                      piVar25 = piStack_68;
                      do {
                        if (*piVar25 == *(int *)(lVar1 + 0xc)) break;
                        uVar26 = (int)uVar31 + 1;
                        uVar31 = (ulonglong)uVar26;
                        piVar25 = piVar25 + 1;
                      } while (uVar26 < uVar17);
                    }
                    if ((uint)uVar31 == uVar17) {
                      uVar17 = uVar17 + 1;
                      piStack_68[uVar31] = *(int *)(lVar1 + 0xc);
                    }
                    *(int *)((longlong)pvStack_70 +
                            (ulonglong)(*(int *)(lVar1 + 0x10) + (uint)uVar31 * 4) * 4) =
                         (int)(longlong)*(double *)(lVar1 + 0x20);
                  }
                  uVar26 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar26;
                } while (uVar26 < *(uint *)&self->field_0xc);
                _Dst = plStack_58;
              }
              uVar37 = 0;
              while (uVar26 = (uint)uVar37, uVar26 < uVar17) {
                lVar16 = (*self->vftable->EmitDEFi)
                                   (self,piStack_68[uVar37],
                                    (void *)((longlong)pvStack_70 + (ulonglong)(uVar26 * 4) * 4));
                if (lVar16 < 0) goto LAB_18016cdbf;
                uVar37 = (ulonglong)(uVar26 + 1);
              }
              if (*(uint *)((longlong)&self->field_0x58 + 4) < uVar27) {
                CProgram__Error((CProgram *)self,(CNode *)0x0,0x119a,
                                "maximum number of inputs exceeded");
                goto LAB_18016c4b1;
              }
              bVar12 = false;
              uVar37 = 0;
              if (uVar32 != 0) {
                plVar24 = _Dst;
                do {
                  puVar29 = (uint *)*plVar24;
                  if (((puVar29 != (uint *)0x0) && ((*puVar29 & 0x10000000) == 0)) &&
                     (iVar18 = (*self->vftable->EmitDCL)
                                         (self,puVar29,(void *)(uVar37 * 4 + (longlong)pvStack_60)),
                     iVar18 < 0)) {
                    bVar12 = true;
                  }
                  uVar27 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar27;
                  plVar24 = plVar24 + 1;
                } while (uVar27 < uVar32);
              }
              lVar16 = (*self->vftable->FindObjectDims)(self);
              if (lVar16 < 0) goto LAB_18016cdbf;
              if ((int)pvVar33 != 0) {
                plVar24 = plStack_78;
                do {
                  if ((*plVar24 != 0) &&
                     (iVar18 = (*self->vftable->EmitObjectDCL)(self), iVar18 < 0)) {
                    bVar12 = true;
                  }
                  plVar24 = plVar24 + 1;
                  pvVar33 = (void *)((longlong)pvVar33 + -1);
                } while (pvVar33 != (void *)0x0);
              }
              pvVar33 = pvStackX_20;
              plVar15 = plStackX_18;
              uVar27 = (uint)pCStackX_8;
              uVar37 = 0;
              if ((*(byte *)&self->field_0x88 & 0x80) == 0) {
                if ((uint)pCStackX_8 != 0) {
                  plVar24 = plStackX_18;
                  do {
                    if ((*plVar24 != 0) &&
                       (iVar18 = (*self->vftable->DestRegister)
                                           (self,*plVar24,(void *)((longlong)pvVar33 + uVar37 * 4),0
                                            ,0), iVar18 < 0)) {
                      bVar12 = true;
                    }
                    uVar32 = (int)uVar37 + 1;
                    uVar37 = (ulonglong)uVar32;
                    plVar24 = plVar24 + 1;
                  } while (uVar32 < uVar27);
                }
              }
              else if ((uint)pCStackX_8 != 0) {
                plVar24 = plStackX_18;
                do {
                  if ((*plVar24 != 0) &&
                     (iVar18 = (*self->vftable->EmitDCL)
                                         (self,*plVar24,(void *)((longlong)pvVar33 + uVar37 * 4)),
                     iVar18 < 0)) {
                    bVar12 = true;
                  }
                  uVar32 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar32;
                  plVar24 = plVar24 + 1;
                } while (uVar32 < uVar27);
              }
              plVar24 = plStackX_18;
              if (bVar12) {
                lVar16 = -0x7fffbffb;
                plVar24 = plVar15;
                goto LAB_18016bec8;
              }
              for (uVar32 = 0; uVar32 < uVar27; uVar32 = uVar32 + 1) {
                if (plStackX_18[uVar32] != 0) {
                  for (uVar17 = 0; uVar17 < uVar32; uVar17 = uVar17 + 1) {
                    if ((plStackX_18[uVar17] != 0) &&
                       (*(int *)((longlong)pvVar33 + (ulonglong)uVar32 * 4) ==
                        *(int *)((longlong)pvVar33 + (ulonglong)uVar17 * 4))) {
                      CProgram__Error((CProgram *)self,*(CNode **)(plStackX_18[uVar32] + 0x70),
                                      0x1198,"overlapping output semantics");
                      goto LAB_18016c4b9;
                    }
                  }
                }
              }
              if (((((((*(uint *)((longlong)&self->field_0x80 + 4) & 0x400000) == 0) &&
                     (lVar16 = CShaderProgram__Reset((CShaderProgram *)self), lVar16 < 0)) ||
                    (lVar16 = (*self->vftable->EmitInstructions)(self), lVar16 < 0)) ||
                   (((self->field_0x110 != 0 &&
                     (lVar16 = CShaderProgram__EmitPreShader((CShaderProgram *)self), lVar16 < 0))
                    || ((lVar16 = CShaderProgram__EmitSymbolTable((CShaderProgram *)self),
                        lVar16 < 0 ||
                        (((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0 &&
                         (lVar16 = CShaderProgram__EmitDebugInfo((CShaderProgram *)self), lVar16 < 0
                         )))))))) ||
                  (lVar16 = CShaderProgram__Emit((CShaderProgram *)self,0xffff), lVar16 < 0)) ||
                 ((lVar16 = CShaderProgram__ValidateInst((CShaderProgram *)self), lVar16 < 0 ||
                  ((((longlong *)self->field_0x218 != (longlong *)0x0 &&
                    (*(int *)&self->field_0x100 == 0)) &&
                   (lVar16 = (**(code **)(*(longlong *)self->field_0x218 + 0x28))((void *)(self->field_0x218)), lVar16 < 0)))))
                 ) goto LAB_18016bec8;
              ppIVar14 = ppIStackX_10;
              if (ppIStackX_10 == (ID3DXBuffer **)0x0) {
LAB_18016cdab:
                lVar16 = 0;
              }
              else {
                pCStackX_8 = (CBuffer *)0x0;
                lVar16 = D3DXCore__CBuffer__Create(*(int *)&self->field_0x168 << 2,&pCStackX_8);
                pCVar13 = pCStackX_8;
                if (-1 < lVar16) {
                  uVar27 = *(uint *)&self->field_0x168;
                  pvVar22 = (void *)(*pCStackX_8->vftable->GetInputNode)(pCStackX_8);
                  memcpy(pvVar22,(void *)self->field_0x160,(ulonglong)uVar27 << 2);
                  *ppIVar14 = (ID3DXBuffer *)pCVar13;
                  goto LAB_18016cdab;
                }
              }
              goto LAB_18016cdad;
            }
          }
        }
      }
LAB_18016cdbf:
      pvVar33 = pvStackX_20;
      plVar24 = plStackX_18;
      goto LAB_18016bec8;
    }
    lVar16 = -0x7ff8fff2;
  }
LAB_18016bec2:
  pvVar33 = (void *)0x0;
  plVar24 = (longlong *)0x0;
LAB_18016bec8:
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(plVar24);
  BasePrivate__Delete(pvStack_60);
  BasePrivate__Delete(pvVar33);
  BasePrivate__Delete((void *)0x0);
  BasePrivate__Delete(pvStack_88);
  BasePrivate__Delete(piStack_80);
  BasePrivate__Delete(plStack_78);
  BasePrivate__Delete(pvStack_70);
  BasePrivate__Delete(piStack_68);
  BasePrivate__Delete((void *)self->field_0x160);
  self->field_0x160 = 0;
  BasePrivate__Delete((void *)self->field_0x180);
  self->field_0x180 = 0;
  if ((longlong *)self->field_0x218 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x218 + 0x10))(self->field_0x218);
    self->field_0x218 = 0;
  }
  return lVar16;
}

// ==========================================================================
// D3DXShader__C30Program__GetArgumentName
// Address: 180149b70   Size: 216 bytes
// Mangled: ?GetArgumentName@C30Program@D3DXShader@@MEAAXPEAVCArgument@2@PEADI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl D3DXShader__C30Program__GetArgumentName(class
   D3DXShader__CArgument * __ptr64,char * __ptr64,unsigned int) __ptr64 */

void __thiscall
D3DXShader__C30Program__GetArgumentName
          (C30Program *self,CArgument *param_1,char *param_2,uint param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  D3DX_SEMANTIC *pDVar3;
  CShaderProgram *this_00;
  
  if ((*(int *)(param_1->pad_0x0 + 4) == *(int *)&self->field_0x98) ||
     (*(int *)(param_1->pad_0x0 + 4) == *(int *)((longlong)&self->field_0x98 + 4))) {
    this_00 = (CShaderProgram *)self;
    uVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
    pDVar3 = CShaderProgram__FindSemantic(this_00,(D3DX_SEMANTIC *)&g_30InputOutput,uVar1);
    if (*(int *)(pDVar3 + 0x18) != -1) {
      uVar2 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
      StringCbPrintfA(param_2,param_3,"%s%s%u",
                      **(undefined8 **)
                        (self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8),
                      *(undefined8 *)pDVar3,uVar2);
      param_2[param_3 - 1] = '\0';
      return;
    }
  }
  CProgram__GetArgumentName((CProgram *)self,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// D3DXShader__C30Program__InitCaps
// Address: 180149c50   Size: 393 bytes
// Mangled: ?InitCaps@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__InitCaps(void) __ptr64 */

long __thiscall D3DXShader__C30Program__InitCaps(C30Program *self)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)&self->field_0xf0;
  *(int *)&self->field_0x158 = iVar2;
  if (iVar2 == -0x1fd00) {
    uVar3 = *(uint *)&self->field_0x88;
    puVar1 = (uint *)((longlong)&self->field_0x80 + 4);
    *puVar1 = *puVar1 | 0x40200100;
    *(uint *)&self->field_0x88 = uVar3 | 0x1e4;
    *(undefined4 *)((longlong)&self->field_0x70 + 4) = 4;
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = 4;
    *(undefined4 *)&self->field_0x48 = 1;
    uVar3 = uVar3 | 0xfe4;
  }
  else {
    if (iVar2 == -0x1fc01) {
      uVar3 = *(uint *)&self->field_0x88;
      puVar1 = (uint *)((longlong)&self->field_0x80 + 4);
      *puVar1 = *puVar1 | 0x40200100;
      *(uint *)&self->field_0x88 = uVar3 | 0x1e4;
      *(undefined4 *)&self->field_0x78 = 0x800;
      *(undefined4 *)&self->field_0x58 = 0x800;
      *(undefined4 *)(self->pad_0x68 + 4) = 0x10;
      *(undefined4 *)((longlong)&self->field_0x70 + 4) = 4;
      uVar3 = uVar3 | 0xfe4;
      *(undefined4 *)&self->field_0x48 = 1;
      *(undefined4 *)((longlong)&self->field_0x60 + 4) = 0x10;
      goto LAB_180149d8c;
    }
    if ((iVar2 != -0xfd00) && (iVar2 != -0xfc01)) {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0,
                      "internal error: no profile exists for self shader version");
      return -0x7fffbffb;
    }
    uVar3 = *(uint *)&self->field_0x88;
    *(undefined4 *)&self->field_0x48 = 0;
    puVar1 = (uint *)((longlong)&self->field_0x80 + 4);
    *puVar1 = *puVar1 | 0x402001a0;
    *(uint *)&self->field_0x88 = uVar3 | 0x14;
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = 0x10;
    *(undefined4 *)((longlong)&self->field_0x70 + 4) = 4;
    *(undefined4 *)&self->field_0x60 = 4;
    uVar3 = uVar3 | 0x534;
  }
  *(undefined4 *)&self->field_0x78 = 0x10;
  *(undefined4 *)&self->field_0x58 = 0x10;
  *(undefined4 *)(self->pad_0x68 + 4) = 8;
LAB_180149d8c:
  *(undefined4 *)&self->field_0x70 = 0x18;
  *(uint *)&self->field_0x88 = uVar3 | 0x1000;
  *(undefined4 *)((longlong)&self->field_0x78 + 4) = 1;
  *(undefined4 *)&self->field_0x80 = 0xff;
  *(undefined4 *)&self->field_0x50 = 0x2000;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0x20;
  *(undefined4 *)&self->field_0x40 = 0x10;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) = 0x10;
  *(undefined4 *)&self->field_0x258 = 0x20;
  *(undefined4 *)&self->field_0x1b8 = 1;
  return 0;
}

// ==========================================================================
// D3DXShader__C30Program__MatchVFace
// Address: 180149de0   Size: 729 bytes
// Mangled: ?MatchVFace@C30Program@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__C30Program__MatchVFace(void) __ptr64 */

long __thiscall D3DXShader__C30Program__MatchVFace(C30Program *self)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  CInstruction *this_00;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  longlong *plVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  CInstruction *pCVar16;
  uint *local_res18;
  
  pCVar16 = (CInstruction *)0x0;
  uVar7 = 0;
  uVar14 = 0xffffffff;
  uVar12 = 0;
  while (uVar8 = (uint)uVar12, uVar8 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar8;
    puVar4 = *(uint **)(self->field_0x28 + uVar12 * 8);
    self->field_0x148 = puVar4;
    uVar1 = *puVar4;
    if ((uVar1 & 0xfff00000) != 0) {
      uVar2 = puVar4[1];
      for (uVar11 = 0; uVar11 < uVar2 / (uVar1 & 0xfffff); uVar11 = uVar11 + 1) {
        local_res18 = (uint *)0x0;
        uVar5 = CInstruction__GetInputs((CInstruction *)self->field_0x148,uVar11,&local_res18);
        puVar4 = local_res18;
        uVar12 = 0;
        while (((uint)uVar12 < uVar5 &&
               ((*(uint *)(*(longlong *)
                            (self->field_0x18 +
                            (ulonglong)
                            *(uint *)(*(longlong *)
                                       (self->field_0x20 + (ulonglong)puVar4[uVar12] * 8) + 4) * 8)
                          + 8) & 0x210) == 0x10))) {
          iVar6 = (*self->vftable->SemanticType)(self);
          if ((iVar6 != 0x11) ||
             ((uVar11 == 0 && ((*(uint *)self->field_0x148 & 0xfff00000) == 0x30000000)))) break;
          if ((int)uVar14 == -1) {
            uVar7 = 0;
            if (*(int *)&self->field_0xc != 0) {
              plVar10 = (longlong *)self->field_0x20;
              uVar14 = (ulonglong)*(uint *)&self->field_0xc;
              do {
                if ((*(int *)&self->field_0xa0 == *(int *)(*plVar10 + 4)) &&
                   (uVar3 = *(uint *)(*plVar10 + 0xc), uVar7 <= uVar3)) {
                  uVar7 = uVar3 + 1;
                }
                plVar10 = plVar10 + 1;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            uVar7 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar7,0,0.0);
            uVar13 = 0xffffffff;
            uVar14 = (ulonglong)uVar7;
            if (uVar7 == 0xffffffff) goto LAB_18014a0b3;
            CArgument__Instance(*(CArgument **)(self->field_0x20 + uVar14 * 8),
                                *(CArgument **)(self->field_0x20 + (ulonglong)puVar4[uVar12] * 8));
            *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar14 * 8) + 0x78) = uVar13;
            uVar7 = puVar4[uVar12];
            pCVar16 = (CInstruction *)self->field_0x148;
          }
          puVar4[uVar12] = (uint)uVar14;
          uVar12 = (ulonglong)((uint)uVar12 + 1);
        }
      }
    }
    uVar12 = (ulonglong)(uVar8 + 1);
  }
  if ((int)uVar14 == -1) {
LAB_18014a093:
    lVar9 = 0;
  }
  else {
    uVar8 = CBaseProgram__AddInstruction((CBaseProgram *)self,0x30000001,3,1);
    if (uVar8 != 0xffffffff) {
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar8 * 8);
      CInstruction__Instance(this_00,pCVar16);
      *(int *)this_00->field_0x18 = (int)uVar14;
      *(uint *)this_00->field_0x8 = uVar7;
      uVar7 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,1.0);
      *(uint *)(this_00->field_0x8 + 4) = uVar7;
      uVar7 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,-1.0);
      *(uint *)(this_00->field_0x8 + 8) = uVar7;
      if ((*(int *)(this_00->field_0x8 + 4) != -1) && (*(int *)(this_00->field_0x8 + 8) != -1)) {
        uVar7 = *(uint *)&self->field_0x10;
        if (1 < uVar7) {
          lVar15 = (ulonglong)uVar7 << 3;
          do {
            lVar15 = lVar15 + -8;
            uVar8 = uVar7 - 1;
            *(undefined8 *)(lVar15 + self->field_0x28) =
                 *(undefined8 *)(self->field_0x28 + (ulonglong)(uVar7 - 2) * 8);
            uVar7 = uVar8;
          } while (1 < uVar8);
        }
        *(CInstruction **)self->field_0x28 = this_00;
        goto LAB_18014a093;
      }
    }
LAB_18014a0b3:
    lVar9 = -0x7ff8fff2;
  }
  return lVar9;
}

// ==========================================================================
// D3DXShader__C30Program__PatternMatch
// Address: 18014a0c0   Size: 521 bytes
// Mangled: ?PatternMatch@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__C30Program__PatternMatch(void) __ptr64 */

long __thiscall D3DXShader__C30Program__PatternMatch(C30Program *self)

{
  uint *puVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  
  if (*(int *)((longlong)&self->field_0x70 + 4) != 0) {
    bVar2 = false;
    *(undefined4 *)&self->field_0x140 = 0;
    uVar7 = 0;
    while ((uint)uVar7 < *(uint *)&self->field_0x10) {
      puVar1 = *(uint **)(self->field_0x28 + uVar7 * 8);
      self->field_0x148 = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x20800000) {
        lVar3 = CShaderProgram__MatchENDWHILE((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
        bVar2 = (bool)(bVar2 | lVar3 == 0);
      }
      *(int *)&self->field_0x140 = *(int *)&self->field_0x140 + 1;
      uVar7 = (ulonglong)*(uint *)&self->field_0x140;
    }
    if (bVar2) {
      CShaderProgram__Reset((CShaderProgram *)self);
    }
  }
  if (*(int *)&self->field_0x48 != 0) {
    bVar2 = false;
    uVar8 = 0;
    while (!bVar2) {
      if (0xf < uVar8) goto LAB_18014a1d4;
      uVar5 = *(uint *)&self->field_0x10;
      bVar2 = true;
      for (uVar7 = 0; (uint)uVar7 < uVar5; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
        self->field_0x148 = *(undefined8 *)(self->field_0x28 + uVar7 * 8);
        lVar3 = CShaderProgram__ResolveAddress((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
        bVar2 = (bool)(lVar3 != 0 & bVar2);
        uVar4 = CBaseProgram__CopyInstruction
                          ((CBaseProgram *)self,(CInstruction *)self->field_0x148);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        *(undefined4 *)self->field_0x148 = 0;
      }
      lVar3 = CProgram__CompactInstructions((CProgram *)self);
      if (lVar3 < 0) {
        return lVar3;
      }
      uVar8 = uVar8 + 1;
    }
    if (0xf < uVar8) {
LAB_18014a1d4:
      uVar8 = *(uint *)&self->field_0x10;
      bVar2 = true;
      for (uVar7 = 0; (uint)uVar7 < uVar8; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
        self->field_0x148 = *(undefined8 *)(self->field_0x28 + uVar7 * 8);
        lVar3 = CShaderProgram__ResolveAddress((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
        if (lVar3 == 0) {
          CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x11c9,
                          "relative address refrences too deep");
          bVar2 = false;
        }
        uVar5 = CBaseProgram__CopyInstruction
                          ((CBaseProgram *)self,(CInstruction *)self->field_0x148);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        *(undefined4 *)self->field_0x148 = 0;
      }
      lVar3 = CProgram__CompactInstructions((CProgram *)self);
      if (lVar3 < 0) {
        return lVar3;
      }
      if (!bVar2) {
        return -0x7fffbffb;
      }
    }
  }
  if (((*(byte *)&self->field_0x88 & 0x40) == 0) &&
     (iVar6 = (*self->vftable->PropCentroid)(self), iVar6 < 0)) {
    return iVar6;
  }
  if (*(int *)&self->field_0x78 != 0) {
    lVar3 = CShaderProgram__ResolveFlowControl((CShaderProgram *)self);
    if (lVar3 < 0) {
      return lVar3;
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    lVar3 = CProgram__CompactArguments((CProgram *)self);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = CShaderProgram__CompactEndIfs((CShaderProgram *)self);
    if (lVar3 < 0) {
      return lVar3;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__C30Program__ProcessVFaceVPos
// Address: 18014a2d0   Size: 302 bytes
// Mangled: ?ProcessVFaceVPos@C30Program@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__C30Program__ProcessVFaceVPos(void) __ptr64 */

long __thiscall D3DXShader__C30Program__ProcessVFaceVPos(C30Program *self)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  
  iVar10 = -1;
  uVar9 = 0;
  iVar5 = -1;
  if (*(int *)&self->field_0xc != 0) {
    do {
      puVar2 = *(uint **)(self->field_0x20 + uVar9 * 8);
      iVar8 = (int)uVar9;
      if ((((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar2[1] * 8) + 8) & 0x10) != 0)
          && (puVar2[0x1e] - 0x11 < 2)) && (*puVar2 = *puVar2 & 0x40000000, *puVar2 == 0)) {
        lVar4 = self->field_0x20;
        lVar3 = *(longlong *)(lVar4 + uVar9 * 8);
        if (*(int *)(lVar3 + 0x78) == 0x11) {
          if (iVar10 != -1) goto LAB_18014a3d6;
          iVar10 = iVar8;
        }
        else if (*(int *)(lVar3 + 0x78) == 0x12) {
          if (iVar5 != -1) {
            *(undefined4 *)(lVar3 + 0xc) =
                 *(undefined4 *)(*(longlong *)(lVar4 + (longlong)iVar5 * 8) + 0xc);
            goto LAB_18014a3d6;
          }
          iVar5 = iVar8;
        }
        uVar1 = *(uint *)(lVar3 + 0xc);
        uVar7 = 0;
        uVar11 = 0xffffffff;
        if (*(int *)&self->field_0xc != 0) {
          do {
            lVar3 = *(longlong *)(lVar4 + uVar7 * 8);
            if (((*(uint *)(*(longlong *)(lVar4 + uVar9 * 8) + 4) == *(uint *)(lVar3 + 4)) &&
                ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) +
                           8) & 0x10) != 0)) && (uVar6 = *(uint *)(lVar3 + 0xc), uVar1 < uVar6)) {
              if ((int)uVar11 <= (int)uVar6) {
                uVar11 = uVar6;
              }
              *(uint *)(lVar3 + 0xc) = uVar6 - 1;
              lVar4 = self->field_0x20;
            }
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)&self->field_0xc);
          if (uVar11 != 0xffffffff) {
            *(uint *)(*(longlong *)(lVar4 + uVar9 * 8) + 0xc) = uVar11;
          }
        }
      }
LAB_18014a3d6:
      uVar9 = (ulonglong)(iVar8 + 1U);
    } while (iVar8 + 1U < *(uint *)&self->field_0xc);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__C30Program__SrcSwizzle
// Address: 18014a410   Size: 124 bytes
// Mangled: ?SrcSwizzle@C30Program@D3DXShader@@MEAAJPEAIIKPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__C30Program__SrcSwizzle(unsigned int *
   __ptr64,unsigned int,unsigned long,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__C30Program__SrcSwizzle
          (C30Program *self,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  int iVar1;
  long lVar2;
  
  iVar1 = (*self->vftable->SemanticType)
                    (self,*(undefined4 *)
                           (*(longlong *)(self->field_0x20 + (ulonglong)*param_1 * 8) + 0x78));
  if (iVar1 == 0x11) {
    *param_4 = 0xe40000;
    lVar2 = 0;
  }
  else {
    lVar2 = CShaderProgram__SrcSwizzle((CShaderProgram *)self,param_1,param_2,param_3,param_4);
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__C30Program__Translate
// Address: 18014a4a0   Size: 1960 bytes
// Mangled: ?Translate@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__Translate(void) __ptr64 */

long __thiscall D3DXShader__C30Program__Translate(C30Program *self)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  CShaderProgram *this_00;
  uint *puVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  lVar1 = 0;
  if (((*(byte *)&self->field_0x88 & 0x40) == 0) && (lVar1 = MatchVFace(self), lVar1 < 0)) {
    return lVar1;
  }
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    if ((*puVar4 & 0xfff00000) == 0x11400000) {
      lVar1 = CShaderProgram__MatchBREAK((CShaderProgram *)self);
      if (lVar1 < 0) {
        return lVar1;
      }
    }
    else {
      lVar1 = 1;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  pbVar8 = (byte *)((longlong)&self->field_0xf0 + 4);
  if ((*pbVar8 & 4) != 0) {
    CProgram__IdentityRemap((CProgram *)self);
    uVar5 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        *(int *)&self->field_0x140 = (int)uVar5;
        puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
        self->field_0x148 = puVar4;
        if ((*puVar4 & 0xfff00000) == 0x10000000) {
          CShaderProgram__RemapSamplerMove((CShaderProgram *)self);
        }
        uVar6 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)&self->field_0x10);
      pbVar8 = (byte *)((longlong)&self->field_0xf0 + 4);
    }
    CProgram__RemapArguments((CProgram *)self);
    if ((*pbVar8 & 4) != 0) goto LAB_18014a9c1;
  }
  uVar5 = 0;
  while( true ) {
    uVar6 = *(uint *)&self->field_0x10;
    uVar2 = (uint)uVar5;
    if (uVar6 <= uVar2) break;
    *(uint *)&self->field_0x140 = uVar2;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    uVar6 = *puVar4 & 0xfff00000;
    if (uVar6 == 0x10100000) {
      lVar1 = CShaderProgram__MatchNEG((CShaderProgram *)self,1);
LAB_18014a5f0:
      if (lVar1 < 0) {
        return lVar1;
      }
    }
    else {
      if (((uVar6 == 0x20000000) || (uVar6 == 0x20100000)) || (uVar6 == 0x30000000)) {
        lVar1 = CShaderProgram__MatchSatModifier((CShaderProgram *)self);
        CShaderProgram__Reset((CShaderProgram *)self);
        goto LAB_18014a5f0;
      }
      lVar1 = 1;
    }
    uVar5 = (ulonglong)(uVar2 + 1);
  }
  if (((*(byte *)((longlong)&self->field_0x80 + 4) & 0x80) != 0) &&
     ((*(uint *)&self->field_0x88 & 0x100) != 0)) {
    uVar5 = 0;
    while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
      self->field_0x148 = puVar4;
      if ((*puVar4 & 0xfff00000) == 0x30000000) {
        lVar1 = CShaderProgram__MatchMinMax
                          ((CShaderProgram *)self,(CInstruction **)0x0,(CInstruction **)0x0,
                           (uint *)0x0);
        if (lVar1 < 0) {
          return lVar1;
        }
        lVar1 = CShaderProgram__MatchMinMax2
                          ((CShaderProgram *)self,(CInstruction **)0x0,(CInstruction **)0x0,
                           (uint *)0x0);
        if (lVar1 < 0) {
          return lVar1;
        }
      }
      uVar5 = (ulonglong)(uVar6 + 1);
    }
    lVar1 = CProgram__RemoveDeadCode((CProgram *)self);
    if (lVar1 < 0) {
      return lVar1;
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar5 = 0;
    while( true ) {
      uVar6 = *(uint *)&self->field_0x10;
      uVar2 = (uint)uVar5;
      if (uVar6 <= uVar2) break;
      *(uint *)&self->field_0x140 = uVar2;
      puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
      self->field_0x148 = puVar4;
      uVar6 = *puVar4 & 0xfff00000;
      if (uVar6 == 0x20000000) {
LAB_18014a6e7:
        lVar1 = CShaderProgram__MatchSatModifier((CShaderProgram *)self);
        CShaderProgram__Reset((CShaderProgram *)self);
LAB_18014a6f9:
        if (lVar1 < 0) {
          return lVar1;
        }
      }
      else {
        if (uVar6 == 0x30000000) {
          this_00 = (CShaderProgram *)self;
          lVar1 = CShaderProgram__MatchABS((CShaderProgram *)self);
          if (lVar1 < 0) {
            return lVar1;
          }
          lVar1 = CShaderProgram__MatchABS2(this_00);
          goto LAB_18014a6f9;
        }
        if (uVar6 == 0x70b00000) goto LAB_18014a6e7;
        lVar1 = 1;
      }
      uVar5 = (ulonglong)(uVar2 + 1);
    }
  }
  uVar5 = 0;
  while (uVar2 = (uint)uVar5, uVar2 < uVar6) {
    *(uint *)&self->field_0x140 = uVar2;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    uVar6 = *puVar4 & 0xfff00000;
    if (uVar6 == 0x10500000) {
      if (0x1ff < *(ushort *)&self->field_0xf0) {
        lVar1 = CShaderProgram__MatchPOW((CShaderProgram *)self);
        goto LAB_18014a7c3;
      }
LAB_18014a7cd:
      lVar1 = 1;
    }
    else {
      if (uVar6 == 0x10f00000) {
        lVar1 = CShaderProgram__MatchIF2((CShaderProgram *)self);
      }
      else if (uVar6 == 0x11400000) {
        lVar1 = CShaderProgram__MatchBREAK((CShaderProgram *)self);
      }
      else if (uVar6 == 0x20100000) {
        if (*(ushort *)&self->field_0xf0 < 0x200) {
          lVar1 = 1;
        }
        else {
          lVar1 = CShaderProgram__MatchMAX((CShaderProgram *)self);
        }
      }
      else if (uVar6 == 0x20400000) {
        if ((*(byte *)((longlong)&self->field_0x80 + 4) & 0x20) != 0) {
          lVar1 = CShaderProgram__MatchDP2Add((CShaderProgram *)self);
        }
        if (lVar1 == 1) {
          lVar1 = CShaderProgram__MatchComplexMad((CShaderProgram *)self,(int)puVar4);
        }
      }
      else {
        if (uVar6 != 0x20500000) goto LAB_18014a7cd;
        lVar1 = CShaderProgram__MatchRepeatedNRM((CShaderProgram *)self);
      }
LAB_18014a7c3:
      if (lVar1 < 0) {
        return lVar1;
      }
    }
    uVar5 = 0;
    while( true ) {
      uVar6 = *(uint *)&self->field_0x10;
      uVar7 = (uint)uVar5;
      if (uVar6 <= uVar7) break;
      *(uint *)&self->field_0x140 = uVar7;
      puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
      self->field_0x148 = puVar4;
      if ((*puVar4 & 0xfff00000) == 0x70000000) {
        CShaderProgram__MatchABSModifier((CShaderProgram *)self);
      }
      lVar1 = 1;
      uVar5 = (ulonglong)(uVar7 + 1);
    }
    uVar5 = (ulonglong)(uVar2 + 1);
  }
  lVar1 = CProgram__RemoveDeadCode((CProgram *)self);
  if (lVar1 < 0) {
    return lVar1;
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    uVar2 = *puVar4 & 0xfff00000;
    if (uVar2 == 0x20500000) {
      lVar1 = CShaderProgram__MatchNRM((CShaderProgram *)self);
LAB_18014a8f3:
      if (lVar1 < 0) {
        return lVar1;
      }
    }
    else {
      if (uVar2 == 0x50000000) {
        if ((*(byte *)((longlong)&self->field_0x80 + 4) & 0x20) != 0) {
          lVar1 = CShaderProgram__ConvertDP2((CShaderProgram *)self);
        }
        goto LAB_18014a8f3;
      }
      if (uVar2 == 0x70300000) {
        lVar1 = CShaderProgram__MatchLRP2((CShaderProgram *)self,1);
        goto LAB_18014a8f3;
      }
      if ((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) {
        lVar1 = CShaderProgram__MatchNEEQ((CShaderProgram *)self);
        if (lVar1 < 0) {
          return lVar1;
        }
        lVar1 = CShaderProgram__MatchNEEQ2((CShaderProgram *)self);
        goto LAB_18014a8f3;
      }
      if ((uVar2 == 0x74600000) || (uVar2 == 0x74700000)) {
        lVar1 = CShaderProgram__MatchBREAK_NEEQ((CShaderProgram *)self);
        if (lVar1 < 0) {
          return lVar1;
        }
        lVar1 = CShaderProgram__MatchBREAK_NEEQ2((CShaderProgram *)self);
        goto LAB_18014a8f3;
      }
      lVar1 = 1;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    uVar2 = *puVar4 & 0xfff00000;
    if ((((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) || (uVar2 == 0x73700000)) ||
       (uVar2 == 0x73800000)) {
      iVar3 = CShaderProgram__MatchIFCOND((CShaderProgram *)self);
LAB_18014a970:
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    else if (((uVar2 == 0x74400000) || (uVar2 == 0x74500000)) ||
            ((uVar2 == 0x74600000 || (uVar2 == 0x74700000)))) {
      iVar3 = CShaderProgram__MatchBREAK_COND((CShaderProgram *)self);
      goto LAB_18014a970;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    if (((*puVar4 & 0xfff00000) == 0x73700000) &&
       (lVar1 = CShaderProgram__MatchNEZero((CShaderProgram *)self), lVar1 < 0)) {
      return lVar1;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
LAB_18014a9c1:
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    uVar2 = *puVar4 & 0xfff00000;
    if ((uVar2 == 0x74600000) || (uVar2 == 0x74700000)) {
      lVar1 = CShaderProgram__MatchBREAK_NEEQ((CShaderProgram *)self);
      if (lVar1 < 0) {
        return lVar1;
      }
      lVar1 = CShaderProgram__MatchBREAK_NEEQ2((CShaderProgram *)self);
      if (lVar1 < 0) {
        return lVar1;
      }
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  uVar5 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      *(int *)&self->field_0x140 = (int)uVar5;
      puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
      self->field_0x148 = puVar4;
      uVar6 = *puVar4 & 0xfff00000;
      if ((((uVar6 == 0x74400000) || (uVar6 == 0x74500000)) || (uVar6 == 0x74600000)) ||
         (uVar6 == 0x74700000)) {
        CShaderProgram__MatchBREAK_COND((CShaderProgram *)self);
      }
      uVar6 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)&self->field_0x10);
  }
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    if (((*puVar4 & 0xfff00000) == 0x20900000) &&
       (lVar1 = CShaderProgram__FoldBreak((CShaderProgram *)self), lVar1 < 0)) {
      return lVar1;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    if (((*puVar4 & 0xfff00000) == 0x20900000) &&
       (lVar1 = CShaderProgram__FoldIterator((CShaderProgram *)self), lVar1 < 0)) {
      return lVar1;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    if (((*puVar4 & 0xfff00000) == 0x11400000) &&
       (lVar1 = CShaderProgram__MatchBREAK2((CShaderProgram *)self), lVar1 < 0)) {
      return lVar1;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  uVar5 = 0;
  while (uVar6 = (uint)uVar5, uVar6 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    if (((*puVar4 & 0xfff00000) == 0x70300000) &&
       (lVar1 = CShaderProgram__MatchLRP2((CShaderProgram *)self,0), lVar1 < 0)) {
      return lVar1;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar5 = 0;
  do {
    uVar6 = (uint)uVar5;
    if (*(uint *)&self->field_0x10 <= uVar6) {
      CShaderProgram__Reset((CShaderProgram *)self);
      lVar1 = CProgram__RemoveDeadCode((CProgram *)self);
      if ((((-1 < lVar1) &&
           (lVar1 = CProgram__RemoveDuplicateArguments((CProgram *)self), -1 < lVar1)) &&
          (lVar1 = CProgram__CompactInstructions((CProgram *)self), -1 < lVar1)) &&
         (lVar1 = CProgram__CompactArguments((CProgram *)self), -1 < lVar1)) {
        CShaderProgram__Reset((CShaderProgram *)self);
        lVar1 = 0;
      }
      return lVar1;
    }
    *(uint *)&self->field_0x140 = uVar6;
    puVar4 = *(uint **)(self->field_0x28 + uVar5 * 8);
    self->field_0x148 = puVar4;
    uVar2 = *puVar4 & 0xfff00000;
    if (((uVar2 == 0x10300000) || (uVar2 == 0x10500000)) ||
       ((uVar2 == 0x10600000 || ((uVar2 == 0x10700000 || (uVar2 == 0x50000000)))))) {
      iVar3 = CShaderProgram__MatchRepMov((CShaderProgram *)self);
LAB_18014abd8:
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    else if (uVar2 == 0x70300000) {
      iVar3 = CShaderProgram__MatchLRP((CShaderProgram *)self);
      goto LAB_18014abd8;
    }
    uVar5 = (ulonglong)(uVar6 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__C30Program__ValidateArguments
// Address: 18014ac50   Size: 32 bytes
// Mangled: ?ValidateArguments@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__C30Program__ValidateArguments(void) __ptr64 */

long __thiscall D3DXShader__C30Program__ValidateArguments(C30Program *self)

{
  long lVar1;
  
  lVar1 = CShaderProgram__ValidateArguments((CShaderProgram *)self);
  if (-1 < lVar1) {
    lVar1 = ProcessVFaceVPos(self);
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__C30Program__ValidateOutput
// Address: 18014ac80   Size: 847 bytes
// Mangled: ?ValidateOutput@C30Program@D3DXShader@@MEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__C30Program__ValidateOutput(void) __ptr64 */

long __thiscall D3DXShader__C30Program__ValidateOutput(C30Program *self)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  CNode *pCVar8;
  char *pcVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  undefined1 auStack_c8[32];
  uint local_a8;
  int local_98 [24];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  bVar2 = false;
  if (*(int *)((longlong)&self->field_0x1b8 + 4) != 0) {
    return 0;
  }
  iVar5 = *(int *)&self->field_0xc;
  bVar4 = 0;
  if ((*(byte *)&self->field_0x88 & 0x40) == 0) {
    bVar2 = false;
    memset(local_98 + 8,0,0x40);
    uVar7 = 0;
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    local_98[4] = 0;
    local_98[5] = 0;
    local_98[6] = 0;
    local_98[7] = 0;
    if (iVar5 != 0) {
      do {
        lVar1 = *(longlong *)(self->field_0x20 + uVar7 * 8);
        if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8) &
            0x20) != 0) {
          iVar5 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar1 + 0x78));
          uVar10 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)(lVar1 + 0x78));
          if (iVar5 == 0xb) {
            if (uVar10 < 4) {
              iVar5 = *(int *)(lVar1 + 0x10);
              *(undefined8 *)(local_98 + (ulonglong)uVar10 * 2) = *(undefined8 *)(lVar1 + 0x60);
              local_98[(ulonglong)(iVar5 + uVar10 * 4) + 8] = 1;
            }
          }
          else if ((((iVar5 == 0xd) && (uVar10 == 0)) && (*(int *)(lVar1 + 0x10) != 0)) && (!bVar2))
          {
            CProgram__Error((CProgram *)self,*(CNode **)(lVar1 + 0x60),0x11b0,
                            "DEPTH must be a scalar");
            bVar2 = true;
            bVar4 = 1;
          }
        }
        uVar10 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)&self->field_0xc);
    }
    bVar2 = false;
    piVar11 = local_98;
    bVar3 = true;
    uVar10 = 0;
    do {
      uVar7 = (ulonglong)(uVar10 * 4);
      cVar15 = (~-(local_98[uVar7 + 8] == 0) & 1U) + (~-(local_98[uVar7 + 10] == 0) & 1U) +
               (~-(local_98[uVar7 + 9] == 0) & 1U) + (~-(local_98[uVar7 + 0xb] == 0) & 1U);
      if (cVar15 == '\0') {
        if (uVar10 == 0) {
          CProgram__Error((CProgram *)self,*(CNode **)piVar11,0x11b2,
                          "pixel shader must minimally write all four components of COLOR0");
          bVar4 = 1;
        }
        bVar2 = true;
      }
      else {
        if (cVar15 != '\x04') {
          local_a8 = uVar10;
          CProgram__Error((CProgram *)self,*(CNode **)piVar11,0x11b1,
                          "COLOR%d must be a four-component vector");
          bVar4 = 1;
        }
        if (bVar2) {
          bVar3 = false;
        }
      }
      uVar10 = uVar10 + 1;
      piVar11 = piVar11 + 2;
    } while (uVar10 < 4);
    if (bVar3) goto LAB_18014af95;
    pcVar9 = "COLOR outputs must be contiguous from COLOR0 to COLORn";
    pCVar8 = (CNode *)0x0;
    uVar10 = 0x11ba;
  }
  else {
    pCVar8 = (CNode *)0x0;
    uVar7 = 0;
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    iVar6 = 0;
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    if (iVar5 != 0) {
      do {
        lVar1 = *(longlong *)(self->field_0x20 + uVar7 * 8);
        if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8) &
            0x20) != 0) {
          iVar5 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar1 + 0x78));
          iVar6 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)(lVar1 + 0x78));
          if (iVar5 == 1) {
            if (iVar6 == 0) {
              pCVar8 = *(CNode **)(lVar1 + 0x60);
              local_98[*(uint *)(lVar1 + 0x10)] = 1;
            }
          }
          else if (((iVar5 == 5) && (iVar6 == 0)) && ((*(int *)(lVar1 + 0x10) != 0 && (!bVar2)))) {
            CProgram__Error((CProgram *)self,*(CNode **)(lVar1 + 0x60),0x11bc,
                            "PSIZE must be a scalar");
            bVar2 = true;
            bVar4 = 1;
          }
        }
        uVar10 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)&self->field_0xc);
      iVar6 = local_98[0];
      iVar12 = local_98[1];
      iVar13 = local_98[2];
      iVar14 = local_98[3];
    }
    if ((byte)((~-(iVar6 == 0) & 1U) + (~-(iVar13 == 0) & 1U) +
              (~-(iVar12 == 0) & 1U) + (~-(iVar14 == 0) & 1U)) == '\x04') goto LAB_18014af95;
    pcVar9 = "vertex shader must minimally write all four components of POSITION";
    uVar10 = 0x11bd;
  }
  CProgram__Error((CProgram *)self,pCVar8,uVar10,pcVar9);
  bVar4 = 1;
LAB_18014af95:
  return -(uint)bVar4 & 0x80004005;
}

// ==========================================================================
// D3DXShader__C30Program__ViolatesPortConstraints
// Address: 18014afe0   Size: 676 bytes
// Mangled: ?ViolatesPortConstraints@C30Program@D3DXShader@@MEAAHPEAVCInstruction@2@PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual int __cdecl D3DXShader__C30Program__ViolatesPortConstraints(class
   D3DXShader__CInstruction * __ptr64,unsigned int * __ptr64) __ptr64 */

int __thiscall
D3DXShader__C30Program__ViolatesPortConstraints
          (C30Program *self,CInstruction *param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_118[32];
  uint local_f8;
  uint auStack_e8 [20];
  uint auStack_98 [20];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_118;
  if (param_1 == (CInstruction *)0x0) {
    return 1;
  }
  uVar8 = *(uint *)param_1->pad_0x0 & 0xfff00000;
  if ((uVar8 != 0) && (uVar8 != 0x20700000)) {
    uVar6 = *(uint *)param_1->pad_0x0 & 0xfffff;
    uVar9 = *(uint *)(param_1->pad_0x0 + 4) / uVar6;
    if ((uVar8 == 0x70500000) || ((uVar8 == 0x70600000 || (uVar8 == 0x70700000)))) {
      uVar9 = 2;
    }
    if (1 < uVar9) {
      uVar8 = *(uint *)&self->field_0x98;
      uVar10 = 0;
      uVar5 = *(uint *)&self->field_0xa0;
      uVar7 = *(uint *)((longlong)&self->field_0x90 + 4);
      uVar1 = *(uint *)(self->pad_0xa8 + 4);
      auStack_e8[uVar8] = 0;
      auStack_e8[uVar5] = 0;
      auStack_e8[uVar7] = 0;
      auStack_e8[uVar1] = 0;
      auStack_98[uVar8] = 1;
      auStack_98[uVar5] = 3;
      auStack_98[uVar7] = 1;
      auStack_98[uVar1] = 1;
      local_f8 = 0;
      for (uVar8 = 0; uVar8 < uVar9; uVar8 = uVar8 + 1) {
        lVar2 = *(longlong *)
                 (self->field_0x20 +
                 (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar8 * uVar6) * 4) * 8);
        lVar3 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8);
        if ((*(int *)(lVar2 + 0x78) != 0x11) || ((*(byte *)(lVar3 + 8) & 0x10) == 0)) {
          uVar5 = *(uint *)(lVar3 + 8);
          if ((uVar5 & 0x280) == 0x200) {
            uVar5 = *(uint *)((longlong)&self->field_0x90 + 4);
          }
          else if ((char)uVar5 < '\0') {
            uVar5 = *(uint *)(self->pad_0xa8 + 4);
          }
          else if (((uVar5 & 0x210) == 0x10) &&
                  (iVar4 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar2 + 0x78)),
                  iVar4 != 0xffff)) {
            uVar5 = *(uint *)&self->field_0x98;
          }
          else {
            uVar5 = *(uint *)&self->field_0xa0;
          }
          uVar7 = 0;
          if (uVar8 != 0) {
            do {
              lVar3 = *(longlong *)
                       (self->field_0x20 +
                       (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar7 * uVar6) * 4) * 8
                       );
              if (((*(int *)(lVar2 + 4) == *(int *)(lVar3 + 4)) &&
                  (*(int *)(lVar2 + 8) == *(int *)(lVar3 + 8))) &&
                 (*(int *)(lVar2 + 0xc) == *(int *)(lVar3 + 0xc))) break;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar8);
            uVar10 = local_f8;
          }
          if (uVar7 == uVar8) {
            auStack_e8[uVar5] = auStack_e8[uVar5] + 1;
            if (auStack_98[uVar5] < auStack_e8[uVar5]) goto LAB_18014b1ed;
          }
          if ((*(uint *)((longlong)&self->field_0x90 + 4) == uVar5) &&
             (uVar10 = uVar10 + 1, local_f8 = uVar10, 2 < uVar10)) goto LAB_18014b1ed;
        }
      }
      for (uVar8 = 0; uVar8 < uVar9; uVar8 = uVar8 + 1) {
        if ((*(uint *)param_1->pad_0x0 & 0xf0000000) == 0x60000000) {
          lVar2 = *(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar8 * uVar6) * 4) * 8);
          iVar4 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar2 + 0x78));
          if ((iVar4 == 0x12) && (*(int *)(lVar2 + 4) == *(int *)&self->field_0x98)) {
LAB_18014b1ed:
            if (param_2 == (uint *)0x0) {
              return 1;
            }
            *param_2 = uVar8;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

