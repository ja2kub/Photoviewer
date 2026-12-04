// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__Compiler__CEffectCompiler
#include "../types.h"

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__CEffectCompiler
// Address: 1800cf544   Size: 137 bytes
// Mangled: ??0CEffectCompiler@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CEffectCompiler__CEffectCompiler(void) __ptr64 */

CEffectCompiler * __thiscall
D3DXEffects__Compiler__CEffectCompiler__CEffectCompiler(CEffectCompiler *self)

{
  self->vftable = (CEffectCompiler_vtbl *)&D3DXEffects_Compiler_CEffectCompiler___vftable_;
  D3DXShader__CPreProcessor__CPreProcessor((CPreProcessor *)&self->field_0x18);
  self->field_0x520 = 0;
  self->field_0x528 = 0;
  self->field_0x530 = 0;
  self->field_0x538 = 0;
  self->field_0x540 = 0;
  self->field_0x5b0 = 0;
  self->field_0x5e8 = 0;
  self->field_0x5f0 = 0;
  self->field_0x5f8 = 0;
  self->field_0x600 = 0;
  self->field_0x608 = 0;
  self->field_0x5d0 = 0;
  self->field_0x5e0 = 0;
  *(undefined4 *)&self->field_0x10 = 1;
  return self;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__dtor_CEffectCompiler
// Address: 1800cf71c   Size: 220 bytes
// Mangled: ??1CEffectCompiler@Compiler@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__Compiler__CEffectCompiler__dtor_CEffectCompiler(void) __ptr64 */

void __thiscall D3DXEffects__Compiler__CEffectCompiler__dtor_CEffectCompiler(CEffectCompiler *self)

{
  uint in_EDX;
  
  self->field_0x5b0 = 0;
  self->vftable = (CEffectCompiler_vtbl *)&D3DXEffects_Compiler_CEffectCompiler___vftable_;
  if ((CTechnique *)self->field_0x5e8 != (CTechnique *)0x0) {
    CTechnique___scalar_deleting_destructor_((CTechnique *)self->field_0x5e8,in_EDX);
  }
  self->field_0x5e8 = 0;
  if ((CVariable *)self->field_0x5f0 != (CVariable *)0x0) {
    CVariable___scalar_deleting_destructor_((CVariable *)self->field_0x5f0,in_EDX);
  }
  self->field_0x5f0 = 0;
  if ((CFunction *)self->field_0x5f8 != (CFunction *)0x0) {
    CFunction___scalar_deleting_destructor_((CFunction *)self->field_0x5f8,in_EDX);
  }
  self->field_0x5f8 = 0;
  if ((CAssignment *)self->field_0x600 != (CAssignment *)0x0) {
    CAssignment___scalar_deleting_destructor_((CAssignment *)self->field_0x600,in_EDX);
  }
  self->field_0x600 = 0;
  if ((CStateBlock *)self->field_0x608 != (CStateBlock *)0x0) {
    CStateBlock___scalar_deleting_destructor_((CStateBlock *)self->field_0x608,in_EDX);
  }
  self->field_0x608 = 0;
  BasePrivate__Delete((void *)self->field_0x5d0);
  self->field_0x5d0 = 0;
  BasePrivate__Delete((void *)self->field_0x5e0);
  self->field_0x5e0 = 0;
  D3DXShader__CPreProcessor__dtor_CPreProcessor((CPreProcessor *)&self->field_0x18);
  return;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__CompileEffect
// Address: 1800cfdd0   Size: 2324 bytes
// Mangled: ?CompileEffect@CEffectCompiler@Compiler@D3DXEffects@@UEAAJKPEAPEAUID3DXBuffer@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__CompileEffect(unsigned
   long,struct ID3DXBuffer * __ptr64 * __ptr64,struct ID3DXBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__CompileEffect
          (CEffectCompiler *self,ulong param_1,ID3DXBuffer **param_2,ID3DXBuffer **param_3)

{
  undefined8 *this_00;
  undefined8 *this_01;
  CNode *pCVar1;
  CNode *pCVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  CData *this_02;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint *puVar9;
  uchar *puVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined4 in_register_00000014;
  CD3DXNEW *pCVar13;
  undefined8 *puVar14;
  CNode *pCVar15;
  uchar *puVar16;
  ID3DXBuffer **ppIVar17;
  uint uVar18;
  CVariable *pCVar19;
  void *pvVar20;
  ulong *puVar21;
  CBuffer *pCVar22;
  ulonglong uVar23;
  char *pcVar24;
  CVariable *pCVar25;
  undefined1 auStackY_1f8[32];
  char *in_stack_fffffffffffffe28;
  uchar *local_1b8;
  CBuffer *local_1b0;
  ulong local_1a8 [2];
  CBuffer *local_1a0;
  ulong local_198;
  ulong local_194;
  uint local_190;
  ulong local_18c;
  ID3DXConstantTable *local_188;
  CVariable *local_180;
  CBuffer *local_178;
  ID3DXBuffer **local_170;
  ulong local_168;
  ID3DXBuffer **local_160;
  CCompiler local_158;
  char local_68 [32];
  ulonglong local_48;
  
  pCVar13 = (CD3DXNEW *)CONCAT44(in_register_00000014,param_1);
  local_48 = __security_cookie ^ (ulonglong)auStackY_1f8;
  this_00 = &self->field_0x18;
  local_198 = param_1;
  local_170 = param_2;
  local_160 = param_3;
  D3DXShader__CPreProcessor__EnterCriticalSection((CPreProcessor *)this_00);
  local_1a0 = (CBuffer *)0x0;
  local_178 = (CBuffer *)0x0;
  local_1b0 = (CBuffer *)0x0;
  local_1b8 = (uchar *)0x0;
  if (param_2 != (ID3DXBuffer **)0x0) {
    *param_2 = (ID3DXBuffer *)0x0;
  }
  this_01 = &self->field_0x38;
  if (*(int *)&self->field_0x5b8 == 0) {
    D3DXShader__CTErrors__Error
              ((CTErrors *)this_01,(D3DXTOKEN *)0x0,0,
               "ID3DXEffectCompiler: There were no techniques");
    lVar4 = -0x7fffbffb;
LAB_1800d0624:
    this_02 = (CData *)0x0;
    local_1b8 = (uchar *)0x0;
    pCVar22 = (CBuffer *)0x0;
  }
  else {
    lVar4 = D3DXShader__CTErrors__Clear((CTErrors *)this_01);
    if (lVar4 < 0) goto LAB_1800d0624;
    this_02 = operator_new(0x38,pCVar13);
    if (this_02 == (CData *)0x0) {
      lVar4 = -0x7ff8fff2;
      goto LAB_1800d0624;
    }
    *(undefined8 *)this_02->pad_0x18 = 0;
    this_02->field_0x10 = 0;
    this_02->field_0x20 = this_02;
    this_02->field_0x28 = 0;
    this_02->field_0x8 = 0;
    *(undefined4 *)this_02->pad_0x0 = 0;
    *(undefined4 *)&this_02->field_0x30 = 0;
    pCVar19 = (CVariable *)self->field_0x5f0;
    local_194 = 0;
    for (; pCVar19 != (CVariable *)0x0; pCVar19 = (CVariable *)pCVar19->field_0x60) {
      in_stack_fffffffffffffe28 =
           (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffe28 >> 0x20),param_1);
      lVar4 = CompileVariable(self,pCVar19,this_02,&local_194,param_1);
      if (lVar4 < 0) goto LAB_1800d04b6;
      for (pCVar25 = (CVariable *)pCVar19->field_0x58; pCVar25 != (CVariable *)0x0;
          pCVar25 = (CVariable *)pCVar25->field_0x60) {
        in_stack_fffffffffffffe28 =
             (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffe28 >> 0x20),local_198);
        lVar4 = CompileVariable(self,pCVar25,this_02,&local_194,local_198);
        if (lVar4 < 0) goto LAB_1800d04b6;
      }
      param_1 = local_198;
    }
    for (lVar6 = self->field_0x5e8; lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x58)) {
      for (pCVar19 = *(CVariable **)(lVar6 + 0x50); pCVar19 != (CVariable *)0x0;
          pCVar19 = (CVariable *)pCVar19->field_0x60) {
        in_stack_fffffffffffffe28 =
             (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffe28 >> 0x20),local_198);
        lVar4 = CompileVariable(self,pCVar19,this_02,&local_194,local_198);
        if (lVar4 < 0) goto LAB_1800d04b6;
      }
      for (lVar7 = *(longlong *)(lVar6 + 0x48); lVar7 != 0; lVar7 = *(longlong *)(lVar7 + 0x50)) {
        for (local_180 = *(CVariable **)(lVar7 + 0x48); local_180 != (CVariable *)0x0;
            local_180 = (CVariable *)local_180->field_0x60) {
          in_stack_fffffffffffffe28 =
               (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffe28 >> 0x20),local_198);
          lVar4 = CompileVariable(self,local_180,this_02,&local_194,local_198);
          if (lVar4 < 0) goto LAB_1800d04b6;
        }
      }
    }
    pCVar19 = (CVariable *)self->field_0x600;
    local_18c = 0;
    for (; local_180 = pCVar19, pCVar19 != (CVariable *)0x0;
        pCVar19 = (CVariable *)pCVar19->field_0x20) {
      D3DXShader__CCompiler__CCompiler(&local_158);
      pCVar15 = (CNode *)pCVar19->field_0x18;
      local_188 = (ID3DXConstantTable *)0x0;
      if ((*(int *)pCVar15[3].pad_0x0 - 0x16U < 2) &&
         ((*(int *)(&DAT_18018dc7c + (ulonglong)*(uint *)local_180->pad_0x0 * 0x28) + 0xf6000000U &
          0xfeffffff) == 0)) {
        for (lVar6 = pCVar15[3].field_0x8;
            (*(int *)(lVar6 + 8) == 0xd && (*(int *)(lVar6 + 0x30) == 0));
            lVar6 = *(longlong *)(lVar6 + 0x38)) {
        }
        if (*(int *)(lVar6 + 8) == 1) {
          lVar6 = *(longlong *)(lVar6 + 0x10);
          if (*(int *)(lVar6 + 0x20) == 6) {
            pCVar1 = *(CNode **)pCVar15[4].pad_0x0;
            pCVar2 = pCVar1;
            iVar5 = *(int *)&pCVar1->field_0x8;
            while ((iVar5 == 0xd && (*(int *)pCVar2[3].pad_0x0 == 0))) {
              pCVar2 = (CNode *)pCVar2[3].field_0x8;
              iVar5 = *(int *)&pCVar2->field_0x8;
            }
            if (*(int *)&pCVar2->field_0x8 == 0xe) {
              iVar5 = *(int *)&pCVar2[3].field_0x8;
              if (((iVar5 == 2) || (iVar5 == 3)) || (iVar5 == 4)) {
                uVar23 = (ulonglong)*(uint *)pCVar2[4].pad_0x0;
              }
              else {
                if (((iVar5 != 5) && (iVar5 != 6)) && ((iVar5 != 7 && (iVar5 != 8)))) {
                  pCVar15 = (CNode *)(lVar6 + 0x38);
                  pcVar24 = 
                  "ID3DXEffectCompiler__CompileEffect: Shader arrays index was not float or int";
                  goto LAB_1800d049d;
                }
                uVar23 = (ulonglong)(*(double *)pCVar2[4].pad_0x0 + 1e-05);
              }
              StringCbPrintfA(local_68,0x20,"%d",uVar23);
              lVar7 = -1;
              do {
                lVar12 = lVar7 + 1;
                lVar8 = lVar7 + 1;
                lVar7 = lVar12;
              } while (local_68[lVar8] != '\0');
              lVar7 = -1;
              do {
                lVar7 = lVar7 + 1;
              } while (*(char *)(*(longlong *)(lVar6 + 0x40) + lVar7) != '\0');
              local_168 = (int)lVar12 + (int)lVar7 + 3;
              lVar4 = D3DXCore__CBuffer__Create(local_168,&local_1a0);
              if (lVar4 < 0) goto LAB_1800d04ad;
              pcVar24 = (char *)(*local_1a0->vftable->GetInputNode)();
              in_stack_fffffffffffffe28 = local_68;
              StringCbPrintfA(pcVar24,(ulonglong)local_168,"%s[%s]");
              local_1a8[0] = 1;
              goto LAB_1800d0325;
            }
            if (*(int *)&pCVar1->field_0x8 == 0xd) {
              lVar4 = D3DXShader__CCompiler__CompileExpression
                                (&local_158,(CPreProcessor *)this_00,(CNode *)self->field_0x5b0,
                                 pCVar1,in_stack_fffffffffffffe28,local_198,
                                 (ID3DXBuffer **)&local_1a0,&local_188);
              if (lVar4 < 0) goto LAB_1800d0460;
              lVar7 = -1;
              do {
                lVar7 = lVar7 + 1;
              } while (*(char *)(*(longlong *)(lVar6 + 0x40) + lVar7) != '\0');
              lVar8 = -1;
              do {
                lVar12 = lVar8;
                lVar8 = lVar12 + 1;
              } while (*(char *)(*(longlong *)(lVar6 + 0x40) + lVar8) != '\0');
              uVar18 = ((uint)(((char)lVar7 + 1U & 3) != 0) + (int)(lVar12 + 2U >> 2)) * 4;
              local_190 = uVar18;
              iVar5 = (*local_1a0->vftable->GetBufferSize)();
              local_1a8[0] = iVar5 + 4 + uVar18;
              lVar4 = D3DXCore__CBuffer__Create(local_1a8[0],&local_178);
              if (-1 < lVar4) {
                puVar9 = (uint *)(*local_178->vftable->GetInputNode)();
                memset(puVar9,0,(ulonglong)local_1a8[0]);
                *puVar9 = uVar18;
                StringCchCopyA((char *)(puVar9 + 1),(ulonglong)local_1a8[0] - 4,
                               *(char **)(lVar6 + 0x40));
                uVar18 = (*local_1a0->vftable->GetBufferSize)();
                pvVar20 = (void *)(*local_1a0->vftable->GetInputNode)();
                memcpy((char *)((ulonglong)local_190 + (longlong)(puVar9 + 1)),pvVar20,
                       (ulonglong)uVar18);
                if (local_188 != (ID3DXConstantTable *)0x0) {
                  (**(code **)(*(longlong *)local_188 + 0x10))(local_188);
                  local_188 = (ID3DXConstantTable *)0x0;
                }
                if (local_1a0 != (CBuffer *)0x0) {
                  (*local_1a0->vftable->Release)();
                }
                local_1a0 = local_178;
                local_178 = (CBuffer *)0x0;
                local_1a8[0] = 2;
                goto LAB_1800d0325;
              }
              goto LAB_1800d04ad;
            }
            pCVar15 = (CNode *)(lVar6 + 0x38);
            pcVar24 = 
            "ID3DXEffectCompiler__CompileEffect: Could not compile expression containing shader array"
            ;
          }
          else {
            pCVar15 = (CNode *)(lVar6 + 0x38);
            pcVar24 = 
            "ID3DXEffectCompiler__CompileEffect: Shader arrays must be a previously defined parameter"
            ;
          }
        }
        else {
          pCVar15 = pCVar15 + 5;
          pcVar24 = "ID3DXEffectCompiler__CompileEffect: Only 1-d shader arrays allowed";
        }
LAB_1800d049d:
        D3DXShader__CTErrors__Error((CTErrors *)this_01,(D3DXTOKEN *)pCVar15,0,pcVar24);
        lVar4 = -0x7fffbffb;
LAB_1800d04ad:
        D3DXShader__CCompiler__dtor_CCompiler(&local_158);
        goto LAB_1800d04b6;
      }
      lVar4 = D3DXShader__CCompiler__CompileExpression
                        (&local_158,(CPreProcessor *)this_00,(CNode *)self->field_0x5b0,pCVar15,
                         in_stack_fffffffffffffe28,local_198,(ID3DXBuffer **)&local_1a0,&local_188);
      if (lVar4 < 0) {
LAB_1800d0460:
        D3DXShader__CTErrors__Error
                  ((CTErrors *)this_01,(D3DXTOKEN *)(pCVar15 + 5),0,
                   "ID3DXEffectCompiler__CompileEffect: There was an error compiling expression");
        goto LAB_1800d04ad;
      }
      local_1a8[0] = (ulong)(local_188 == (ID3DXConstantTable *)&DAT_00000001);
      if ((ID3DXConstantTable *)&DAT_00000001 < local_188) {
        (**(code **)(*(longlong *)local_188 + 0x10))(local_188);
        local_188 = (ID3DXConstantTable *)0x0;
      }
LAB_1800d0325:
      puVar10 = (uchar *)(*local_1a0->vftable->GetInputNode)();
      local_190 = (*local_1a0->vftable->GetBufferSize)();
      pCVar19 = local_180;
      puVar16 = local_180->pad_0x0 + 4;
      lVar4 = CData__AddData(this_02,puVar16,4,(CData **)0x0);
      uVar18 = (uint)puVar16;
      if (lVar4 < 0) {
LAB_1800d04c5:
        D3DXShader__CCompiler__dtor_CCompiler(&local_158);
        local_1b8 = (uchar *)0x0;
        pCVar22 = local_1b0;
        if (-1 < lVar4) goto LAB_1800d060e;
        goto LAB_1800d0627;
      }
      puVar14 = &pCVar19->field_0x8;
      lVar4 = CData__AddData(this_02,(uchar *)puVar14,4,(CData **)0x0);
      uVar18 = (uint)puVar14;
      if (lVar4 < 0) goto LAB_1800d04c5;
      puVar16 = (uchar *)((longlong)&pCVar19->field_0x8 + 4);
      lVar4 = CData__AddData(this_02,puVar16,4,(CData **)0x0);
      uVar18 = (uint)puVar16;
      if (lVar4 < 0) goto LAB_1800d04c5;
      puVar14 = &pCVar19->field_0x10;
      lVar4 = CData__AddData(this_02,(uchar *)puVar14,4,(CData **)0x0);
      uVar18 = (uint)puVar14;
      if (lVar4 < 0) goto LAB_1800d04c5;
      puVar21 = local_1a8;
      lVar4 = CData__AddData(this_02,(uchar *)puVar21,4,(CData **)0x0);
      uVar18 = (uint)puVar21;
      if (lVar4 < 0) goto LAB_1800d04c5;
      puVar9 = &local_190;
      lVar4 = CData__AddData(this_02,(uchar *)puVar9,4,(CData **)0x0);
      uVar18 = (uint)puVar9;
      if (lVar4 < 0) goto LAB_1800d04c5;
      lVar4 = CData__AddData(this_02,puVar10,local_190,(CData **)0x0);
      uVar18 = (uint)puVar10;
      if (lVar4 < 0) goto LAB_1800d04c5;
      local_18c = local_18c + 1;
      if (local_1a0 != (CBuffer *)0x0) {
        (*local_1a0->vftable->Release)();
        local_1a0 = (CBuffer *)0x0;
      }
      D3DXShader__CCompiler__dtor_CCompiler(&local_158);
    }
    local_1a8[0] = 0;
    pCVar13 = (CD3DXNEW *)0x0;
    lVar4 = CData__Serialize(this_02,(uchar *)0x0,local_1a8);
    uVar3 = local_1a8[0];
    if (lVar4 < 0) {
LAB_1800d04b6:
      pCVar22 = local_1b0;
    }
    else {
      local_1b8 = operator_new((ulonglong)local_1a8[0],pCVar13);
      uVar18 = (uint)pCVar13;
      if (local_1b8 == (uchar *)0x0) {
        pCVar22 = local_1b0;
      }
      else {
        lVar4 = CData__Serialize(this_02,local_1b8,(ulong *)0x0);
        if ((lVar4 < 0) ||
           (lVar4 = D3DXCore__CBuffer__Create
                              (*(int *)&self->field_0x5d8 + local_1a8[0] +
                               *(int *)((longlong)&self->field_0x5c8 + 4) + 0x10,&local_1b0),
           lVar4 < 0)) goto LAB_1800d04b6;
        puVar11 = (undefined4 *)(*local_1b0->vftable->GetInputNode)();
        *puVar11 = 0xfeff0901;
        puVar11[1] = *(undefined4 *)&self->field_0x5d8;
        memcpy(puVar11 + 2,(void *)self->field_0x5e0,(ulonglong)*(uint *)&self->field_0x5d8);
        pvVar20 = (void *)((longlong)(puVar11 + 2) + (ulonglong)*(uint *)&self->field_0x5d8);
        memcpy(pvVar20,(void *)self->field_0x5d0,
               (ulonglong)*(uint *)((longlong)&self->field_0x5c8 + 4));
        puVar21 = (ulong *)((longlong)pvVar20 +
                           (ulonglong)*(uint *)((longlong)&self->field_0x5c8 + 4));
        *puVar21 = local_194;
        puVar21[1] = local_18c;
        puVar16 = local_1b8;
        memcpy(puVar21 + 2,local_1b8,(ulonglong)uVar3);
        pCVar22 = local_1b0;
        uVar18 = (uint)puVar16;
        if (local_170 != (ID3DXBuffer **)0x0) {
          *local_170 = (ID3DXBuffer *)local_1b0;
          (*local_1b0->vftable->AddRef)(local_1b0);
        }
      }
LAB_1800d060e:
      if (*(int *)(self->pad_0x40 + 4) == 0) goto LAB_1800d063b;
      lVar4 = -0x7789f4a7;
    }
  }
LAB_1800d0627:
  uVar18 = 0;
  D3DXShader__CTErrors__Error
            ((CTErrors *)this_01,(D3DXTOKEN *)0x0,0,"ID3DXEffectCompiler: Compilation failed");
LAB_1800d063b:
  if (local_160 != (ID3DXBuffer **)0x0) {
    ppIVar17 = local_160;
    D3DXShader__CTErrors__GetErrorBuffer((CTErrors *)this_01,local_160);
    uVar18 = (uint)ppIVar17;
  }
  BasePrivate__Delete(local_1b8);
  if (this_02 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_02,uVar18);
  }
  if (pCVar22 != (CBuffer *)0x0) {
    (*pCVar22->vftable->Release)(pCVar22);
  }
  if (local_1a0 != (CBuffer *)0x0) {
    (*local_1a0->vftable->Release)();
    local_1a0 = (CBuffer *)0x0;
  }
  if (local_178 != (CBuffer *)0x0) {
    (*local_178->vftable->Release)();
  }
  D3DXShader__CPreProcessor__LeaveCriticalSection((CPreProcessor *)this_00);
  return lVar4;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__CompileShader
// Address: 1800d06f0   Size: 462 bytes
// Mangled: ?CompileShader@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBD0KPEAPEAUID3DXBuffer@@1PEAPEAUID3DXConstantTable@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__CompileShader(char const *
   __ptr64,char const * __ptr64,unsigned long,struct ID3DXBuffer * __ptr64 * __ptr64,struct
   ID3DXBuffer * __ptr64 * __ptr64,struct ID3DXConstantTable * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__CompileShader
          (CEffectCompiler *self,char *param_1,char *param_2,ulong param_3,ID3DXBuffer **param_4,
          ID3DXBuffer **param_5,ID3DXConstantTable **param_6)

{
  undefined8 *this_00;
  long lVar1;
  CFunction *pCVar2;
  ulong *puVar3;
  ID3DXBuffer *pIVar4;
  CNode *pCVar5;
  ID3DXConstantTable *pIVar6;
  ID3DXConstantTable *pIVar7;
  ID3DXBuffer *local_res8;
  int in_stack_fffffffffffffe98;
  ID3DXConstantTable **in_stack_fffffffffffffeb8;
  ID3DXConstantTable *local_138 [2];
  CCompiler local_128;
  
  this_00 = &self->field_0x18;
  D3DXShader__CPreProcessor__EnterCriticalSection((CPreProcessor *)this_00);
  pIVar4 = (ID3DXBuffer *)0x0;
  pIVar6 = (ID3DXConstantTable *)0x0;
  local_res8 = (ID3DXBuffer *)0x0;
  local_138[0] = (ID3DXConstantTable *)0x0;
  D3DXShader__CCompiler__CCompiler(&local_128);
  if (param_6 != (ID3DXConstantTable **)0x0) {
    *param_6 = (ID3DXConstantTable *)0x0;
  }
  if (param_4 != (ID3DXBuffer **)0x0) {
    *param_4 = (ID3DXBuffer *)0x0;
  }
  pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindFunction(self,param_1);
  pIVar7 = pIVar6;
  if (pCVar2 == (CFunction *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    lVar1 = D3DXShader__CTErrors__Clear((CTErrors *)&self->field_0x38);
    if (-1 < lVar1) {
      pCVar5 = (CNode *)self->field_0x5b0;
      lVar1 = D3DXShader__CCompiler__Compile
                        (&local_128,(CPreProcessor *)this_00,pCVar5,
                         *(char **)(pCVar2->pad_0x0 + 0x38),in_stack_fffffffffffffe98,param_2,
                         param_3 | 0x100,&local_res8,in_stack_fffffffffffffeb8);
      pIVar4 = local_res8;
      if (-1 < lVar1) {
        if (*(int *)(self->pad_0x40 + 4) == 0) {
          puVar3 = (ulong *)(**(code **)(*(longlong *)local_res8 + 0x18))(local_res8);
          lVar1 = D3DXGetShaderConstantTable(puVar3,(CD3DXNEW *)local_138,(ID3DXBuffer **)pCVar5);
          pIVar7 = local_138[0];
          if (-1 < lVar1) {
            if (param_4 != (ID3DXBuffer **)0x0) {
              *param_4 = pIVar4;
              pIVar4 = (ID3DXBuffer *)0x0;
            }
            if (param_6 != (ID3DXConstantTable **)0x0) {
              *param_6 = local_138[0];
              pIVar7 = pIVar6;
            }
          }
        }
        else {
          lVar1 = -0x7789f4a7;
        }
      }
    }
  }
  if (param_5 != (ID3DXBuffer **)0x0) {
    D3DXShader__CTErrors__GetErrorBuffer((CTErrors *)&self->field_0x38,param_5);
  }
  if (pIVar4 != (ID3DXBuffer *)0x0) {
    (**(code **)(*(longlong *)pIVar4 + 0x10))(pIVar4);
  }
  if (pIVar7 != (ID3DXConstantTable *)0x0) {
    (**(code **)(*(longlong *)pIVar7 + 0x10))(pIVar7);
  }
  D3DXShader__CCompiler__dtor_CCompiler(&local_128);
  D3DXShader__CPreProcessor__LeaveCriticalSection((CPreProcessor *)this_00);
  return lVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__CompileVariable
// Address: 1800d08c8   Size: 780 bytes
// Mangled: ?CompileVariable@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCVariable@23@PEAVCData@23@PEAKK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__CompileVariable(class
   D3DXEffects__Compiler__CVariable * __ptr64,class D3DXEffects__Compiler__CData * __ptr64,unsigned
   long * __ptr64,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__CompileVariable
          (CEffectCompiler *self,CVariable *param_1,CData *param_2,ulong *param_3,ulong param_4)

{
  int iVar1;
  longlong lVar2;
  CNode *pCVar3;
  long lVar4;
  float fVar5;
  uchar *puVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  ulong local_res10 [4];
  ulong *local_res20;
  char *in_stack_fffffffffffffea8;
  float local_138 [2];
  ID3DXBuffer *local_130;
  CCompiler local_128;
  
  lVar4 = 0;
  local_130 = (ID3DXBuffer *)0x0;
  local_res20 = param_3;
  D3DXShader__CCompiler__CCompiler(&local_128);
  lVar7 = *(longlong *)(param_1->field_0x50 + 0x40);
  if (lVar7 == 0) goto LAB_1800d0b94;
  if (*(int *)(lVar7 + 8) != 0xd) {
    lVar4 = -0x7fffbffb;
    goto LAB_1800d0b94;
  }
  if (*(int *)(lVar7 + 0x30) == 0) {
    while (((lVar9 = *(longlong *)(lVar7 + 0x38), lVar9 != 0 && (*(int *)(lVar9 + 8) == 1)) &&
           (lVar9 = *(longlong *)(lVar9 + 0x10), lVar9 != 0))) {
      if ((*(int *)(lVar9 + 8) != 0xd) || (lVar7 = lVar9, *(int *)(lVar9 + 0x30) != 0)) break;
    }
    if ((((*(int *)(lVar7 + 0x30) != 0) ||
         ((lVar9 = *(longlong *)(lVar7 + 0x38), lVar9 == 0 || (*(int *)(lVar9 + 8) != 1)))) ||
        (*(longlong *)(lVar9 + 0x10) == 0)) || (*(int *)(*(longlong *)(lVar9 + 0x10) + 8) != 0xe))
    goto LAB_1800d0b73;
    pfVar8 = (float *)((ulonglong)*(uint *)&param_1->field_0x70 + self->field_0x5e0);
    for (; lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x18)) {
      if (((*(int *)(lVar9 + 8) != 1) || (lVar2 = *(longlong *)(lVar9 + 0x10), lVar2 == 0)) ||
         (*(int *)(lVar2 + 8) != 0xe)) goto LAB_1800d0b73;
      iVar1 = *(int *)(lVar2 + 0x20);
      if (iVar1 == 0) {
        fVar5 = (float)(uint)(*(int *)(lVar2 + 0x28) != 0);
LAB_1800d0b4d:
        *pfVar8 = fVar5;
LAB_1800d0b4f:
        pfVar8 = pfVar8 + 1;
      }
      else {
        if ((iVar1 == 1) || (iVar1 == 2)) {
          fVar5 = *(float *)(lVar2 + 0x28);
          goto LAB_1800d0b4d;
        }
        if (iVar1 == 3) {
          *pfVar8 = (float)*(double *)(lVar2 + 0x28);
          goto LAB_1800d0b4f;
        }
        if (iVar1 != 4) {
          if (iVar1 != 5) {
            D3DXShader__CTErrors__Error
                      ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)(lVar7 + 0x50),0,
                       "ID3DXEffectCompiler__CompileEffect: Unrecognized value type");
            goto LAB_1800d0b73;
          }
          local_138[0] = *pfVar8;
          puVar6 = *(uchar **)(lVar2 + 0x28);
          local_res10[0] = *(ulong *)(lVar2 + 0x30);
LAB_1800d0a08:
          lVar4 = CData__AddData(param_2,(uchar *)local_138,4,(CData **)0x0);
          if (-1 < lVar4) {
            lVar4 = CData__AddData(param_2,(uchar *)local_res10,4,(CData **)0x0);
            if (-1 < lVar4) {
              lVar4 = CData__AddData(param_2,puVar6,local_res10[0],(CData **)0x0);
              if (-1 < lVar4) {
                *local_res20 = *local_res20 + 1;
                goto LAB_1800d0b4f;
              }
            }
          }
          break;
        }
        pCVar3 = *(CNode **)(lVar2 + 0x28);
        if (((pCVar3 != (CNode *)0x0) && (*(int *)&pCVar3->field_0x8 == 0xd)) &&
           (*(int *)pCVar3[3].pad_0x0 == 0x1b)) {
          if (local_130 != (ID3DXBuffer *)0x0) {
            (**(code **)(*(longlong *)local_130 + 0x10))(local_130);
            local_130 = (ID3DXBuffer *)0x0;
          }
          lVar4 = D3DXShader__CCompiler__CompileExpression
                            (&local_128,(CPreProcessor *)&self->field_0x18,
                             (CNode *)self->field_0x5b0,pCVar3,in_stack_fffffffffffffea8,param_4,
                             &local_130,(ID3DXConstantTable **)0x0);
          if (-1 < lVar4) {
            if (local_130 == (ID3DXBuffer *)0x0) {
              puVar6 = (uchar *)0x0;
              local_res10[0] = 0;
            }
            else {
              puVar6 = (uchar *)(**(code **)(*(longlong *)local_130 + 0x18))((void *)(local_130));
              local_res10[0] = (**(code **)(*(longlong *)local_130 + 0x20))((void *)(local_130));
            }
            local_138[0] = *pfVar8;
            goto LAB_1800d0a08;
          }
          D3DXShader__CTErrors__Error
                    ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)(lVar7 + 0x50),0,
                     "ID3DXEffectCompiler__CompileEffect: There was an error compiling HLL shader parameter"
                    );
          break;
        }
      }
    }
  }
  else {
LAB_1800d0b73:
    lVar4 = -0x7fffbffb;
  }
  if (local_130 != (ID3DXBuffer *)0x0) {
    (**(code **)(*(longlong *)local_130 + 0x10))(local_130);
    local_130 = (ID3DXBuffer *)0x0;
  }
LAB_1800d0b94:
  D3DXShader__CCompiler__dtor_CCompiler(&local_128);
  return lVar4;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__CreateMemberHandles
// Address: 1800d0bdc   Size: 317 bytes
// Mangled: ?CreateMemberHandles@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCHandle@23@K@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__CreateMemberHandles(class
   D3DXEffects__Compiler__CHandle * __ptr64,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__CreateMemberHandles
          (CEffectCompiler *self,CHandle *param_1,ulong param_2)

{
  ulonglong *puVar1;
  undefined1 auVar2[16];
  ulong uVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  ulonglong *puVar6;
  CD3DXNEW *pCVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulong local_res10 [2];
  ulong local_res18 [2];
  
  local_res18[0] = 0;
  uVar9 = CONCAT44(0,param_2);
  if ((CHandle *)param_1->field_0x10 != (CHandle *)0x0) {
    CHandle___vector_deleting_destructor_((CHandle *)param_1->field_0x10,(uint)param_1);
  }
  param_1->field_0x10 = 0;
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = uVar9;
  pCVar7 = SUB168(ZEXT816(0x38) * auVar2,8);
  uVar4 = SUB168(ZEXT816(0x38) * auVar2,0);
  if (pCVar7 != (CD3DXNEW *)0x0) {
    uVar4 = 0xffffffffffffffff;
  }
  _Var5 = uVar4 + 8;
  if (0xfffffffffffffff7 < uVar4) {
    _Var5 = 0xffffffffffffffff;
  }
  puVar6 = operator_new(_Var5,pCVar7);
  if (puVar6 == (ulonglong *)0x0) {
    param_1->field_0x10 = 0;
  }
  else {
    puVar1 = puVar6 + 1;
    *puVar6 = uVar9;
    _vector_constructor_iterator_(puVar1,0x38,uVar9,D3DXEffects__Compiler__CHandle__CHandle);
    param_1->field_0x10 = puVar1;
    if (puVar1 != (ulonglong *)0x0) {
      lVar8 = param_1->field_0x30;
      local_res10[0] = *(int *)param_1->pad_0x28 + 0x18 + *(int *)(param_1->field_0x8 + 0x78);
      if (param_2 != 0) {
        lVar10 = 0;
        do {
          *(undefined4 *)(lVar10 + param_1->field_0x10) = 3;
          *(undefined8 *)(lVar10 + 8 + param_1->field_0x10) = param_1->field_0x8;
          *(ulong *)(lVar10 + 0x28 + param_1->field_0x10) =
               local_res10[0] - *(int *)(param_1->field_0x8 + 0x78);
          uVar3 = GetTypeSize((uchar *)self->field_0x5e0,local_res10,local_res18);
          *(ulong *)(lVar10 + 0x24 + param_1->field_0x10) = uVar3;
          *(longlong *)(lVar10 + 0x30 + param_1->field_0x10) = lVar8;
          uVar4 = (ulonglong)local_res18[0];
          if (local_res18[0] != 0) {
            do {
              lVar8 = *(longlong *)(lVar8 + 0x18);
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          lVar10 = lVar10 + 0x38;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      return 0;
    }
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__FindFunction
// Address: 1800d0d20   Size: 81 bytes
// Mangled: ?FindFunction@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEAVCFunction@23@PEBD@Z
// ==========================================================================
/* private: class D3DXEffects__Compiler__CFunction * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__FindFunction(char const * __ptr64) __ptr64 */

CFunction * __thiscall
D3DXEffects__Compiler__CEffectCompiler__FindFunction(CEffectCompiler *self,char *param_1)

{
  char cVar1;
  char cVar2;
  CFunction *pCVar3;
  char *pcVar4;
  
  if ((longlong)param_1 < 1) {
    if (*(int *)~(ulonglong)param_1 == 2) {
      return *(CFunction **)((int *)~(ulonglong)param_1 + 2);
    }
  }
  else {
    for (pCVar3 = (CFunction *)self->field_0x5f8; pCVar3 != (CFunction *)0x0;
        pCVar3 = (CFunction *)pCVar3->field_0x48) {
      if (*(longlong *)(pCVar3->pad_0x0 + 0x38) != 0) {
        pcVar4 = param_1;
        do {
          cVar1 = *pcVar4;
          cVar2 = pcVar4[*(longlong *)(pCVar3->pad_0x0 + 0x38) - (longlong)param_1];
          if (cVar1 != cVar2) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          return pCVar3;
        }
      }
    }
  }
  return (CFunction *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__FindParameter
// Address: 1800d0d7c   Size: 105 bytes
// Mangled: ?FindParameter@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEAVCHandle@23@PEBD@Z
// ==========================================================================
/* private: class D3DXEffects__Compiler__CHandle * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__FindParameter(char const * __ptr64) __ptr64 */

CHandle * __thiscall
D3DXEffects__Compiler__CEffectCompiler__FindParameter(CEffectCompiler *self,char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  CHandle *pCVar4;
  
  if ((longlong)param_1 < 1) {
    pCVar4 = (CHandle *)~(ulonglong)param_1;
    if ((((*(int *)pCVar4->pad_0x0 == 3) && (*(int *)pCVar4->pad_0x28 == 0)) &&
        (*(int *)&pCVar4->field_0x20 == -1)) && (*(int *)(pCVar4->field_0x8 + 0x80) != 0)) {
      return pCVar4;
    }
  }
  else {
    for (pCVar4 = (CHandle *)self->field_0x5f0; pCVar4 != (CHandle *)0x0;
        pCVar4 = *(CHandle **)pCVar4[1].pad_0x28) {
      if (*(longlong *)pCVar4[1].pad_0x0 != 0) {
        pcVar3 = param_1;
        do {
          cVar1 = *pcVar3;
          cVar2 = pcVar3[*(longlong *)pCVar4[1].pad_0x0 - (longlong)param_1];
          if (cVar1 != cVar2) break;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          return pCVar4;
        }
      }
    }
  }
  return (CHandle *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__FindPass
// Address: 1800d0df0   Size: 21 bytes
// Mangled: ?FindPass@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEAVCPass@23@PEBD@Z
// ==========================================================================
/* private: class D3DXEffects__Compiler__CPass * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__FindPass(char const * __ptr64) __ptr64 */

CPass * __thiscall
D3DXEffects__Compiler__CEffectCompiler__FindPass(CEffectCompiler *self,char *param_1)

{
  if (((longlong)param_1 < 1) && (*(int *)~(ulonglong)param_1 == 1)) {
    return *(CPass **)((int *)~(ulonglong)param_1 + 2);
  }
  return (CPass *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__FindTechnique
// Address: 1800d0e10   Size: 81 bytes
// Mangled: ?FindTechnique@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEAVCTechnique@23@PEBD@Z
// ==========================================================================
/* private: class D3DXEffects__Compiler__CTechnique * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__FindTechnique(char const * __ptr64) __ptr64 */

CTechnique * __thiscall
D3DXEffects__Compiler__CEffectCompiler__FindTechnique(CEffectCompiler *self,char *param_1)

{
  char cVar1;
  char cVar2;
  CTechnique *pCVar3;
  char *pcVar4;
  
  if ((longlong)param_1 < 1) {
    if (*(int *)~(ulonglong)param_1 == 0) {
      return *(CTechnique **)((int *)~(ulonglong)param_1 + 2);
    }
  }
  else {
    for (pCVar3 = (CTechnique *)self->field_0x5e8; pCVar3 != (CTechnique *)0x0;
        pCVar3 = (CTechnique *)pCVar3->field_0x58) {
      if (*(longlong *)(pCVar3->pad_0x0 + 0x38) != 0) {
        pcVar4 = param_1;
        do {
          cVar1 = *pcVar4;
          cVar2 = pcVar4[*(longlong *)(pCVar3->pad_0x0 + 0x38) - (longlong)param_1];
          if (cVar1 != cVar2) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          return pCVar3;
        }
      }
    }
  }
  return (CTechnique *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__FindValue
// Address: 1800d0e6c   Size: 395 bytes
// Mangled: ?FindValue@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEAVCHandle@23@PEBDK@Z
// ==========================================================================
/* private: class D3DXEffects__Compiler__CHandle * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__FindValue(char const * __ptr64,unsigned long) __ptr64 */

CHandle * __thiscall
D3DXEffects__Compiler__CEffectCompiler__FindValue(CEffectCompiler *self,char *param_1,ulong param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  byte bVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  longlong lVar9;
  CHandle *pCVar10;
  bool bVar11;
  
  if ((char *)((ulonglong)param_1 & 0xffff) == param_1) {
    return (CHandle *)0x0;
  }
  if ((longlong)param_1 < 1) {
    if (*(int *)((CHandle *)~(ulonglong)param_1)->pad_0x0 == 3) {
      return (CHandle *)~(ulonglong)param_1;
    }
    return (CHandle *)0x0;
  }
  pCVar10 = (CHandle *)self->field_0x5f0;
  do {
    if (pCVar10 == (CHandle *)0x0) {
      return (CHandle *)0x0;
    }
    lVar1 = self->field_0x5e0;
    lVar9 = (ulonglong)*(uint *)pCVar10->pad_0x28 +
            (ulonglong)*(uint *)(pCVar10->field_0x8 + 0x78) + lVar1;
    uVar4 = (ulonglong)*(uint *)(lVar9 + 8);
    if ((*(int *)(uVar4 + lVar1) != 0) &&
       (pcVar6 = (char *)(lVar1 + 4 + uVar4), pcVar6 != (char *)0x0)) {
      cVar2 = *param_1;
      pcVar7 = param_1;
      if (cVar2 == *pcVar6) {
        do {
          bVar11 = cVar2 == '\0';
          cVar2 = '\0';
          if (bVar11) break;
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar7;
        } while (cVar2 == *pcVar6);
        if (cVar2 == *pcVar6) {
          return pCVar10;
        }
      }
      if (*pcVar6 == '\0') {
        if (cVar2 == '.') {
          pcVar6 = (char *)~(ulonglong)pCVar10;
          pbVar8 = (byte *)(pcVar7 + 1);
          goto LAB_1800d0fc8;
        }
        if (cVar2 == '@') {
          pcVar6 = D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByNameEx(self,(char *)~(ulonglong)pCVar10,pcVar7 + 1,param_2);
          goto LAB_1800d0fb4;
        }
        if (cVar2 == '[') {
          pbVar8 = (byte *)(pcVar7 + 1);
          if (9 < (byte)(*pbVar8 - 0x30)) {
            return (CHandle *)0x0;
          }
          uVar3 = atoi(pbVar8);
          if (*(uint *)(lVar9 + 0x10) <= uVar3) {
            return (CHandle *)0x0;
          }
          bVar5 = *pbVar8;
          if ('/' < (char)bVar5) break;
          goto LAB_1800d0f6c;
        }
      }
    }
    pCVar10 = *(CHandle **)pCVar10[1].pad_0x28;
  } while( true );
  while( true ) {
    pbVar8 = pbVar8 + 1;
    bVar5 = *pbVar8;
    if ((char)bVar5 < '0') break;
    if (0x39 < bVar5) break;
  }
LAB_1800d0f6c:
  if ((bVar5 == 0x5d) &&
     (pcVar6 = D3DXEffects__Compiler__CEffectCompiler__GetParameterElementEx(self,(char *)~(ulonglong)pCVar10,uVar3,param_2),
     pcVar6 != (char *)0x0)) {
    if (pbVar8[1] == 0) {
LAB_1800d0fb9:
      return (CHandle *)~(ulonglong)pcVar6;
    }
    if (pbVar8[1] == 0x2e) {
      pbVar8 = pbVar8 + 2;
LAB_1800d0fc8:
      pcVar6 = D3DXEffects__Compiler__CEffectCompiler__GetParameterByNameEx(self,pcVar6,(char *)pbVar8,param_2);
LAB_1800d0fb4:
      if (pcVar6 != (char *)0x0) goto LAB_1800d0fb9;
    }
  }
  return (CHandle *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetAnnotation
// Address: 1800d1000   Size: 129 bytes
// Mangled: ?GetAnnotation@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetAnnotation(char const * __ptr64,unsigned int) __ptr64
    */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetAnnotation
          (CEffectCompiler *self,char *param_1,uint param_2)

{
  CHandle *pCVar1;
  CTechnique *pCVar2;
  CPass *pCVar3;
  ulonglong uVar4;
  uint uVar5;
  
  if (param_1 != (char *)0x0) {
    pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindParameter(self,param_1);
    if (pCVar1 == (CHandle *)0x0) {
      pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindTechnique(self,param_1);
      if (pCVar2 == (CTechnique *)0x0) {
        pCVar3 = D3DXEffects__Compiler__CEffectCompiler__FindPass(self,param_1);
        if (pCVar3 == (CPass *)0x0) {
          return (char *)0x0;
        }
        uVar5 = *(uint *)(pCVar3->pad_0x0 + 0x40);
        uVar4 = pCVar3->field_0x48;
      }
      else {
        uVar5 = *(uint *)(pCVar2->pad_0x0 + 0x40);
        uVar4 = pCVar2->field_0x50;
      }
    }
    else {
      uVar5 = *(uint *)(pCVar1->field_0x8 + 0x48);
      uVar4 = *(ulonglong *)(pCVar1->field_0x8 + 0x58);
    }
    if (param_2 < uVar5) {
      while (param_2 = param_2 + 1, param_2 < uVar5) {
        uVar4 = *(ulonglong *)(uVar4 + 0x60);
      }
      return (char *)~uVar4;
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByName
// Address: 1800d1090   Size: 16 bytes
// Mangled: ?GetAnnotationByName@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByName(char const * __ptr64,char const *
   __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByName
          (CEffectCompiler *self,char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByNameEx(self,param_1,param_2,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByNameEx
// Address: 1800d10a8   Size: 410 bytes
// Mangled: ?GetAnnotationByNameEx@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEBDPEBD0K@Z
// ==========================================================================
/* private: char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByNameEx(char const * __ptr64,char const *
   __ptr64,unsigned long) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByNameEx
          (CEffectCompiler *self,char *param_1,char *param_2,ulong param_3)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  CHandle *pCVar5;
  CTechnique *pCVar6;
  CPass *pCVar7;
  ulonglong uVar8;
  byte bVar9;
  CEffectCompiler *this_00;
  char *pcVar10;
  ulonglong uVar11;
  char *pcVar12;
  byte *pbVar13;
  longlong lVar14;
  bool bVar15;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    return (char *)0x0;
  }
  pCVar5 = D3DXEffects__Compiler__CEffectCompiler__FindParameter(self,param_1);
  if (pCVar5 == (CHandle *)0x0) {
    this_00 = self;
    pCVar6 = D3DXEffects__Compiler__CEffectCompiler__FindTechnique(self,param_1);
    if (pCVar6 == (CTechnique *)0x0) {
      pCVar7 = D3DXEffects__Compiler__CEffectCompiler__FindPass(this_00,param_1);
      if (pCVar7 == (CPass *)0x0) {
        return (char *)0x0;
      }
      uVar11 = pCVar7->field_0x48;
    }
    else {
      uVar11 = pCVar6->field_0x50;
    }
  }
  else {
    uVar11 = *(ulonglong *)(pCVar5->field_0x8 + 0x58);
  }
  do {
    if (uVar11 == 0) {
      return (char *)0x0;
    }
    lVar2 = self->field_0x5e0;
    lVar14 = (ulonglong)*(uint *)(uVar11 + 0x28) +
             (ulonglong)*(uint *)(*(longlong *)(uVar11 + 8) + 0x78) + lVar2;
    uVar8 = (ulonglong)*(uint *)(lVar14 + 8);
    if ((*(int *)(uVar8 + lVar2) != 0) &&
       (pcVar10 = (char *)(lVar2 + 4 + uVar8), pcVar10 != (char *)0x0)) {
      pcVar12 = param_2;
      cVar3 = cVar1;
      if (cVar1 == *pcVar10) {
        do {
          bVar15 = cVar3 == '\0';
          cVar3 = '\0';
          if (bVar15) break;
          pcVar12 = pcVar12 + 1;
          pcVar10 = pcVar10 + 1;
          cVar3 = *pcVar12;
        } while (cVar3 == *pcVar10);
      }
      if (cVar3 == *pcVar10) {
        return (char *)~uVar11;
      }
      if (*pcVar10 == '\0') {
        if (cVar3 == '.') {
          pcVar10 = (char *)~uVar11;
          pbVar13 = (byte *)(pcVar12 + 1);
          goto LAB_1800d120c;
        }
        if (cVar3 == '[') {
          pbVar13 = (byte *)(pcVar12 + 1);
          if (9 < (byte)(*pbVar13 - 0x30)) {
            return (char *)0x0;
          }
          uVar4 = atoi(pbVar13);
          if (*(uint *)(lVar14 + 0x10) <= uVar4) {
            return (char *)0x0;
          }
          bVar9 = *pbVar13;
          if ('/' < (char)bVar9) break;
          goto LAB_1800d11cf;
        }
      }
    }
    uVar11 = *(ulonglong *)(uVar11 + 0x60);
  } while( true );
  while( true ) {
    pbVar13 = pbVar13 + 1;
    bVar9 = *pbVar13;
    if ((char)bVar9 < '0') break;
    if (0x39 < bVar9) break;
  }
LAB_1800d11cf:
  if ((bVar9 == 0x5d) &&
     (pcVar10 = D3DXEffects__Compiler__CEffectCompiler__GetParameterElementEx(self,(char *)~uVar11,uVar4,param_3), pcVar10 != (char *)0x0))
  {
    if (pbVar13[1] == 0) {
      return pcVar10;
    }
    if (pbVar13[1] == 0x2e) {
      pbVar13 = pbVar13 + 2;
LAB_1800d120c:
      pcVar10 = D3DXEffects__Compiler__CEffectCompiler__GetParameterByNameEx(self,pcVar10,(char *)pbVar13,param_3);
      return pcVar10;
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetBool
// Address: 1800d1250   Size: 205 bytes
// Mangled: ?GetBool@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetBool(char const *
   __ptr64,int * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetBool(CEffectCompiler *self,char *param_1,int *param_2)

{
  int iVar1;
  CHandle *pCVar2;
  longlong lVar3;
  uint uVar4;
  
  if (param_2 != (int *)0x0) {
    uVar4 = 1;
    pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1);
    if ((((pCVar2 != (CHandle *)0x0) &&
         ((lVar3 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                   (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0,
          *(int *)(lVar3 + 0x10) == 0 || (*(int *)&pCVar2->field_0x20 != -1)))) &&
        ((iVar1 = *(int *)(lVar3 + 4), iVar1 == 0 ||
         (((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3)))))) &&
       ((*(int *)(lVar3 + 0x14) == 1 && (*(int *)(lVar3 + 0x18) == 1)))) {
      lVar3 = *(longlong *)(pCVar2->field_0x30 + 0x10);
      iVar1 = *(int *)(lVar3 + 0x20);
      if ((iVar1 == 0) || ((iVar1 == 1 || (iVar1 == 2)))) {
        uVar4 = (uint)(*(int *)(lVar3 + 0x28) != 0);
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        if (*(double *)(lVar3 + 0x28) == 0.0) {
          uVar4 = 0;
        }
      }
      *param_2 = uVar4;
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetBoolArray
// Address: 1800d1330   Size: 267 bytes
// Mangled: ?GetBoolArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetBoolArray(char const *
   __ptr64,int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetBoolArray
          (CEffectCompiler *self,char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  long lVar6;
  longlong lVar7;
  uint uVar8;
  
  lVar6 = 0;
  if (param_3 != 0) {
    if ((param_2 != (int *)0x0) && (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) {
      lVar5 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar2->pad_0x28
              + self->field_0x5e0;
      iVar4 = *(int *)(lVar5 + 4);
      if ((iVar4 == 0) || (((iVar4 == 1 || (iVar4 == 2)) || (iVar4 == 3)))) {
        iVar4 = *(int *)(lVar5 + 0x10);
        if ((iVar4 == 0) || (*(int *)&pCVar2->field_0x20 != -1)) {
          iVar4 = 1;
        }
        uVar8 = 0;
        lVar7 = pCVar2->field_0x30;
        uVar1 = *(int *)(lVar5 + 0x18) * *(int *)(lVar5 + 0x14) * iVar4;
        if (uVar1 <= param_3) {
          param_3 = uVar1;
        }
        do {
          if (param_3 <= uVar8) {
            return 0;
          }
          if (lVar7 == 0) {
            return 0;
          }
          lVar5 = *(longlong *)(lVar7 + 0x10);
          iVar4 = *(int *)(lVar5 + 0x20);
          if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
            uVar1 = (uint)(*(int *)(lVar5 + 0x28) != 0);
          }
          else {
            if (iVar4 != 3) break;
            if (*(double *)(lVar5 + 0x28) == 0.0) {
              uVar1 = 0;
            }
            else {
              uVar1 = 1;
            }
          }
          uVar3 = (ulonglong)uVar8;
          uVar8 = uVar8 + 1;
          param_2[uVar3] = uVar1;
          lVar7 = *(longlong *)(lVar7 + 0x18);
        } while( true );
      }
    }
    lVar6 = -0x7789f794;
  }
  return lVar6;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetDesc
// Address: 1800d1450   Size: 59 bytes
// Mangled: ?GetDesc@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEAU_D3DXEFFECT_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetDesc(struct
   _D3DXEFFECT_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetDesc(CEffectCompiler *self,_D3DXEFFECT_DESC *param_1)

{
  if (param_1 == (_D3DXEFFECT_DESC *)0x0) {
    return -0x7789f794;
  }
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((longlong)&self->field_0x5b8 + 4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)&self->field_0x5b8;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)&self->field_0x5c0;
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetFloat
// Address: 1800d1500   Size: 225 bytes
// Mangled: ?GetFloat@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetFloat(char const *
   __ptr64,float * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetFloat(CEffectCompiler *self,char *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  CHandle *pCVar3;
  longlong lVar4;
  float fVar5;
  
  if (((((param_2 == (float *)0x0) || (pCVar3 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar3 == (CHandle *)0x0)
        ) || ((lVar4 = (ulonglong)*(uint *)(pCVar3->field_0x8 + 0x78) +
                       (ulonglong)*(uint *)pCVar3->pad_0x28 + self->field_0x5e0,
              *(int *)(lVar4 + 0x10) != 0 && (*(int *)&pCVar3->field_0x20 == -1)))) ||
      ((((iVar1 = *(int *)(lVar4 + 4), iVar1 != 0 && (iVar1 != 1)) && (iVar1 != 2)) && (iVar1 != 3))
      )) || ((*(int *)(lVar4 + 0x14) != 1 || (*(int *)(lVar4 + 0x18) != 1)))) {
    return -0x7789f794;
  }
  lVar4 = *(longlong *)(pCVar3->field_0x30 + 0x10);
  iVar1 = *(int *)(lVar4 + 0x20);
  if (iVar1 == 0) {
    uVar2 = (uint)(*(int *)(lVar4 + 0x28) != 0);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        fVar5 = (float)*(uint *)(lVar4 + 0x28);
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        fVar5 = (float)*(double *)(lVar4 + 0x28);
      }
      goto LAB_1800d15c4;
    }
    uVar2 = *(uint *)(lVar4 + 0x28);
  }
  fVar5 = (float)(int)uVar2;
LAB_1800d15c4:
  *param_2 = fVar5;
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetFloatArray
// Address: 1800d15f0   Size: 286 bytes
// Mangled: ?GetFloatArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAMI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetFloatArray(char const *
   __ptr64,float * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetFloatArray
          (CEffectCompiler *self,char *param_1,float *param_2,uint param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  long lVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  
  lVar6 = 0;
  if (param_3 != 0) {
    if ((param_2 != (float *)0x0) && (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0))
    {
      lVar5 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar2->pad_0x28
              + self->field_0x5e0;
      iVar4 = *(int *)(lVar5 + 4);
      if ((iVar4 == 0) || (((iVar4 == 1 || (iVar4 == 2)) || (iVar4 == 3)))) {
        iVar4 = *(int *)(lVar5 + 0x10);
        if ((iVar4 == 0) || (*(int *)&pCVar2->field_0x20 != -1)) {
          iVar4 = 1;
        }
        uVar8 = 0;
        lVar7 = pCVar2->field_0x30;
        uVar1 = *(int *)(lVar5 + 0x18) * *(int *)(lVar5 + 0x14) * iVar4;
        if (uVar1 <= param_3) {
          param_3 = uVar1;
        }
        do {
          if (param_3 <= uVar8) {
            return 0;
          }
          if (lVar7 == 0) {
            return 0;
          }
          lVar5 = *(longlong *)(lVar7 + 0x10);
          iVar4 = *(int *)(lVar5 + 0x20);
          if (iVar4 == 0) {
            uVar1 = (uint)(*(int *)(lVar5 + 0x28) != 0);
LAB_1800d16dd:
            fVar9 = (float)(int)uVar1;
          }
          else {
            if (iVar4 == 1) {
              uVar1 = *(uint *)(lVar5 + 0x28);
              goto LAB_1800d16dd;
            }
            if (iVar4 == 2) {
              fVar9 = (float)*(uint *)(lVar5 + 0x28);
            }
            else {
              if (iVar4 != 3) break;
              fVar9 = (float)*(double *)(lVar5 + 0x28);
            }
          }
          uVar3 = (ulonglong)uVar8;
          uVar8 = uVar8 + 1;
          param_2[uVar3] = fVar9;
          lVar7 = *(longlong *)(lVar7 + 0x18);
        } while( true );
      }
    }
    lVar6 = -0x7789f794;
  }
  return lVar6;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetFunction
// Address: 1800d1720   Size: 42 bytes
// Mangled: ?GetFunction@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetFunction(unsigned int) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetFunction(CEffectCompiler *self,uint param_1)

{
  ulonglong uVar1;
  
  if (*(uint *)&self->field_0x5c0 <= param_1) {
    return (char *)0x0;
  }
  uVar1 = self->field_0x5f8;
  while (param_1 = param_1 + 1, param_1 < *(uint *)&self->field_0x5c0) {
    uVar1 = *(ulonglong *)(uVar1 + 0x48);
  }
  return (char *)~uVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetFunctionByName
// Address: 1800d1760   Size: 32 bytes
// Mangled: ?GetFunctionByName@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBD@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetFunctionByName(char const * __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetFunctionByName(CEffectCompiler *self,char *param_1)

{
  CFunction *pCVar1;
  char *pcVar2;
  
  pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindFunction(self,param_1);
  pcVar2 = (char *)~(ulonglong)pCVar1;
  if (pCVar1 == (CFunction *)0x0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetFunctionDesc
// Address: 1800d1790   Size: 57 bytes
// Mangled: ?GetFunctionDesc@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAU_D3DXFUNCTION_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetFunctionDesc(char const *
   __ptr64,struct _D3DXFUNCTION_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetFunctionDesc
          (CEffectCompiler *self,char *param_1,_D3DXFUNCTION_DESC *param_2)

{
  CFunction *pCVar1;
  long lVar2;
  
  lVar2 = 0;
  if ((param_2 == (_D3DXFUNCTION_DESC *)0x0) ||
     (pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindFunction(self,param_1), pCVar1 == (CFunction *)0x0)) {
    return -0x7789f794;
  }
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)param_2 = *(undefined8 *)(pCVar1->pad_0x0 + 0x38);
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetInt
// Address: 1800d17d0   Size: 193 bytes
// Mangled: ?GetInt@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetInt(char const *
   __ptr64,int * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetInt(CEffectCompiler *self,char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  CHandle *pCVar3;
  longlong lVar4;
  
  if ((((param_2 == (int *)0x0) || (pCVar3 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar3 == (CHandle *)0x0))
      || ((lVar4 = (ulonglong)*(uint *)(pCVar3->field_0x8 + 0x78) +
                   (ulonglong)*(uint *)pCVar3->pad_0x28 + self->field_0x5e0,
          *(int *)(lVar4 + 0x10) != 0 && (*(int *)&pCVar3->field_0x20 == -1)))) ||
     (((((iVar1 = *(int *)(lVar4 + 4), iVar1 != 0 && (iVar1 != 1)) && (iVar1 != 2)) && (iVar1 != 3))
      || ((*(int *)(lVar4 + 0x14) != 1 || (*(int *)(lVar4 + 0x18) != 1)))))) {
    return -0x7789f794;
  }
  lVar4 = *(longlong *)(pCVar3->field_0x30 + 0x10);
  iVar1 = *(int *)(lVar4 + 0x20);
  if (iVar1 == 0) {
    uVar2 = (uint)(*(int *)(lVar4 + 0x28) != 0);
  }
  else if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)(lVar4 + 0x28);
  }
  else {
    if (iVar1 != 3) {
      return -0x7789f794;
    }
    uVar2 = (uint)*(double *)(lVar4 + 0x28);
  }
  *param_2 = uVar2;
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetIntArray
// Address: 1800d18a0   Size: 256 bytes
// Mangled: ?GetIntArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetIntArray(char const *
   __ptr64,int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetIntArray
          (CEffectCompiler *self,char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  long lVar6;
  longlong lVar7;
  uint uVar8;
  
  lVar6 = 0;
  if (param_3 != 0) {
    if ((param_2 != (int *)0x0) && (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) {
      lVar5 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar2->pad_0x28
              + self->field_0x5e0;
      iVar4 = *(int *)(lVar5 + 4);
      if ((iVar4 == 0) || (((iVar4 == 1 || (iVar4 == 2)) || (iVar4 == 3)))) {
        iVar4 = *(int *)(lVar5 + 0x10);
        if ((iVar4 == 0) || (*(int *)&pCVar2->field_0x20 != -1)) {
          iVar4 = 1;
        }
        uVar8 = 0;
        lVar7 = pCVar2->field_0x30;
        uVar1 = *(int *)(lVar5 + 0x18) * *(int *)(lVar5 + 0x14) * iVar4;
        if (uVar1 <= param_3) {
          param_3 = uVar1;
        }
        do {
          if (param_3 <= uVar8) {
            return 0;
          }
          if (lVar7 == 0) {
            return 0;
          }
          lVar5 = *(longlong *)(lVar7 + 0x10);
          iVar4 = *(int *)(lVar5 + 0x20);
          if (iVar4 == 0) {
            uVar1 = (uint)(*(int *)(lVar5 + 0x28) != 0);
          }
          else if ((iVar4 == 1) || (iVar4 == 2)) {
            uVar1 = *(uint *)(lVar5 + 0x28);
          }
          else {
            if (iVar4 != 3) break;
            uVar1 = (uint)*(double *)(lVar5 + 0x28);
          }
          uVar3 = (ulonglong)uVar8;
          uVar8 = uVar8 + 1;
          param_2[uVar3] = uVar1;
          lVar7 = *(longlong *)(lVar7 + 0x18);
        } while( true );
      }
    }
    lVar6 = -0x7789f794;
  }
  return lVar6;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetLiteral
// Address: 1800d19b0   Size: 63 bytes
// Mangled: ?GetLiteral@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetLiteral(char const *
   __ptr64,int * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetLiteral(CEffectCompiler *self,char *param_1,int *param_2)

{
  CHandle *pCVar1;
  long lVar2;
  
  lVar2 = 0;
  if ((param_2 == (int *)0x0) || (pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindParameter(self,param_1), pCVar1 == (CHandle *)0x0)) {
    return -0x7fffbffb;
  }
  *param_2 = *(uint *)(*(longlong *)(pCVar1->field_0x8 + 0x50) + 0x2c) >> 7 & 1;
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetMatrix
// Address: 1800d1e30   Size: 498 bytes
// Mangled: ?GetMatrix@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetMatrix(char const *
   __ptr64,struct D3DXMATRIX * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetMatrix
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  CHandle *pCVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  CNode *pCVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  if (((param_2 != (D3DXMATRIX *)0x0) &&
      (pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar4 != (CHandle *)0x0)) &&
     ((lVar5 = (ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar4->pad_0x28
               + self->field_0x5e0, *(int *)(lVar5 + 0x10) == 0 ||
      (*(int *)&pCVar4->field_0x20 != -1)))) {
    if (*(int *)(lVar5 + 4) == 2) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      lVar3 = 0;
      uVar2 = *(uint *)(lVar5 + 0x18);
      pCVar8 = (CNode *)pCVar4->field_0x30;
      iVar12 = 1;
      uVar10 = uVar1;
      if (4 < uVar1) {
        uVar10 = 4;
      }
      uVar11 = uVar2;
      if (4 < uVar2) {
        uVar11 = 4;
      }
      memset(param_2,0,0x40);
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar10; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar11; uVar9 = uVar9 + 1) {
            lVar3 = GetF(pCVar8,(float *)(param_2 + (ulonglong)(uVar9 + (int)uVar7 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar8 = (CNode *)pCVar8[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar8 = (CNode *)pCVar8[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar8 = (CNode *)pCVar8[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return lVar3;
    }
    if (*(int *)(lVar5 + 4) == 3) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      uVar2 = *(uint *)(lVar5 + 0x18);
      lVar3 = 0;
      pCVar8 = (CNode *)pCVar4->field_0x30;
      uVar10 = uVar1;
      if (4 < uVar1) {
        uVar10 = 4;
      }
      uVar11 = uVar2;
      if (4 < uVar2) {
        uVar11 = 4;
      }
      memset(param_2,0,0x40);
      iVar12 = 1;
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar10; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar11; uVar9 = uVar9 + 1) {
            lVar3 = GetF(pCVar8,(float *)(param_2 + (ulonglong)((int)uVar7 + uVar9 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar8 = (CNode *)pCVar8[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar8 = (CNode *)pCVar8[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar8 = (CNode *)pCVar8[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return lVar3;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetMatrixArray
// Address: 1800d2030   Size: 173 bytes
// Mangled: ?GetMatrixArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetMatrixArray(char const *
   __ptr64,struct D3DXMATRIX * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetMatrixArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((((param_2 == (D3DXMATRIX *)0x0) ||
       (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 == (CHandle *)0x0)) ||
      (pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                          (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
      *(uint *)(pSVar3 + 0x10) < param_3)) ||
     ((*(int *)(pSVar3 + 0x10) == 0 || (*(int *)&pCVar2->field_0x20 != -1)))) {
    return -0x7789f794;
  }
  if (*(int *)(pSVar3 + 4) == 2) {
    lVar1 = GetMat(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  else {
    if (*(int *)(pSVar3 + 4) != 3) {
      return -0x7789f794;
    }
    lVar1 = GetMatT(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetMatrixPointerArray
// Address: 1800d20f0   Size: 173 bytes
// Mangled: ?GetMatrixPointerArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetMatrixPointerArray(char
   const * __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetMatrixPointerArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((((param_2 == (D3DXMATRIX **)0x0) ||
       (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 == (CHandle *)0x0)) ||
      (pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                          (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
      *(uint *)(pSVar3 + 0x10) < param_3)) ||
     ((*(int *)(pSVar3 + 0x10) == 0 || (*(int *)&pCVar2->field_0x20 != -1)))) {
    return -0x7789f794;
  }
  if (*(int *)(pSVar3 + 4) == 2) {
    lVar1 = GetMatPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  else {
    if (*(int *)(pSVar3 + 4) != 3) {
      return -0x7789f794;
    }
    lVar1 = GetMatTPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetMatrixTranspose
// Address: 1800d21b0   Size: 498 bytes
// Mangled: ?GetMatrixTranspose@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetMatrixTranspose(char
   const * __ptr64,struct D3DXMATRIX * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetMatrixTranspose
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  CHandle *pCVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  CNode *pCVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  if (((param_2 != (D3DXMATRIX *)0x0) &&
      (pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar4 != (CHandle *)0x0)) &&
     ((lVar5 = (ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar4->pad_0x28
               + self->field_0x5e0, *(int *)(lVar5 + 0x10) == 0 ||
      (*(int *)&pCVar4->field_0x20 != -1)))) {
    if (*(int *)(lVar5 + 4) == 2) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      lVar3 = 0;
      uVar2 = *(uint *)(lVar5 + 0x18);
      pCVar8 = (CNode *)pCVar4->field_0x30;
      iVar12 = 1;
      uVar10 = uVar1;
      if (4 < uVar1) {
        uVar10 = 4;
      }
      uVar11 = uVar2;
      if (4 < uVar2) {
        uVar11 = 4;
      }
      memset(param_2,0,0x40);
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar10; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar11; uVar9 = uVar9 + 1) {
            lVar3 = GetF(pCVar8,(float *)(param_2 + (ulonglong)((int)uVar7 + uVar9 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar8 = (CNode *)pCVar8[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar8 = (CNode *)pCVar8[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar8 = (CNode *)pCVar8[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return lVar3;
    }
    if (*(int *)(lVar5 + 4) == 3) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      uVar2 = *(uint *)(lVar5 + 0x18);
      lVar3 = 0;
      pCVar8 = (CNode *)pCVar4->field_0x30;
      uVar10 = uVar1;
      if (4 < uVar1) {
        uVar10 = 4;
      }
      uVar11 = uVar2;
      if (4 < uVar2) {
        uVar11 = 4;
      }
      memset(param_2,0,0x40);
      iVar12 = 1;
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar10; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar11; uVar9 = uVar9 + 1) {
            lVar3 = GetF(pCVar8,(float *)(param_2 + (ulonglong)(uVar9 + (int)uVar7 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar8 = (CNode *)pCVar8[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar8 = (CNode *)pCVar8[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar8 = (CNode *)pCVar8[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return lVar3;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetMatrixTransposeArray
// Address: 1800d23b0   Size: 173 bytes
// Mangled: ?GetMatrixTransposeArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetMatrixTransposeArray(char
   const * __ptr64,struct D3DXMATRIX * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetMatrixTransposeArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((((param_2 == (D3DXMATRIX *)0x0) ||
       (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 == (CHandle *)0x0)) ||
      (pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                          (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
      *(uint *)(pSVar3 + 0x10) < param_3)) ||
     ((*(int *)(pSVar3 + 0x10) == 0 || (*(int *)&pCVar2->field_0x20 != -1)))) {
    return -0x7789f794;
  }
  if (*(int *)(pSVar3 + 4) == 2) {
    lVar1 = GetMatT(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  else {
    if (*(int *)(pSVar3 + 4) != 3) {
      return -0x7789f794;
    }
    lVar1 = GetMat(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetMatrixTransposePointerArray
// Address: 1800d2470   Size: 173 bytes
// Mangled: ?GetMatrixTransposePointerArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAPEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetMatrixTransposePointerArray(char const *
   __ptr64,struct D3DXMATRIX * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetMatrixTransposePointerArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((((param_2 == (D3DXMATRIX **)0x0) ||
       (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 == (CHandle *)0x0)) ||
      (pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                          (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
      *(uint *)(pSVar3 + 0x10) < param_3)) ||
     ((*(int *)(pSVar3 + 0x10) == 0 || (*(int *)&pCVar2->field_0x20 != -1)))) {
    return -0x7789f794;
  }
  if (*(int *)(pSVar3 + 4) == 2) {
    lVar1 = GetMatTPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  else {
    if (*(int *)(pSVar3 + 4) != 3) {
      return -0x7789f794;
    }
    lVar1 = GetMatPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetParameter
// Address: 1800d2530   Size: 179 bytes
// Mangled: ?GetParameter@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetParameter(char const * __ptr64,unsigned int) __ptr64
    */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetParameter
          (CEffectCompiler *self,char *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  CHandle *pCVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1 == (char *)0x0) {
    uVar1 = *(uint *)((longlong)&self->field_0x5b8 + 4);
    if (uVar1 <= param_2) {
      return (char *)0x0;
    }
    uVar4 = self->field_0x5f0;
    while (param_2 = param_2 + 1, param_2 < uVar1) {
      uVar4 = *(ulonglong *)(uVar4 + 0x60);
    }
  }
  else {
    pCVar3 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1);
    if (pCVar3 == (CHandle *)0x0) {
      return (char *)0x0;
    }
    lVar5 = (ulonglong)*(uint *)(pCVar3->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar3->pad_0x28 +
            self->field_0x5e0;
    if (*(int *)(lVar5 + 4) != 5) {
      return (char *)0x0;
    }
    if ((*(int *)&pCVar3->field_0x20 == -1) && (*(int *)(lVar5 + 0x10) != 0)) {
      return (char *)0x0;
    }
    if (*(uint *)(lVar5 + 0x14) <= param_2) {
      return (char *)0x0;
    }
    if ((pCVar3->field_0x10 == 0) &&
       (lVar2 = D3DXEffects__Compiler__CEffectCompiler__CreateMemberHandles(self,pCVar3,*(uint *)(lVar5 + 0x14)), lVar2 < 0)) {
      return (char *)0x0;
    }
    uVar4 = (ulonglong)param_2 * 0x38 + pCVar3->field_0x10;
  }
  return (char *)~uVar4;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetParameterByName
// Address: 1800d25f0   Size: 8 bytes
// Mangled: ?GetParameterByName@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetParameterByName(char const * __ptr64,char const *
   __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetParameterByName
          (CEffectCompiler *self,char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = D3DXEffects__Compiler__CEffectCompiler__GetParameterByNameEx(self,param_1,param_2,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetParameterByNameEx
// Address: 1800d2600   Size: 561 bytes
// Mangled: ?GetParameterByNameEx@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEBDPEBD0K@Z
// ==========================================================================
/* private: char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetParameterByNameEx(char const * __ptr64,char const *
   __ptr64,unsigned long) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetParameterByNameEx
          (CEffectCompiler *self,char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  CHandle *pCVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  longlong lVar12;
  bool bVar13;
  
LAB_1800d2625:
  if (param_1 == (char *)0x0) {
    if ((byte *)param_2 == (byte *)0x0) {
      return (char *)0x0;
    }
    pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_2,param_3 + 1);
    if (pCVar4 == (CHandle *)0x0) {
      return (char *)0x0;
    }
LAB_1800d280d:
    return (char *)~(ulonglong)pCVar4;
  }
  pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,param_3 + 1);
  if (pCVar4 == (CHandle *)0x0) {
    return (char *)0x0;
  }
  if ((byte *)param_2 == (byte *)0x0) {
    return (char *)~(ulonglong)pCVar4;
  }
  lVar5 = (ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar4->pad_0x28 +
          self->field_0x5e0;
  if (*(int *)(lVar5 + 4) != 5) {
    return (char *)0x0;
  }
  if ((*(int *)&pCVar4->field_0x20 == -1) && (*(int *)(lVar5 + 0x10) != 0)) {
    return (char *)0x0;
  }
  uVar1 = *(ulong *)(lVar5 + 0x14);
  if ((pCVar4->field_0x10 == 0) && (lVar2 = D3DXEffects__Compiler__CEffectCompiler__CreateMemberHandles(self,pCVar4,uVar1), lVar2 < 0)) {
    return (char *)0x0;
  }
  uVar11 = 0;
  do {
    if (uVar1 <= (uint)uVar11) {
      return (char *)0x0;
    }
    lVar5 = self->field_0x5e0;
    lVar12 = (ulonglong)*(uint *)(uVar11 * 0x38 + 0x28 + pCVar4->field_0x10) +
             (ulonglong)*(uint *)(*(longlong *)(uVar11 * 0x38 + 8 + pCVar4->field_0x10) + 0x78) +
             lVar5;
    uVar6 = (ulonglong)*(uint *)(lVar12 + 8);
    if ((*(int *)(uVar6 + lVar5) != 0) &&
       (pbVar9 = (byte *)(lVar5 + 4 + uVar6), pbVar9 != (byte *)0x0)) {
      bVar8 = *param_2;
      pbVar10 = (byte *)param_2;
      if (bVar8 == *pbVar9) {
        do {
          bVar13 = bVar8 == 0;
          bVar8 = 0;
          if (bVar13) break;
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
          bVar8 = *pbVar10;
        } while (bVar8 == *pbVar9);
        if (bVar8 == *pbVar9) {
          pCVar4 = (CHandle *)(uVar11 * 0x38 + pCVar4->field_0x10);
          goto LAB_1800d280d;
        }
      }
      if (*pbVar9 == 0) {
        if (bVar8 == 0x2e) {
          param_2 = (char *)(pbVar10 + 1);
          param_1 = (char *)~(uVar11 * 0x38 + pCVar4->field_0x10);
          goto LAB_1800d2625;
        }
        if (bVar8 == 0x40) {
          pcVar7 = D3DXEffects__Compiler__CEffectCompiler__GetAnnotationByNameEx
                             (self,(char *)~(uVar11 * 0x38 + pCVar4->field_0x10),
                              (char *)(pbVar10 + 1),param_3);
          return pcVar7;
        }
        if (bVar8 == 0x5b) break;
      }
    }
    uVar11 = (ulonglong)((uint)uVar11 + 1);
  } while( true );
  pbVar10 = pbVar10 + 1;
  if ((9 < (byte)(*pbVar10 - 0x30)) || (uVar3 = atoi(pbVar10), *(uint *)(lVar12 + 0x10) <= uVar3)) {
    return (char *)0x0;
  }
  bVar8 = *pbVar10;
  if ('/' < (char)bVar8) {
    do {
      if (0x39 < bVar8) break;
      pbVar10 = pbVar10 + 1;
      bVar8 = *pbVar10;
    } while ('/' < (char)bVar8);
  }
  if (bVar8 != 0x5d) {
    return (char *)0x0;
  }
  param_1 = D3DXEffects__Compiler__CEffectCompiler__GetParameterElementEx(self,(char *)~(uVar11 * 0x38 + pCVar4->field_0x10),uVar3,param_3);
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (pbVar10[1] == 0) {
    return param_1;
  }
  if (pbVar10[1] != 0x2e) {
    return (char *)0x0;
  }
  param_2 = (char *)(pbVar10 + 2);
  goto LAB_1800d2625;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetParameterBySemantic
// Address: 1800d2840   Size: 377 bytes
// Mangled: ?GetParameterBySemantic@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetParameterBySemantic(char const * __ptr64,char const *
   __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetParameterBySemantic
          (CEffectCompiler *self,char *param_1,char *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  CHandle *pCVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_1 == (char *)0x0) {
    uVar7 = self->field_0x5f0;
    if (uVar7 != 0) {
      do {
        lVar6 = self->field_0x5e0;
        uVar5 = (ulonglong)
                *(uint *)((ulonglong)*(uint *)(uVar7 + 0x28) + 0xc +
                         (ulonglong)*(uint *)(*(longlong *)(uVar7 + 8) + 0x78) + lVar6);
        if ((*(int *)(uVar5 + lVar6) == 0) || (lVar6 = uVar5 + 4 + lVar6, lVar6 == 0)) {
          bVar10 = param_2 == (char *)0x0;
LAB_1800d28af:
          if (bVar10) break;
        }
        else if (param_2 != (char *)0x0) {
          iVar2 = _stricmp(lVar6,param_2);
          bVar10 = iVar2 == 0;
          goto LAB_1800d28af;
        }
        uVar7 = *(ulonglong *)(uVar7 + 0x60);
      } while (uVar7 != 0);
      if (uVar7 != 0) {
        return (char *)~uVar7;
      }
    }
  }
  else {
    pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1);
    if ((((pCVar4 != (CHandle *)0x0) &&
         (lVar6 = (ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) +
                  (ulonglong)*(uint *)pCVar4->pad_0x28 + self->field_0x5e0, *(int *)(lVar6 + 4) == 5
         )) && ((*(int *)&pCVar4->field_0x20 != -1 || (*(int *)(lVar6 + 0x10) == 0)))) &&
       ((uVar1 = *(ulong *)(lVar6 + 0x14), pCVar4->field_0x10 != 0 ||
        (lVar3 = D3DXEffects__Compiler__CEffectCompiler__CreateMemberHandles(self,pCVar4,uVar1), -1 < lVar3)))) {
      uVar9 = 0;
      if (uVar1 != 0) {
        lVar6 = 0;
        do {
          lVar8 = self->field_0x5e0;
          uVar7 = (ulonglong)
                  *(uint *)((ulonglong)*(uint *)(pCVar4->field_0x10 + 0x28 + lVar6) + 0xc +
                           (ulonglong)
                           *(uint *)(*(longlong *)(pCVar4->field_0x10 + 8 + lVar6) + 0x78) + lVar8);
          if ((*(int *)(uVar7 + lVar8) == 0) || (lVar8 = uVar7 + 4 + lVar8, lVar8 == 0)) {
            bVar10 = param_2 == (char *)0x0;
LAB_1800d297d:
            if (bVar10) break;
          }
          else if (param_2 != (char *)0x0) {
            iVar2 = _stricmp(lVar8,param_2);
            bVar10 = iVar2 == 0;
            goto LAB_1800d297d;
          }
          uVar9 = uVar9 + 1;
          lVar6 = lVar6 + 0x38;
        } while (uVar9 < uVar1);
      }
      if (uVar9 != uVar1) {
        return (char *)~((ulonglong)uVar9 * 0x38 + pCVar4->field_0x10);
      }
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetParameterDesc
// Address: 1800d29c0   Size: 348 bytes
// Mangled: ?GetParameterDesc@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAU_D3DXPARAMETER_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetParameterDesc(char const
   * __ptr64,struct _D3DXPARAMETER_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetParameterDesc
          (CEffectCompiler *self,char *param_1,_D3DXPARAMETER_DESC *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  CHandle *pCVar4;
  longlong lVar5;
  undefined4 *puVar6;
  
  if ((param_2 == (_D3DXPARAMETER_DESC *)0x0) ||
     (pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar4 == (CHandle *)0x0)) {
    return -0x7789f794;
  }
  puVar6 = (undefined4 *)
           ((ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar4->pad_0x28 +
           self->field_0x5e0);
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  lVar5 = 0;
  if (*(int *)((ulonglong)(uint)puVar6[2] + self->field_0x5e0) != 0) {
    lVar5 = self->field_0x5e0 + 4 + (ulonglong)(uint)puVar6[2];
  }
  *(longlong *)param_2 = lVar5;
  lVar5 = 0;
  if (*(int *)((ulonglong)(uint)puVar6[3] + self->field_0x5e0) != 0) {
    lVar5 = self->field_0x5e0 + 4 + (ulonglong)(uint)puVar6[3];
  }
  *(longlong *)(param_2 + 8) = lVar5;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)((longlong)&pCVar4->field_0x20 + 4);
  uVar1 = *(uint *)(pCVar4->field_0x8 + 0x80);
  if (uVar1 == 0) {
    uVar3 = 4;
  }
  else {
    uVar3 = *(undefined4 *)((ulonglong)uVar1 + self->field_0x5d0);
  }
  *(undefined4 *)(param_2 + 0x2c) = uVar3;
  *(undefined4 *)(param_2 + 0x14) = *puVar6;
  iVar2 = puVar6[1];
  *(int *)(param_2 + 0x10) = iVar2;
  if (*(int *)&pCVar4->field_0x20 == -1) {
    uVar3 = puVar6[4];
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  *(undefined4 *)(param_2 + 0x24) = 0;
  if ((*(int *)pCVar4->pad_0x28 == 0) && (*(int *)&pCVar4->field_0x20 == -1)) {
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(pCVar4->field_0x8 + 0x48);
  }
  if (iVar2 == 1) {
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x18) = 1;
    *(undefined4 *)(param_2 + 0x1c) = puVar6[5];
    return 0;
  }
  if (iVar2 == 4) {
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  else {
    if (iVar2 != 5) {
      *(undefined4 *)(param_2 + 0x28) = 0;
      *(undefined4 *)(param_2 + 0x18) = puVar6[5];
      *(undefined4 *)(param_2 + 0x1c) = puVar6[6];
      return 0;
    }
    *(undefined4 *)(param_2 + 0x28) = puVar6[5];
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetParameterElement
// Address: 1800d2b30   Size: 8 bytes
// Mangled: ?GetParameterElement@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetParameterElement(char const * __ptr64,unsigned int)
   __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetParameterElement
          (CEffectCompiler *self,char *param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = D3DXEffects__Compiler__CEffectCompiler__GetParameterElementEx(self,param_1,param_2,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetParameterElementEx
// Address: 1800d2b40   Size: 351 bytes
// Mangled: ?GetParameterElementEx@CEffectCompiler@Compiler@D3DXEffects@@AEAAPEBDPEBDIK@Z
// ==========================================================================
/* private: char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetParameterElementEx(char const * __ptr64,unsigned
   int,unsigned long) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetParameterElementEx
          (CEffectCompiler *self,char *param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  CHandle *pCVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  CD3DXNEW *pCVar8;
  undefined4 *puVar9;
  bool bVar10;
  ulong local_res10 [2];
  ulong local_28 [4];
  
  if (((param_1 != (char *)0x0) &&
      (pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,param_3), pCVar4 != (CHandle *)0x0)) &&
     (*(int *)&pCVar4->field_0x20 == -1)) {
    pCVar8 = (CD3DXNEW *)
             ((ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar4->pad_0x28)
    ;
    uVar1 = *(uint *)(pCVar8 + self->field_0x5e0 + 0x10);
    if ((uVar1 != 0) && (param_2 < uVar1)) {
      puVar9 = (undefined4 *)0x0;
      for (puVar5 = (undefined4 *)pCVar4->field_0x18; puVar5 != (undefined4 *)0x0;
          puVar5 = *(undefined4 **)(puVar5 + 6)) {
        if (param_2 <= (uint)puVar5[8]) {
          if ((uint)puVar5[8] <= param_2) goto LAB_1800d2c82;
          break;
        }
        puVar9 = puVar5;
      }
      local_res10[0] = 0;
      puVar5 = operator_new(0x38,pCVar8);
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined8 *)(puVar5 + 2) = 0;
        puVar5[8] = 0xffffffff;
        *(undefined8 *)(puVar5 + 0xc) = 0;
        *(undefined8 *)(puVar5 + 4) = 0;
        *(undefined8 *)(puVar5 + 6) = 0;
        local_28[0] = *(int *)(pCVar4->field_0x8 + 0x78) + *(int *)pCVar4->pad_0x28;
        uVar3 = GetTypeSize((uchar *)self->field_0x5e0,local_28,local_res10);
        *puVar5 = 3;
        *(undefined8 *)(puVar5 + 2) = pCVar4->field_0x8;
        uVar2 = *(undefined4 *)pCVar4->pad_0x28;
        puVar5[9] = uVar3 / uVar1;
        puVar5[10] = uVar2;
        puVar5[8] = param_2;
        lVar7 = pCVar4->field_0x30;
        uVar6 = (ulonglong)(local_res10[0] * param_2) / (ulonglong)uVar1;
        bVar10 = (int)uVar6 == 0;
        while (*(longlong *)(puVar5 + 0xc) = lVar7, !bVar10) {
          lVar7 = *(longlong *)(lVar7 + 0x18);
          uVar6 = uVar6 - 1;
          bVar10 = uVar6 == 0;
        }
        if (puVar9 == (undefined4 *)0x0) {
          *(undefined8 *)(puVar5 + 6) = pCVar4->field_0x18;
          pCVar4->field_0x18 = puVar5;
        }
        else {
          *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(puVar9 + 6);
          *(undefined4 **)(puVar9 + 6) = puVar5;
        }
LAB_1800d2c82:
        return (char *)~(ulonglong)puVar5;
      }
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetPass
// Address: 1800d2cb0   Size: 61 bytes
// Mangled: ?GetPass@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXEffects__Compiler__CEffectCompiler__GetPass(char
   const * __ptr64,unsigned int) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetPass(CEffectCompiler *self,char *param_1,uint param_2)

{
  CTechnique *pCVar1;
  ulonglong uVar2;
  char *pcVar3;
  
  pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindTechnique(self,param_1);
  if ((pCVar1 == (CTechnique *)0x0) || (*(uint *)(pCVar1->pad_0x0 + 0x44) <= param_2)) {
    pcVar3 = (char *)0x0;
  }
  else {
    uVar2 = pCVar1->field_0x48;
    while (param_2 = param_2 + 1, param_2 < *(uint *)(pCVar1->pad_0x0 + 0x44)) {
      uVar2 = *(ulonglong *)(uVar2 + 0x50);
    }
    pcVar3 = (char *)~uVar2;
  }
  return pcVar3;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetPassByName
// Address: 1800d2d00   Size: 96 bytes
// Mangled: ?GetPassByName@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetPassByName(char const * __ptr64,char const * __ptr64)
   __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetPassByName
          (CEffectCompiler *self,char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  CTechnique *pCVar4;
  ulonglong uVar5;
  char *pcVar6;
  bool bVar7;
  
  pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindTechnique(self,param_1);
  if (pCVar4 != (CTechnique *)0x0) {
    for (uVar5 = pCVar4->field_0x48; uVar5 != 0; uVar5 = *(ulonglong *)(uVar5 + 0x50)) {
      lVar3 = *(longlong *)(uVar5 + 0x38);
      if (param_2 == (char *)0x0) {
        bVar7 = lVar3 == 0;
LAB_1800d2d4c:
        if (bVar7) {
          return (char *)~uVar5;
        }
      }
      else if (lVar3 != 0) {
        pcVar6 = param_2;
        do {
          cVar1 = *pcVar6;
          cVar2 = pcVar6[lVar3 - (longlong)param_2];
          if (cVar1 != cVar2) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        bVar7 = cVar1 == cVar2;
        goto LAB_1800d2d4c;
      }
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetPassDesc
// Address: 1800d2d70   Size: 64 bytes
// Mangled: ?GetPassDesc@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAU_D3DXPASS_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetPassDesc(char const *
   __ptr64,struct _D3DXPASS_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetPassDesc
          (CEffectCompiler *self,char *param_1,_D3DXPASS_DESC *param_2)

{
  CPass *pCVar1;
  long lVar2;
  
  lVar2 = 0;
  if ((param_2 == (_D3DXPASS_DESC *)0x0) ||
     (pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindPass(self,param_1), pCVar1 == (CPass *)0x0)) {
    return -0x7789f794;
  }
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)param_2 = *(undefined8 *)(pCVar1->pad_0x0 + 0x38);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(pCVar1->pad_0x0 + 0x40);
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetTexture
// Address: 1800d2dc0   Size: 6 bytes
// Mangled: ?SetTexture@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetTexture(char const *
   __ptr64,struct IDirect3DBaseTexture9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetTexture
          (CEffectCompiler *self,char *param_1,IDirect3DBaseTexture9 *param_2)

{
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetRType
// Address: 1800d2dd0   Size: 700 bytes
// Mangled: ?GetRType@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNode@D3DXShader@@PEBULValue@@PEAW4_D3DXPARAMETER_TYPE@@PEAI3333PEAUD3DXTOKEN@5@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetRType(class D3DXShader__CNode *
   __ptr64,struct LValue const * __ptr64,enum _D3DXPARAMETER_TYPE * __ptr64,unsigned int *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int *
   __ptr64,struct D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetRType
          (CEffectCompiler *self,CNode *param_1,LValue *param_2,_D3DXPARAMETER_TYPE *param_3,
          uint *param_4,uint *param_5,uint *param_6,uint *param_7,uint *param_8,D3DXTOKEN *param_9)

{
  int iVar1;
  longlong lVar2;
  long lVar3;
  _D3DXPARAMETER_TYPE _Var4;
  char *pcVar5;
  uint uVar6;
  
  lVar3 = 0;
  if (*(int *)&param_1->field_0x8 == 1) {
    lVar2 = *(longlong *)param_1[1].pad_0x0;
    if (lVar2 == 0) {
      return -0x7fffbffb;
    }
    if (*(int *)(lVar2 + 8) == 3) {
      iVar1 = *(int *)(lVar2 + 0x20);
      if ((((iVar1 == 5) || (iVar1 == 6)) || (iVar1 == 7)) || (iVar1 == 8)) {
        *param_3 = 3;
      }
      else {
        *param_3 = 2;
      }
      *param_4 = 1;
      *param_5 = 1;
      *param_6 = 0;
      *param_7 = 0;
      *param_8 = 4;
      return 0;
    }
    if (*(int *)(lVar2 + 8) == 0xd) {
      uVar6 = 0;
      _Var4 = 2;
      while( true ) {
        if (param_1 == (CNode *)0x0) {
          if ((*(int *)(param_2 + 8) == 3) || (*(int *)(param_2 + 8) == 0xf20000)) {
            _Var4 = 3;
          }
          *param_5 = 1;
          *param_6 = 0;
          *param_3 = _Var4;
          *param_4 = uVar6;
          *param_8 = uVar6 * 4;
          *param_7 = 0;
          return lVar3;
        }
        if (*(int *)&param_1->field_0x8 != 1) {
          return -0x7fffbffb;
        }
        lVar2 = *(longlong *)param_1[1].pad_0x0;
        if (lVar2 == 0) {
          return -0x7fffbffb;
        }
        if (*(int *)(lVar2 + 8) != 0xd) {
          return -0x7fffbffb;
        }
        if (*(CNode **)(lVar2 + 0x20) == (CNode *)0x0) {
          return -0x7fffbffb;
        }
        lVar3 = D3DXEffects__Compiler__CEffectCompiler__GetType(self,*(CNode **)(lVar2 + 0x20),param_3,param_4,param_5,param_6,param_7,
                        param_8);
        if (lVar3 < 0) {
          return lVar3;
        }
        if (((2 < *param_3 - 1) || (*param_5 != 1)) ||
           ((*param_4 != 1 || ((*param_6 != 0 || (*param_7 != 0)))))) break;
        param_1 = (CNode *)param_1[1].field_0x8;
        uVar6 = uVar6 + 1;
      }
      pcVar5 = "ID3DXEffectCompiler: Initializers must be numeric scalars";
      goto LAB_1800d2e80;
    }
  }
  else if (*(int *)&param_1->field_0x8 == 0xd) {
    lVar3 = D3DXEffects__Compiler__CEffectCompiler__GetType(self,*(CNode **)param_1[2].pad_0x0,param_3,param_4,param_5,param_6,param_7,
                    param_8);
    if (lVar3 < 0) {
      return lVar3;
    }
    if (*param_3 != 0) {
      return lVar3;
    }
    pcVar5 = "ID3DXEffectCompiler: Assignment cannot be a structure";
LAB_1800d2e80:
    D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,param_9,0,pcVar5);
    return -0x7fffbffb;
  }
  D3DXShader__CTErrors__Error
            ((CTErrors *)&self->field_0x38,param_9,0,
             "ID3DXEffectCompiler: State \'%s\' was assigned an unsupported value",
             *(undefined8 *)param_2);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetString
// Address: 1800d30a0   Size: 127 bytes
// Mangled: ?GetString@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAPEBD@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetString(char const *
   __ptr64,char const * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetString
          (CEffectCompiler *self,char *param_1,char **param_2)

{
  CHandle *pCVar1;
  int *piVar2;
  
  if ((((param_2 == (char **)0x0) || (pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar1 == (CHandle *)0x0))
      || ((piVar2 = (int *)((ulonglong)*(uint *)(pCVar1->field_0x8 + 0x78) +
                            (ulonglong)*(uint *)pCVar1->pad_0x28 + self->field_0x5e0),
          piVar2[4] != 0 && (*(int *)&pCVar1->field_0x20 == -1)))) ||
     ((piVar2[1] != 4 || (*piVar2 != 4)))) {
    return -0x7789f794;
  }
  *param_2 = *(char **)(*(longlong *)(pCVar1->field_0x30 + 0x10) + 0x28);
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetTechnique
// Address: 1800d3130   Size: 42 bytes
// Mangled: ?GetTechnique@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetTechnique(unsigned int) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetTechnique(CEffectCompiler *self,uint param_1)

{
  ulonglong uVar1;
  
  if (*(uint *)&self->field_0x5b8 <= param_1) {
    return (char *)0x0;
  }
  uVar1 = self->field_0x5e8;
  while (param_1 = param_1 + 1, param_1 < *(uint *)&self->field_0x5b8) {
    uVar1 = *(ulonglong *)(uVar1 + 0x58);
  }
  return (char *)~uVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetTechniqueByName
// Address: 1800d3170   Size: 32 bytes
// Mangled: ?GetTechniqueByName@CEffectCompiler@Compiler@D3DXEffects@@UEAAPEBDPEBD@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl
   D3DXEffects__Compiler__CEffectCompiler__GetTechniqueByName(char const * __ptr64) __ptr64 */

char * __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetTechniqueByName(CEffectCompiler *self,char *param_1)

{
  CTechnique *pCVar1;
  char *pcVar2;
  
  pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindTechnique(self,param_1);
  pcVar2 = (char *)~(ulonglong)pCVar1;
  if (pCVar1 == (CTechnique *)0x0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetTechniqueDesc
// Address: 1800d31a0   Size: 69 bytes
// Mangled: ?GetTechniqueDesc@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAU_D3DXTECHNIQUE_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetTechniqueDesc(char const
   * __ptr64,struct _D3DXTECHNIQUE_DESC * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetTechniqueDesc
          (CEffectCompiler *self,char *param_1,_D3DXTECHNIQUE_DESC *param_2)

{
  CTechnique *pCVar1;
  long lVar2;
  
  lVar2 = 0;
  if ((param_2 == (_D3DXTECHNIQUE_DESC *)0x0) ||
     (pCVar1 = D3DXEffects__Compiler__CEffectCompiler__FindTechnique(self,param_1), pCVar1 == (CTechnique *)0x0)) {
    return -0x7789f794;
  }
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)param_2 = *(undefined8 *)(pCVar1->pad_0x0 + 0x38);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(pCVar1->pad_0x0 + 0x44);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(pCVar1->pad_0x0 + 0x40);
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetType
// Address: 1800d31ec   Size: 938 bytes
// Mangled: ?GetType@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNode@D3DXShader@@PEAW4_D3DXPARAMETER_TYPE@@PEAI2222@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetType(class D3DXShader__CNode *
   __ptr64,enum _D3DXPARAMETER_TYPE * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned
   int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetType
          (CEffectCompiler *self,CNode *param_1,_D3DXPARAMETER_TYPE *param_2,uint *param_3,
          uint *param_4,uint *param_5,uint *param_6,uint *param_7)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  char *pcVar6;
  uint local_res10 [2];
  uint local_48 [4];
  _D3DXPARAMETER_TYPE local_38 [4];
  
  lVar4 = 0;
  if (param_1 == (CNode *)0x0) {
    return -0x7fffbffb;
  }
  iVar1 = *(int *)&param_1->field_0x8;
  if (iVar1 == 1) {
    local_38[0] = 0;
    local_48[1] = 0;
    *param_6 = 0;
    *param_7 = 0;
    local_res10[0] = 0;
    local_48[3] = 0;
    local_48[2] = 0;
    local_48[0] = 0;
    while( true ) {
      if (param_1 == (CNode *)0x0) {
        *param_2 = 0;
        *param_3 = 0;
        *param_4 = 0;
        *param_5 = 0;
        return lVar4;
      }
      if (*(int *)&param_1->field_0x8 != 1) {
        return -0x7fffbffb;
      }
      lVar2 = *(longlong *)param_1[1].pad_0x0;
      if (lVar2 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(lVar2 + 8) != 6) {
        return -0x7fffbffb;
      }
      if (*(int *)(lVar2 + 0x20) != 1) {
        return -0x7fffbffb;
      }
      lVar2 = *(longlong *)(lVar2 + 0x30);
      if (lVar2 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(lVar2 + 8) != 0xb) {
        return -0x7fffbffb;
      }
      if (*(CNode **)(lVar2 + 0x30) == (CNode *)0x0) break;
      lVar4 = D3DXEffects__Compiler__CEffectCompiler__GetType(self,*(CNode **)(lVar2 + 0x30),local_38,local_48 + 3,local_48 + 2,local_48 + 1
                      ,local_48,local_res10);
      if (lVar4 < 0) {
        return lVar4;
      }
      *param_7 = *param_7 + local_res10[0];
      *param_6 = *param_6 + 1;
      param_1 = (CNode *)param_1[1].field_0x8;
    }
    return -0x7fffbffb;
  }
  if (iVar1 == 8) {
    if (*(CNode **)param_1[2].pad_0x0 == (CNode *)0x0) {
      return -0x7fffbffb;
    }
    lVar4 = D3DXEffects__Compiler__CEffectCompiler__GetType(self,*(CNode **)param_1[2].pad_0x0,param_2,param_3,param_4,param_5,param_6,
                    param_7);
    if (lVar4 < 0) {
      return lVar4;
    }
    uVar3 = *param_5;
    iVar1 = *(int *)&param_1[2].field_0x8;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    uVar5 = *param_7;
    *param_5 = iVar1 * uVar3;
    *param_7 = iVar1 * uVar5;
    return lVar4;
  }
  if (iVar1 != 9) {
    pcVar6 = "ID3DXEffectCompiler: Unexpected node encountered when trying to determine type";
    goto LAB_1800d3283;
  }
  iVar1 = *(int *)param_1[2].pad_0x0;
  *param_5 = 0;
  *param_6 = 0;
  if (iVar1 == 0) {
LAB_1800d32a0:
    uVar3 = 1;
    uVar5 = 1;
  }
  else if (iVar1 == 1) {
    uVar3 = *(uint *)&param_1[2].field_0x8;
    uVar5 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        pcVar6 = "ID3DXEffectCompiler: Unexpected template type";
        goto LAB_1800d3283;
      }
      goto LAB_1800d32a0;
    }
    uVar3 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
    uVar5 = *(uint *)&param_1[2].field_0x8;
  }
  *param_3 = uVar5;
  *param_4 = uVar3;
  iVar1 = *(int *)(param_1[2].pad_0x0 + 4);
  if (iVar1 < 0x10) {
    if (iVar1 == 0xf) {
      *param_2 = 5;
      goto LAB_1800d32e9;
    }
    if (iVar1 < 8) {
      if (iVar1 != 7) {
        if (iVar1 == 0) {
          *param_2 = 1;
          goto LAB_1800d32e9;
        }
        if ((((iVar1 != 1) && (iVar1 != 2)) && ((iVar1 != 3 && ((iVar1 != 4 && (iVar1 != 5)))))) &&
           (iVar1 != 6)) {
LAB_1800d33c0:
          pcVar6 = "ID3DXEffectCompiler: Unexpected component type";
LAB_1800d3283:
          D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,(D3DXTOKEN *)0x0,0,pcVar6);
          return -0x7fffbffb;
        }
      }
    }
    else if (iVar1 != 8) {
      if ((((iVar1 == 9) || (iVar1 == 10)) || (iVar1 == 0xb)) || (iVar1 == 0xc)) {
        *param_2 = 3;
      }
      else {
        if (iVar1 == 0xd) goto LAB_1800d32df;
        if (iVar1 != 0xe) goto LAB_1800d33c0;
        *param_2 = 4;
      }
      goto LAB_1800d32e9;
    }
LAB_1800d32df:
    *param_2 = 2;
  }
  else if (iVar1 < 0x18) {
    if (iVar1 == 0x17) {
      *param_2 = 0xd;
LAB_1800d3406:
      *param_7 = 0;
      goto LAB_1800d340d;
    }
    if (iVar1 == 0x10) {
      *param_2 = 6;
    }
    else if (iVar1 == 0x11) {
      *param_2 = 7;
    }
    else if (iVar1 == 0x12) {
      *param_2 = 8;
    }
    else {
      if (iVar1 != 0x13) {
        if (iVar1 == 0x14) {
          *param_2 = 10;
        }
        else if (iVar1 == 0x15) {
          *param_2 = 0xb;
        }
        else {
          if (iVar1 != 0x16) goto LAB_1800d33c0;
          *param_2 = 0xc;
        }
        goto LAB_1800d3406;
      }
      *param_2 = 9;
    }
  }
  else {
    if (iVar1 == 0x18) {
      *param_2 = 0xe;
      goto LAB_1800d3406;
    }
    if (iVar1 == 0x19) {
      *param_2 = 0xf;
    }
    else if (iVar1 == 0x1a) {
      *param_2 = 0x10;
    }
    else if (iVar1 == 0x1b) {
      *param_2 = 0x11;
    }
    else {
      if (iVar1 != 0x1c) {
        if (iVar1 != 0x1d) goto LAB_1800d33c0;
        *param_2 = 0xf30000;
        goto LAB_1800d3406;
      }
      *param_2 = 0x12;
    }
  }
LAB_1800d32e9:
  *param_7 = 4;
LAB_1800d340d:
  *param_7 = *param_3 * *param_4 * *param_7;
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetValue
// Address: 1800d36f0   Size: 171 bytes
// Mangled: ?GetValue@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAXI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetValue(char const *
   __ptr64,void * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetValue
          (CEffectCompiler *self,char *param_1,void *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  uchar *local_28;
  CNode *local_20;
  SType *local_18 [2];
  
  if ((((param_3 == 0) || (param_2 != (void *)0x0)) &&
      (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
     ((param_3 == 0xffffffff || (*(uint *)((longlong)&pCVar2->field_0x20 + 4) <= param_3)))) {
    local_20 = (CNode *)pCVar2->field_0x30;
    local_18[0] = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                            (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0);
    local_28 = param_2;
    lVar1 = _Get(local_18,&local_20,&local_28,(uint)(*(int *)&pCVar2->field_0x20 != -1));
    return lVar1;
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetVector
// Address: 1800d3860   Size: 215 bytes
// Mangled: ?GetVector@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetVector(char const *
   __ptr64,struct D3DXVECTOR4 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetVector
          (CEffectCompiler *self,char *param_1,D3DXVECTOR4 *param_2)

{
  uint uVar1;
  long lVar2;
  CHandle *pCVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  CNode *pCVar9;
  
  if ((((param_2 == (D3DXVECTOR4 *)0x0) ||
       (pCVar3 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar3 == (CHandle *)0x0)) ||
      ((lVar4 = (ulonglong)*(uint *)(pCVar3->field_0x8 + 0x78) +
                (ulonglong)*(uint *)pCVar3->pad_0x28 + self->field_0x5e0,
       *(int *)(lVar4 + 0x10) != 0 && (*(int *)&pCVar3->field_0x20 == -1)))) ||
     (*(int *)(lVar4 + 4) != 1)) {
    return -0x7789f794;
  }
  uVar1 = *(uint *)(lVar4 + 0x14);
  iVar7 = 1;
  pCVar9 = (CNode *)pCVar3->field_0x30;
  lVar2 = 0;
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  uVar6 = uVar1;
  if (4 < uVar1) {
    uVar6 = 4;
  }
  do {
    for (uVar5 = 0; uVar8 = (uint)uVar5, uVar8 < uVar6; uVar5 = (ulonglong)((int)uVar5 + 1)) {
      lVar2 = GetF(pCVar9,(float *)(param_2 + uVar5 * 4));
      if (lVar2 < 0) {
        return lVar2;
      }
      pCVar9 = (CNode *)pCVar9[1].field_0x8;
    }
    if (uVar8 < uVar1) {
      uVar5 = (ulonglong)(uVar1 - uVar8);
      do {
        pCVar9 = (CNode *)pCVar9[1].field_0x8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_2 = param_2 + 0x10;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__GetVectorArray
// Address: 1800d3940   Size: 147 bytes
// Mangled: ?GetVectorArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__GetVectorArray(char const *
   __ptr64,struct D3DXVECTOR4 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__GetVectorArray
          (CEffectCompiler *self,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  lVar1 = 0;
  if (param_3 != 0) {
    if ((((param_2 != (D3DXVECTOR4 *)0x0) &&
         (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
        (pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                            (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
        param_3 <= *(uint *)(pSVar3 + 0x10))) &&
       (((*(int *)(pSVar3 + 0x10) != 0 && (*(int *)&pCVar2->field_0x20 == -1)) &&
        (*(int *)(pSVar3 + 4) == 1)))) {
      lVar1 = GetVec(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__Initialize
// Address: 1800d39dc   Size: 1510 bytes
// Mangled: ?Initialize@CEffectCompiler@Compiler@D3DXEffects@@QEAAJPEAVCNode@D3DXShader@@@Z
// ==========================================================================
/* public: long __cdecl D3DXEffects__Compiler__CEffectCompiler__Initialize(class D3DXShader__CNode *
   __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__Initialize(CEffectCompiler *self,CNode *param_1)

{
  uchar *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  CData *this_00;
  CData *this_01;
  CData *this_02;
  CData *this_03;
  void *pvVar9;
  uint uVar10;
  CNode *pCVar11;
  CNodeDecl *pCVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  CD3DXNEW *pCVar16;
  CVariable *pCVar17;
  CVariable *pCVar18;
  char *pcVar19;
  CVariable *pCVar20;
  CVariable *local_res18 [2];
  
  local_res18[0] = (CVariable *)((ulonglong)local_res18[0] & 0xffffffff00000000);
  this_02 = (CData *)0x0;
  this_01 = (CData *)0x0;
  pCVar11 = param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CData *)0x0) {
    this_00 = (CData *)0x0;
LAB_1800d3f5d:
    this_03 = (CData *)0x0;
    iVar6 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)this_00->pad_0x18 = 0;
    this_00->field_0x10 = 0;
    this_00->field_0x20 = this_00;
    this_00->field_0x28 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)this_00->pad_0x0 = 0;
    *(undefined4 *)&this_00->field_0x30 = 0;
    this_01 = operator_new(0x38,(CD3DXNEW *)pCVar11);
    if (this_01 == (CData *)0x0) {
      this_01 = (CData *)0x0;
      goto LAB_1800d3f5d;
    }
    *(undefined8 *)this_01->pad_0x18 = 0;
    this_01->field_0x10 = 0;
    this_01->field_0x20 = this_01;
    this_01->field_0x28 = 0;
    this_01->field_0x8 = 0;
    *(undefined4 *)this_01->pad_0x0 = 0;
    *(undefined4 *)&this_01->field_0x30 = 0;
    this_02 = operator_new(0x38,(CD3DXNEW *)pCVar11);
    if (this_02 == (CData *)0x0) {
      this_02 = (CData *)0x0;
      goto LAB_1800d3f5d;
    }
    *(undefined8 *)this_02->pad_0x18 = 0;
    this_02->field_0x10 = 0;
    this_02->field_0x20 = this_02;
    this_02->field_0x28 = 0;
    this_02->field_0x8 = 0;
    *(undefined4 *)this_02->pad_0x0 = 0;
    *(undefined4 *)&this_02->field_0x30 = 0;
    this_03 = operator_new(0x38,(CD3DXNEW *)pCVar11);
    if (this_03 == (CData *)0x0) goto LAB_1800d3f5d;
    *(undefined8 *)this_03->pad_0x18 = 0;
    this_03->field_0x10 = 0;
    pCVar12 = (CNodeDecl *)local_res18;
    this_03->field_0x20 = this_03;
    this_03->field_0x28 = 0;
    this_03->field_0x8 = 0;
    *(undefined4 *)this_03->pad_0x0 = 0;
    *(undefined4 *)&this_03->field_0x30 = 0;
    iVar6 = CData__AddData(this_01,(uchar *)pCVar12,4,(CData **)0x0);
    if (-1 < iVar6) {
      if ((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 4)) {
LAB_1800d3bb6:
        iVar6 = -0x7fffbffb;
      }
      else {
        self->field_0x8 = 0;
        puVar1 = (uchar *)((longlong)&self->field_0x5b8 + 4);
        puVar1[0] = '\0';
        puVar1[1] = '\0';
        puVar1[2] = '\0';
        puVar1[3] = '\0';
        *(undefined4 *)&self->field_0x5b8 = 0;
        *(undefined4 *)&self->field_0x5c0 = 0;
        *(undefined4 *)&self->field_0x5c8 = 0;
        *(undefined4 *)((longlong)&self->field_0x5c0 + 4) = 1;
        iVar6 = 0;
        for (lVar13 = *(longlong *)param_1[3].pad_0x0; lVar13 != 0;
            lVar13 = *(longlong *)(lVar13 + 0x18)) {
          if ((*(int *)(lVar13 + 8) != 1) ||
             (pCVar12 = *(CNodeDecl **)(lVar13 + 0x10), pCVar12 == (CNodeDecl *)0x0)) {
LAB_1800d3ba1:
            D3DXShader__CTErrors__Error
                      ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)0x0,0,
                       "ID3DXEffectCompiler: There was an unexpected error in the parse tree");
            goto LAB_1800d3bb6;
          }
          if (*(int *)&pCVar12->field_0x8 != 0xc) {
            if (*(int *)&pCVar12->field_0x8 != 6) goto LAB_1800d3ba1;
            iVar7 = *(int *)&pCVar12->field_0x20;
            if (iVar7 != 0) {
              if (iVar7 == 1) {
                lVar8 = InitializeParameter(self,pCVar12,this_02,this_01);
                if ((lVar8 < 0) && (-1 < iVar6)) {
                  iVar6 = lVar8;
                }
              }
              else {
                if (iVar7 == 2) {
                  iVar7 = InitializeFunction(self,pCVar12);
                }
                else {
                  if (iVar7 != 3) goto LAB_1800d3bb6;
                  iVar7 = InitializeTechnique(self,pCVar12,this_03,this_01);
                }
                if ((iVar7 < 0) && (-1 < iVar6)) {
                  iVar6 = iVar7;
                }
              }
            }
          }
        }
        if (-1 < iVar6) {
          if ((CStateBlock *)self->field_0x608 != (CStateBlock *)0x0) {
            CStateBlock___scalar_deleting_destructor_
                      ((CStateBlock *)self->field_0x608,(uint)pCVar12);
          }
          self->field_0x608 = 0;
          iVar6 = CData__AddData(this_00,puVar1,4,(CData **)0x0);
          if ((((-1 < iVar6) &&
               (iVar6 = CData__AddData(this_00,(uchar *)&self->field_0x5b8,4,(CData **)0x0),
               -1 < iVar6)) &&
              (iVar6 = CData__AddData(this_00,(uchar *)&self->field_0x5c8,4,(CData **)0x0),
              -1 < iVar6)) &&
             (iVar6 = CData__AddData(this_00,(uchar *)((longlong)&self->field_0x5c0 + 4),4,
                                     (CData **)0x0), -1 < iVar6)) {
            puVar2 = (ulong *)((longlong)&self->field_0x5c8 + 4);
            *(undefined8 *)this_02->pad_0x18 = this_00->field_0x20;
            puVar3 = &self->field_0x5d8;
            *(CData **)(this_00->field_0x20 + 0x10) = this_02;
            uVar5 = this_02->field_0x20;
            this_02 = (CData *)0x0;
            this_00->field_0x20 = uVar5;
            *(undefined8 *)this_03->pad_0x18 = uVar5;
            *(CData **)(this_00->field_0x20 + 0x10) = this_03;
            puVar4 = &this_03->field_0x20;
            this_03 = (CData *)0x0;
            this_00->field_0x20 = *puVar4;
            *puVar2 = 0;
            *(undefined4 *)puVar3 = 0;
            iVar6 = CData__Serialize(this_00,(uchar *)0x0,puVar2);
            if ((-1 < iVar6) &&
               (iVar6 = CData__Serialize(this_01,(uchar *)0x0,(ulong *)puVar3), -1 < iVar6)) {
              for (lVar13 = self->field_0x5f0; lVar13 != 0; lVar13 = *(longlong *)(lVar13 + 0x60)) {
                lVar14 = *(longlong *)(lVar13 + 0x58);
                *(undefined4 *)(lVar13 + 0x78) =
                     *(undefined4 *)(*(longlong *)(lVar13 + 0x78) + 0x30);
                *(undefined4 *)(lVar13 + 0x70) =
                     *(undefined4 *)(*(longlong *)(lVar13 + 0x70) + 0x30);
                *(undefined4 *)(lVar13 + 0x80) =
                     *(undefined4 *)(*(longlong *)(lVar13 + 0x80) + 0x30);
                for (; lVar14 != 0; lVar14 = *(longlong *)(lVar14 + 0x60)) {
                  *(undefined4 *)(lVar14 + 0x78) =
                       *(undefined4 *)(*(longlong *)(lVar14 + 0x78) + 0x30);
                  *(undefined4 *)(lVar14 + 0x70) =
                       *(undefined4 *)(*(longlong *)(lVar14 + 0x70) + 0x30);
                  *(undefined4 *)(lVar14 + 0x80) = 0;
                }
              }
              for (lVar13 = self->field_0x5e8; lVar13 != 0; lVar13 = *(longlong *)(lVar13 + 0x58)) {
                for (lVar14 = *(longlong *)(lVar13 + 0x50); lVar14 != 0;
                    lVar14 = *(longlong *)(lVar14 + 0x60)) {
                  *(undefined4 *)(lVar14 + 0x78) =
                       *(undefined4 *)(*(longlong *)(lVar14 + 0x78) + 0x30);
                  *(undefined4 *)(lVar14 + 0x70) =
                       *(undefined4 *)(*(longlong *)(lVar14 + 0x70) + 0x30);
                  *(undefined4 *)(lVar14 + 0x80) = 0;
                }
                for (lVar14 = *(longlong *)(lVar13 + 0x48); lVar14 != 0;
                    lVar14 = *(longlong *)(lVar14 + 0x50)) {
                  for (lVar15 = *(longlong *)(lVar14 + 0x48); lVar15 != 0;
                      lVar15 = *(longlong *)(lVar15 + 0x60)) {
                    *(undefined4 *)(lVar15 + 0x78) =
                         *(undefined4 *)(*(longlong *)(lVar15 + 0x78) + 0x30);
                    *(undefined4 *)(lVar15 + 0x70) =
                         *(undefined4 *)(*(longlong *)(lVar15 + 0x70) + 0x30);
                    *(undefined4 *)(lVar15 + 0x80) = 0;
                  }
                }
              }
              for (pCVar16 = (CD3DXNEW *)self->field_0x600; pCVar16 != (CD3DXNEW *)0x0;
                  pCVar16 = *(CD3DXNEW **)(pCVar16 + 0x20)) {
                *(undefined4 *)(pCVar16 + 0x30) =
                     *(undefined4 *)(*(longlong *)(pCVar16 + 0x30) + 0x30);
                *(undefined4 *)(pCVar16 + 0x28) =
                     *(undefined4 *)(*(longlong *)(pCVar16 + 0x28) + 0x30);
              }
              pvVar9 = operator_new((ulonglong)*puVar2,(CD3DXNEW *)0x0);
              self->field_0x5d0 = pvVar9;
              if (pvVar9 != (void *)0x0) {
                pvVar9 = operator_new((ulonglong)*(uint *)puVar3,pCVar16);
                self->field_0x5e0 = pvVar9;
                if (pvVar9 != (void *)0x0) {
                  iVar6 = CData__Serialize(this_00,(uchar *)self->field_0x5d0,(ulong *)0x0);
                  if (-1 < iVar6) {
                    pCVar17 = (CVariable *)self->field_0x5e0;
                    iVar6 = CData__Serialize(this_01,(uchar *)pCVar17,(ulong *)0x0);
                    if (-1 < iVar6) {
                      pCVar18 = (CVariable *)self->field_0x5f0;
LAB_1800d3e45:
                      if (pCVar18 != (CVariable *)0x0) {
                        pCVar17 = pCVar18;
                        iVar6 = InitializeHandle((uchar *)self->field_0x5e0,pCVar18);
                        if (-1 < iVar6) goto code_r0x0001800d3e5f;
                        pcVar19 = 
                        "ID3DXEffectCompiler: There was an error initializing parameter handles";
LAB_1800d3e99:
                        D3DXShader__CTErrors__Error
                                  ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)0x0,0,pcVar19);
                        goto LAB_1800d3f62;
                      }
                      for (lVar13 = self->field_0x5e8; uVar10 = (uint)pCVar17, lVar13 != 0;
                          lVar13 = *(longlong *)(lVar13 + 0x58)) {
                        for (pCVar18 = *(CVariable **)(lVar13 + 0x50); pCVar18 != (CVariable *)0x0;
                            pCVar18 = (CVariable *)pCVar18->field_0x60) {
                          pCVar17 = pCVar18;
                          iVar6 = InitializeHandle((uchar *)self->field_0x5e0,pCVar18);
                          if (iVar6 < 0) {
                            pcVar19 = 
                            "ID3DXEffectCompiler: There was an error initializing technique annotation handles"
                            ;
                            goto LAB_1800d3e99;
                          }
                        }
                        for (lVar14 = *(longlong *)(lVar13 + 0x48); lVar14 != 0;
                            lVar14 = *(longlong *)(lVar14 + 0x50)) {
                          for (local_res18[0] = *(CVariable **)(lVar14 + 0x48);
                              local_res18[0] != (CVariable *)0x0;
                              local_res18[0] = (CVariable *)local_res18[0]->field_0x60) {
                            pCVar17 = local_res18[0];
                            iVar6 = InitializeHandle((uchar *)self->field_0x5e0,local_res18[0]);
                            if (iVar6 < 0) {
                              pcVar19 = 
                              "ID3DXEffectCompiler: There was an error initializing pass annotation handles"
                              ;
                              goto LAB_1800d3e99;
                            }
                          }
                        }
                      }
                      self->field_0x5b0 = param_1;
                      if (-1 < iVar6) goto LAB_1800d3f91;
                    }
                  }
                  goto LAB_1800d3f62;
                }
              }
              goto LAB_1800d3f5d;
            }
          }
        }
      }
    }
  }
LAB_1800d3f62:
  uVar10 = 0;
  D3DXShader__CTErrors__Error
            ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)0x0,0,
             "ID3DXEffectCompiler: There was an error initializing the compiler");
  if (this_02 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_02,uVar10);
  }
  if (this_03 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_03,uVar10);
  }
LAB_1800d3f91:
  if (this_00 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_00,uVar10);
  }
  if (this_01 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_01,uVar10);
  }
  return iVar6;
code_r0x0001800d3e5f:
  for (pCVar20 = (CVariable *)pCVar18->field_0x58; pCVar20 != (CVariable *)0x0;
      pCVar20 = (CVariable *)pCVar20->field_0x60) {
    pCVar17 = pCVar20;
    iVar6 = InitializeHandle((uchar *)self->field_0x5e0,pCVar20);
    if (iVar6 < 0) {
      pcVar19 = "ID3DXEffectCompiler: There was an error initializing parameter annotation handles";
      goto LAB_1800d3e99;
    }
  }
  pCVar18 = (CVariable *)pCVar18->field_0x60;
  goto LAB_1800d3e45;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeAnnotation
// Address: 1800d3fcc   Size: 736 bytes
// Mangled: ?InitializeAnnotation@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNodeDecl@D3DXShader@@PEAVCData@23@1PEAPEAVCVariable@23@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeAnnotation(class
   D3DXShader__CNodeDecl * __ptr64,class D3DXEffects__Compiler__CData * __ptr64,class
   D3DXEffects__Compiler__CData * __ptr64,class D3DXEffects__Compiler__CVariable * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeAnnotation
          (CEffectCompiler *self,CNodeDecl *param_1,CData *param_2,CData *param_3,
          CVariable **param_4)

{
  longlong lVar1;
  long lVar2;
  CData *pCVar3;
  CNodeDecl *_Dst;
  CVariable *pCVar4;
  CNodeDecl *pCVar5;
  CNodeDecl *pCVar6;
  CData *pCVar7;
  ulonglong _Size;
  CData **ppCVar8;
  char *pcVar9;
  uint local_78;
  _D3DXPARAMETER_TYPE local_74;
  uint local_70 [4];
  CNodeDecl *local_60;
  CData *local_58;
  CData *local_50;
  longlong local_48;
  
  local_58 = (CData *)0x0;
  local_50 = (CData *)0x0;
  lVar2 = 0;
  local_74 = 0;
  local_60 = (CNodeDecl *)((ulonglong)local_60 & 0xffffffff00000000);
  local_70[2] = 0;
  _Dst = (CNodeDecl *)0x0;
  local_70[1] = 0;
  local_70[0] = 0;
  local_78 = 0;
  pCVar5 = param_1;
  pCVar3 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (pCVar3 == (CData *)0x0) {
LAB_1800d427b:
    lVar2 = -0x7ff8fff2;
    goto LAB_1800d4280;
  }
  *(undefined8 *)pCVar3->pad_0x18 = 0;
  pCVar3->field_0x10 = 0;
  pCVar3->field_0x20 = pCVar3;
  pCVar3->field_0x28 = 0;
  pCVar3->field_0x8 = 0;
  *(undefined4 *)pCVar3->pad_0x0 = 0;
  *(undefined4 *)&pCVar3->field_0x30 = 0;
  lVar1 = param_1->field_0x30;
  if ((lVar1 == 0) || (*(int *)(lVar1 + 8) != 0xb)) {
LAB_1800d4119:
    pCVar6 = pCVar5;
LAB_1800d411c:
    lVar2 = -0x7fffbffb;
  }
  else {
    pCVar6 = (CNodeDecl *)param_1->field_0x28;
    pCVar5 = pCVar6;
    if ((pCVar6 == (CNodeDecl *)0x0) || (*(int *)&pCVar6->field_0x8 != 3)) goto LAB_1800d4119;
    if ((*(uint *)(lVar1 + 0x2c) & 2) != 0) goto LAB_1800d4121;
    pCVar5 = (CNodeDecl *)&pCVar6->field_0x20;
    if (*(int *)pCVar5 != 9) goto LAB_1800d411c;
    local_48 = pCVar6->field_0x28;
    if (local_48 == 0) goto LAB_1800d411c;
    pCVar6 = *(CNodeDecl **)(lVar1 + 0x30);
    if (pCVar6 == (CNodeDecl *)0x0) goto LAB_1800d411c;
    lVar2 = D3DXEffects__Compiler__CEffectCompiler__GetType(self,(CNode *)pCVar6,&local_74,(uint *)&local_60,local_70 + 2,local_70 + 1,
                    local_70,&local_78);
    if (lVar2 < 0) {
      pcVar9 = "ID3DXEffectCompiler: There was a problem getting variable type";
LAB_1800d40e9:
      D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,(D3DXTOKEN *)pCVar5,0,pcVar9);
      pCVar6 = pCVar5;
    }
    else {
      if (4 < local_74) {
        D3DXShader__CTErrors__Error
                  ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)pCVar5,0,
                   "ID3DXEffectCompiler: Only numeric types and strings are allowed as annotations")
        ;
        goto LAB_1800d4119;
      }
      _Size = (ulonglong)local_78;
      _Dst = operator_new(_Size,(CD3DXNEW *)pCVar6);
      if (_Dst == (CNodeDecl *)0x0) {
        lVar2 = -0x7ff8fff2;
      }
      else {
        memset(_Dst,0,_Size);
        pCVar6 = *(CNodeDecl **)(lVar1 + 0x30);
        local_60 = _Dst;
        lVar2 = InitializeRefs(self,(CNode *)pCVar6,(uchar **)&local_60);
        if (-1 < lVar2) {
          pCVar6 = _Dst;
          lVar2 = CData__AddData(param_3,(uchar *)_Dst,local_78,&local_50);
          if (-1 < lVar2) {
            ppCVar8 = (CData **)pCVar5;
            lVar2 = InitializeType(self,*(CNode **)(lVar1 + 0x30),(D3DXTOKEN *)pCVar5,(char *)0x0,0,
                                   param_3,pCVar3,&local_58,0);
            if (-1 < lVar2) {
              *(undefined8 *)pCVar3->pad_0x18 = param_3->field_0x20;
              *(CData **)(param_3->field_0x20 + 0x10) = pCVar3;
              param_3->field_0x20 = pCVar3->field_0x20;
              lVar2 = CData__AddReference(param_2,local_58,ppCVar8);
              pCVar3 = local_50;
              if (lVar2 < 0) goto LAB_1800d4280;
              pCVar7 = local_50;
              lVar2 = CData__AddReference(param_2,local_50,ppCVar8);
              if (lVar2 < 0) goto LAB_1800d4280;
              pCVar4 = operator_new(0x88,(CD3DXNEW *)pCVar7);
              if ((pCVar4 != (CVariable *)0x0) &&
                 (pCVar4 = (CVariable *)CVariable__CVariable(pCVar4), pCVar4 != (CVariable *)0x0)) {
                pCVar4->field_0x38 = local_48;
                pCVar4->field_0x40 = 0;
                *(undefined4 *)pCVar4->pad_0x48 = 0;
                pCVar4->field_0x78 = local_58;
                pCVar4->field_0x70 = pCVar3;
                pCVar4->field_0x80 = 0;
                pCVar4->field_0x50 = lVar1;
                pCVar4->field_0x60 = *param_4;
                pCVar4->field_0x68 = param_1->field_0x28 + 0x20;
                *param_4 = pCVar4;
                goto LAB_1800d4280;
              }
              goto LAB_1800d427b;
            }
            pcVar9 = "ID3DXEffectCompiler: Error initializing annotation type";
            goto LAB_1800d40e9;
          }
        }
      }
    }
  }
LAB_1800d4121:
  CData___scalar_deleting_destructor_(pCVar3,(uint)pCVar6);
LAB_1800d4280:
  BasePrivate__Delete(_Dst);
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeAssignment
// Address: 1800d42b4   Size: 3533 bytes
// Mangled: ?InitializeAssignment@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCAssignmentInfo@23@KKKPEAKPEAVCData@23@2K@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeAssignment(class
   D3DXEffects__Compiler__CAssignmentInfo * __ptr64,unsigned long,unsigned long,unsigned
   long,unsigned long * __ptr64,class D3DXEffects__Compiler__CData * __ptr64,class
   D3DXEffects__Compiler__CData * __ptr64,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeAssignment
          (CEffectCompiler *self,CAssignmentInfo *param_1,ulong param_2,ulong param_3,ulong param_4,
          ulong *param_5,CData *param_6,CData *param_7,ulong param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  CAssignment *pCVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined *puVar13;
  uint uVar14;
  longlong *plVar15;
  undefined **ppuVar16;
  CD3DXNEW *pCVar17;
  int *piVar18;
  uchar *puVar19;
  D3DXTOKEN *pDVar20;
  uint *puVar21;
  CData *pCVar22;
  CData *pCVar23;
  longlong lVar24;
  ulonglong uVar25;
  int iVar26;
  ulong uVar27;
  ulonglong uVar28;
  CData **ppCVar29;
  undefined4 uVar30;
  char *pcVar31;
  uint uVar32;
  float fVar33;
  undefined8 local_res10;
  CD3DXNEW *local_98;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  uint local_80 [2];
  CData *local_78;
  CData *local_70;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  CAssignment *local_58;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48 [4];
  
  puVar21 = (uint *)param_1->field_0x30;
  local_8c = *(uint *)param_1->pad_0x0;
  uVar28 = (ulonglong)local_8c;
  iVar8 = 0;
  local_78 = (CData *)0x0;
  local_70 = (CData *)0x0;
  local_98 = (CD3DXNEW *)0x0;
  local_58 = (CAssignment *)0x0;
  local_90 = 0;
  local_60 = 0;
  for (; local_res10 = param_1, puVar21 != (uint *)0x0; puVar21 = *(uint **)(puVar21 + 0xc)) {
    if ((local_8c == *puVar21) &&
       ((param_8 != 0xffffffff || (*(uint *)(param_1->pad_0x0 + 4) == puVar21[1])))) {
      local_98 = (CD3DXNEW *)0x0;
      goto LAB_1800d43b3;
    }
  }
  local_48[0] = *(undefined4 *)(param_1->pad_0x0 + 4);
  iVar26 = *(int *)(param_1->pad_0x0 + 0x10);
  lVar24 = *(longlong *)(param_1->pad_0x0 + 8);
  uVar32 = *(uint *)(param_1->pad_0x0 + 0x24);
  uVar25 = (ulonglong)uVar32;
  local_68 = *(undefined4 *)(param_1->pad_0x0 + 0x14);
  local_64 = *(undefined4 *)(param_1->pad_0x0 + 0x18);
  local_4c = *(undefined4 *)(param_1->pad_0x0 + 0x1c);
  ppuVar16 = &g_lvGeneral;
  local_88 = local_8c;
  local_84 = iVar26;
  local_80[0] = uVar32;
  local_50 = iVar26;
  if (*(int *)(lVar24 + 8) == 1) {
    pCVar17 = *(CD3DXNEW **)(lVar24 + 0x10);
    if (pCVar17 == (CD3DXNEW *)0x0) goto LAB_1800d43aa;
    if (*(int *)(pCVar17 + 8) == 3) {
      iVar4 = *(int *)(pCVar17 + 0x20);
      if ((((iVar4 == 5) || (iVar4 == 6)) || (iVar4 == 7)) || (iVar4 == 8)) {
        GhidraSub((void *)&(local_res10), 4, 4) = (undefined4)((ulonglong)param_1 >> 0x20);
        local_res10 = (CAssignmentInfo *)
                      CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),(float)*(double *)(pCVar17 + 0x28));
        iVar8 = CData__AddData(param_7,(uchar *)&local_res10,4,&local_78);
        if (iVar8 < 0) goto LAB_1800d4b9c;
      }
      else {
        uVar32 = 0;
        for (; local_80[0] = uVar32, lVar24 != 0; lVar24 = *(longlong *)(lVar24 + 0x18)) {
          if (((*(int *)(lVar24 + 8) != 1) || (lVar11 = *(longlong *)(lVar24 + 0x10), lVar11 == 0))
             || (*(int *)(lVar11 + 8) != 3)) goto LAB_1800d43aa;
          iVar4 = *(int *)(lVar11 + 0x20);
          if (((iVar4 != 2) && (iVar4 != 3)) && (iVar4 != 4)) {
            if (iVar4 == 9) {
              lVar12 = *(longlong *)(lVar11 + 0x28);
              if (lVar12 != 0) {
                plVar15 = (longlong *)(&PTR_g_rvZB_18018dc80)[uVar28 * 5];
                if (plVar15 == (longlong *)0x0) {
                  puVar13 = (&g_lvGeneral)[uVar28 * 5];
                }
                else {
                  uVar25 = 0;
                  if (*plVar15 != 0) {
                    lVar12 = 0;
                    do {
                      iVar26 = _stricmp(*(undefined8 *)(lVar12 + (longlong)plVar15),
                                        *(undefined8 *)(lVar11 + 0x28));
                      if (iVar26 == 0) break;
                      plVar15 = (longlong *)(&PTR_g_rvZB_18018dc80)[uVar28 * 5];
                      uVar25 = (ulonglong)((int)uVar25 + 1);
                      lVar12 = uVar25 * 0x10;
                    } while (plVar15[uVar25 * 2] != 0);
                    uVar28 = (ulonglong)local_8c;
                    iVar26 = local_50;
                  }
                  if (*(longlong *)((&PTR_g_rvZB_18018dc80)[uVar28 * 5] + uVar25 * 0x10) != 0) {
                    uVar9 = *(uint *)((&PTR_g_rvZB_18018dc80)[uVar28 * 5] + uVar25 * 0x10 + 8);
                    goto LAB_1800d4a1b;
                  }
                  lVar12 = *(longlong *)(lVar11 + 0x28);
                  puVar13 = (&g_lvGeneral)[uVar28 * 5];
                }
                D3DXShader__CTErrors__Error
                          ((CTErrors *)&self->field_0x38,
                           *(D3DXTOKEN **)(((CNode *)(uintptr_t)local_res10)->pad_0x0 + 0x28),0,
                           "ID3DXEffectCompiler: State \'%s\' does not accept \'%s\' as a value",
                           puVar13,lVar12);
              }
              goto LAB_1800d43aa;
            }
            pcVar31 = "ID3DXEffectCompiler: State \'%s\' accepts only dwords and ids";
            puVar13 = (&g_lvGeneral)[uVar28 * 5];
            pDVar20 = *(D3DXTOKEN **)(((CNode *)(uintptr_t)local_res10)->pad_0x0 + 0x28);
            goto LAB_1800d439d;
          }
          uVar9 = *(uint *)(lVar11 + 0x28);
LAB_1800d4a1b:
          uVar32 = uVar32 | uVar9;
        }
        iVar4 = *(int *)(&DAT_18018dc7c + uVar28 * 0x28);
        if (iVar4 == 0x5000000) {
          if (uVar32 != 0) goto LAB_1800d4ba7;
          D3DXShader__CTErrors__Error
                    ((CTErrors *)&self->field_0x38,*(D3DXTOKEN **)(((CNode *)(uintptr_t)local_res10)->pad_0x0 + 0x28),0,
                     "ID3DXEffectCompiler: FVFs must not evaluate to NULL");
LAB_1800d4b97:
          iVar8 = -0x7fffbffb;
LAB_1800d4b9c:
          local_98 = (CD3DXNEW *)0x0;
          goto LAB_1800d43b3;
        }
        if (iVar4 == 0x9000000) {
LAB_1800d4b40:
          if (uVar32 != 0) {
            D3DXShader__CTErrors__Error
                      ((CTErrors *)&self->field_0x38,*(D3DXTOKEN **)(((CNode *)(uintptr_t)local_res10)->pad_0x0 + 0x28),0,
                       "ID3DXEffectCompiler: Dword expressions for state \'%s\' must be evaluate to NULL"
                       ,(&g_lvGeneral)[uVar28 * 5]);
            goto LAB_1800d4b97;
          }
        }
        else if (iVar4 == 0xa000000) {
          if (uVar32 != 0) {
            local_88 = 0;
            do {
              if (*(int *)(&DAT_18018dc7c + (ulonglong)local_88 * 0x28) == 0x5000000) break;
              local_88 = local_88 + 1;
            } while ((&g_lvGeneral)[(ulonglong)local_88 * 5] != (undefined *)0x0);
            local_60 = 1;
            local_8c = local_88;
          }
        }
        else {
          if (iVar4 == 0xb000000) goto LAB_1800d4b40;
          if ((iVar4 == 0xe000000) || (iVar4 == 0xf000000)) {
            local_98 = (CD3DXNEW *)0x0;
            goto LAB_1800d43b3;
          }
        }
LAB_1800d4ba7:
        iVar8 = CData__AddData(param_7,(uchar *)local_80,4,&local_78);
        if (iVar8 < 0) goto LAB_1800d43af;
        param_1 = local_res10;
      }
LAB_1800d48b5:
      local_98 = (CD3DXNEW *)0x0;
LAB_1800d48bd:
      uVar28 = (ulonglong)local_8c;
    }
    else if (*(int *)(pCVar17 + 8) == 0xd) {
      local_98 = operator_new(uVar25,pCVar17);
      if (local_98 == (CD3DXNEW *)0x0) goto LAB_1800d442b;
      memset(local_98,0,uVar25);
      uVar32 = 0;
      for (lVar24 = *(longlong *)(param_1->pad_0x0 + 8); lVar24 != 0;
          lVar24 = *(longlong *)(lVar24 + 0x18)) {
        if (((*(int *)(lVar24 + 8) != 1) || (lVar11 = *(longlong *)(lVar24 + 0x10), lVar11 == 0)) ||
           (*(int *)(lVar11 + 8) != 0xd)) goto LAB_1800d43aa;
        bVar6 = false;
        if (((*(int *)(lVar11 + 0x30) == 5) && (lVar12 = *(longlong *)(lVar11 + 0x38), lVar12 != 0))
           && ((*(int *)(lVar12 + 8) == 0xd &&
               (bVar6 = true, lVar11 = lVar12, *(int *)(lVar12 + 0x30) == 0)))) {
          while ((lVar5 = *(longlong *)(lVar12 + 0x38), lVar11 = lVar12, lVar5 != 0 &&
                 (*(int *)(lVar5 + 8) == 1))) {
            lVar12 = *(longlong *)(lVar5 + 0x10);
            if ((lVar12 == 0) ||
               ((*(int *)(lVar12 + 8) != 0xd || (lVar11 = lVar12, *(int *)(lVar12 + 0x30) != 0))))
            break;
          }
        }
        if ((*(int *)(lVar11 + 0x30) != 0) ||
           ((((lVar11 = *(longlong *)(lVar11 + 0x38), lVar11 == 0 || (*(int *)(lVar11 + 8) != 1)) ||
             (lVar11 = *(longlong *)(lVar11 + 0x10), lVar11 == 0)) ||
            ((*(int *)(lVar11 + 8) != 0xe || (iVar8 = *(int *)(lVar11 + 0x20), iVar8 == 6)))))) {
          pcVar31 = 
          "ID3DXEffectCompiler: Initializer list elements cannot be complex expressions or variables"
          ;
LAB_1800d474f:
          D3DXShader__CTErrors__Error
                    ((CTErrors *)&self->field_0x38,*(D3DXTOKEN **)(param_1->pad_0x0 + 0x28),0,
                     pcVar31);
          goto LAB_1800d43aa;
        }
        iVar4 = *(int *)(&DAT_18018dc68 + (ulonglong)local_8c * 0x28);
        if (iVar4 == 1) {
          if (((iVar8 == 0) || (iVar8 == 1)) || (iVar8 == 2)) {
            uVar9 = (uint)(*(int *)(lVar11 + 0x28) != 0);
          }
          else {
            if (iVar8 != 3) {
LAB_1800d4768:
              pcVar31 = "ID3DXEffectCompiler: Unexpected error";
              goto LAB_1800d474f;
            }
            uVar9 = 0;
            if (*(double *)(lVar11 + 0x28) != 0.0) {
              uVar9 = 1;
            }
          }
          *(uint *)(local_98 + (ulonglong)uVar32 * 4) = uVar9;
        }
        else if (iVar4 == 2) {
          if (iVar8 == 0) {
            uVar9 = (uint)(*(int *)(lVar11 + 0x28) != 0);
          }
          else if ((iVar8 == 1) || (iVar8 == 2)) {
            uVar9 = *(uint *)(lVar11 + 0x28);
          }
          else {
            if (iVar8 != 3) goto LAB_1800d4768;
            uVar9 = (uint)(longlong)*(double *)(lVar11 + 0x28);
          }
          *(uint *)(local_98 + (ulonglong)uVar32 * 4) = uVar9;
          if (bVar6) {
            *(uint *)(local_98 + (ulonglong)uVar32 * 4) = -uVar9;
          }
        }
        else {
          if ((iVar4 != 3) && (iVar4 != 0xf20000)) {
            pcVar31 = "ID3DXEffectCompiler: Error in type checking";
            goto LAB_1800d474f;
          }
          if (iVar8 == 0) {
            uVar9 = (uint)(*(int *)(lVar11 + 0x28) != 0);
LAB_1800d469c:
            fVar33 = (float)(int)uVar9;
          }
          else {
            if (iVar8 == 1) {
              uVar9 = *(uint *)(lVar11 + 0x28);
              goto LAB_1800d469c;
            }
            if (iVar8 == 2) {
              fVar33 = (float)*(uint *)(lVar11 + 0x28);
            }
            else {
              if (iVar8 != 3) goto LAB_1800d4768;
              fVar33 = (float)*(double *)(lVar11 + 0x28);
            }
          }
          *(float *)(local_98 + (ulonglong)uVar32 * 4) = fVar33;
          if (bVar6) {
            *(float *)(local_98 + (ulonglong)uVar32 * 4) = -fVar33;
          }
        }
        uVar32 = uVar32 + 1;
      }
      if (*(int *)(&DAT_18018dc68 + (ulonglong)local_8c * 0x28) == 0xf20000) {
        fVar33 = *(float *)local_98;
        fVar1 = *(float *)(local_98 + 4);
        fVar2 = *(float *)(local_98 + 8);
        fVar3 = *(float *)(local_98 + 0xc);
        iVar8 = 0xff;
        if (fVar33 < 1.0) {
          if (0.0 < fVar33) {
            uVar32 = (uint)(longlong)(fVar33 * 255.0 + 0.5);
          }
          else {
            uVar32 = 0;
          }
        }
        else {
          uVar32 = 0xff;
        }
        if (fVar1 < 1.0) {
          if (0.0 < fVar1) {
            uVar9 = (uint)(longlong)(fVar1 * 255.0 + 0.5);
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          uVar9 = 0xff;
        }
        if (fVar2 < 1.0) {
          if (0.0 < fVar2) {
            uVar14 = (uint)(longlong)(fVar2 * 255.0 + 0.5);
          }
          else {
            uVar14 = 0;
          }
        }
        else {
          uVar14 = 0xff;
        }
        if (fVar3 < 1.0) {
          if (0.0 < fVar3) {
            iVar8 = (int)(longlong)(fVar3 * 255.0 + 0.5);
          }
          else {
            iVar8 = 0;
          }
        }
        iVar26 = 2;
        local_84 = 2;
        local_68 = 1;
        local_64 = 1;
        local_res10 = (CAssignmentInfo *)
                      CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),((iVar8 << 8 | uVar32) << 8 | uVar9) << 8 | uVar14)
        ;
        pCVar17 = (CD3DXNEW *)&local_res10;
        uVar27 = 4;
      }
      else {
        pCVar17 = local_98;
        uVar27 = local_80[0];
      }
      iVar8 = CData__AddData(param_7,(uchar *)pCVar17,uVar27,&local_78);
      if (-1 < iVar8) {
        BasePrivate__Delete(local_98);
        goto LAB_1800d48b5;
      }
      goto LAB_1800d43af;
    }
    uVar25 = 0;
    uVar30 = 2;
    if (iVar26 < 10) {
      if (iVar26 == 9) goto LAB_1800d4de4;
      if (iVar26 == 0) {
        lVar10 = InitializeType(self,*(CNode **)(*(longlong *)(param_1->pad_0x0 + 8) + 0x20),
                                (D3DXTOKEN *)0x0,(char *)0x0,0,param_7,(CData *)0x0,&local_70,0);
        if (lVar10 < 0) {
          pDVar20 = *(D3DXTOKEN **)(param_1->pad_0x0 + 0x28);
          D3DXShader__CTErrors__Error
                    ((CTErrors *)&self->field_0x38,pDVar20,0,
                     "ID3DXEffectCompiler: Error initializing assignment type");
          uVar32 = (uint)pDVar20;
          goto LAB_1800d5060;
        }
LAB_1800d4e83:
        puVar21 = &local_88;
        iVar8 = CData__AddData(param_6,(uchar *)puVar21,4,(CData **)0x0);
        uVar32 = (uint)puVar21;
        if (-1 < iVar8) {
          puVar19 = (uchar *)local_48;
          ppCVar29 = (CData **)&DAT_00000004;
          iVar8 = CData__AddData(param_6,puVar19,4,(CData **)0x0);
          uVar32 = (uint)puVar19;
          if (-1 < iVar8) {
            pCVar22 = local_70;
            iVar8 = CData__AddReference(param_6,local_70,ppCVar29);
            pCVar23 = local_78;
            uVar32 = (uint)pCVar22;
            if (-1 < iVar8) {
              pCVar22 = local_78;
              iVar8 = CData__AddReference(param_6,local_78,ppCVar29);
              pCVar7 = local_58;
              uVar32 = (uint)pCVar22;
              if (-1 < iVar8) {
                if (local_58 != (CAssignment *)0x0) {
                  *(CData **)(local_58[1].pad_0x0 + 8) = local_70;
                  *(CData **)local_58[1].pad_0x0 = pCVar23;
                  local_58 = (CAssignment *)0x0;
                  pCVar7->field_0x20 = self->field_0x600;
                  self->field_0x600 = pCVar7;
                }
                *param_5 = *param_5 + 1;
                if (local_60 == 0) goto LAB_1800d43af;
                local_84 = 0x10;
                local_res10 = (CAssignmentInfo *)CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),4);
                piVar18 = &local_84;
                iVar8 = CData__AddData(param_7,(uchar *)piVar18,4,&local_70);
                uVar32 = (uint)piVar18;
                if (-1 < iVar8) {
                  puVar19 = (uchar *)&local_res10;
                  iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
                  uVar32 = (uint)puVar19;
                  if (-1 < iVar8) {
                    puVar19 = (uchar *)&local_90;
                    iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
                    uVar32 = (uint)puVar19;
                    if (-1 < iVar8) {
                      puVar19 = (uchar *)&local_90;
                      iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
                      uVar32 = (uint)puVar19;
                      if (-1 < iVar8) {
                        puVar19 = (uchar *)&local_90;
                        iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
                        uVar32 = (uint)puVar19;
                        if (-1 < iVar8) {
                          local_88 = 0;
                          do {
                            if (*(int *)(&DAT_18018dc7c + uVar25 * 0x28) == 0xa000000) break;
                            local_88 = (int)uVar25 + 1;
                            uVar25 = (ulonglong)local_88;
                          } while ((&g_lvGeneral)[(ulonglong)local_88 * 5] != (undefined *)0x0);
                          puVar21 = &local_88;
                          iVar8 = CData__AddData(param_6,(uchar *)puVar21,4,(CData **)0x0);
                          uVar32 = (uint)puVar21;
                          if (-1 < iVar8) {
                            puVar19 = (uchar *)&local_90;
                            ppCVar29 = (CData **)&DAT_00000004;
                            iVar8 = CData__AddData(param_6,puVar19,4,(CData **)0x0);
                            uVar32 = (uint)puVar19;
                            if (-1 < iVar8) {
                              pCVar23 = local_70;
                              iVar8 = CData__AddReference(param_6,local_70,ppCVar29);
                              uVar32 = (uint)pCVar23;
                              if (-1 < iVar8) {
                                puVar19 = (uchar *)&local_90;
                                iVar8 = CData__AddData(param_6,puVar19,4,(CData **)0x0);
                                uVar32 = (uint)puVar19;
                                if (-1 < iVar8) {
                                  *param_5 = *param_5 + 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (((iVar26 != 1) && (iVar26 != 2)) && (iVar26 != 3)) {
          iVar26 = iVar26 + -5;
          goto LAB_1800d4db2;
        }
        uVar32 = *(uint *)(&DAT_18018dc7c + uVar28 * 0x28);
        if (uVar32 < 0xd000001) {
          if ((uVar32 != 0xd000000) && (uVar32 != 0xc000000)) {
            iVar8 = uVar32 + 0xf3ffffff;
            goto LAB_1800d4c42;
          }
LAB_1800d4c61:
          uVar30 = 3;
        }
        else {
          iVar8 = uVar32 + 0xf2ffffff;
LAB_1800d4c42:
          if (((((iVar8 == 0) || (iVar8 == 1)) || (iVar8 == 2)) ||
              ((iVar8 == 3 || (iVar8 == 0xffff)))) || (iVar8 == 0x1ffff)) goto LAB_1800d4c61;
        }
        local_res10 = (CAssignmentInfo *)CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),uVar30);
        piVar18 = &local_84;
        iVar8 = CData__AddData(param_7,(uchar *)piVar18,4,&local_70);
        uVar32 = (uint)piVar18;
        if (-1 < iVar8) {
          puVar19 = (uchar *)&local_res10;
          iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
          uVar32 = (uint)puVar19;
          if (-1 < iVar8) {
            puVar19 = (uchar *)&local_90;
            iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
            uVar32 = (uint)puVar19;
            if (-1 < iVar8) {
              puVar19 = (uchar *)&local_90;
              iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
              uVar32 = (uint)puVar19;
              if (-1 < iVar8) {
                puVar19 = (uchar *)&local_4c;
                iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
                uVar32 = (uint)puVar19;
                if (-1 < iVar8) {
                  puVar19 = (uchar *)&local_68;
                  iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
                  uVar32 = (uint)puVar19;
                  if (-1 < iVar8) {
                    puVar19 = (uchar *)&local_64;
                    iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
                    uVar32 = (uint)puVar19;
                    goto joined_r0x0001800d4e75;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (((iVar26 != 10) && (iVar26 != 0xb)) && (iVar26 != 0xc)) {
        iVar26 = iVar26 + -0xd;
LAB_1800d4db2:
        if (((iVar26 != 0) && (iVar26 != 1)) && ((iVar26 != 2 && (iVar26 != 3)))) {
          pDVar20 = *(D3DXTOKEN **)(param_1->pad_0x0 + 0x28);
          D3DXShader__CTErrors__Error
                    ((CTErrors *)&self->field_0x38,pDVar20,0,
                     "ID3DXEffectCompiler: Internal error initializing assignment - missing type case"
                    );
          uVar32 = (uint)pDVar20;
          iVar8 = -0x7fffbffb;
          goto LAB_1800d5060;
        }
      }
LAB_1800d4de4:
      local_res10 = (CAssignmentInfo *)CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),4);
      piVar18 = &local_84;
      iVar8 = CData__AddData(param_7,(uchar *)piVar18,4,&local_70);
      uVar32 = (uint)piVar18;
      if (-1 < iVar8) {
        puVar19 = (uchar *)&local_res10;
        iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
        uVar32 = (uint)puVar19;
        if (-1 < iVar8) {
          puVar19 = (uchar *)&local_90;
          iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
          uVar32 = (uint)puVar19;
          if (-1 < iVar8) {
            puVar19 = (uchar *)&local_90;
            iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
            uVar32 = (uint)puVar19;
            if (-1 < iVar8) {
              puVar19 = (uchar *)&local_90;
              iVar8 = CData__AddData(param_7,puVar19,4,(CData **)0x0);
              uVar32 = (uint)puVar19;
joined_r0x0001800d4e75:
              if (-1 < iVar8) goto LAB_1800d4e83;
            }
          }
        }
      }
    }
LAB_1800d5060:
    if (local_58 != (CAssignment *)0x0) {
      CAssignment___scalar_deleting_destructor_(local_58,uVar32);
    }
  }
  else {
    if (*(int *)(lVar24 + 8) == 0xd) {
      if (0xf30000 < iVar26) {
LAB_1800d441a:
        local_98 = operator_new(uVar25,(CD3DXNEW *)&g_lvGeneral);
        if (local_98 == (CD3DXNEW *)0x0) {
LAB_1800d442b:
          iVar8 = -0x7ff8fff2;
          goto LAB_1800d43b3;
        }
        memset(local_98,0,uVar25);
        ppuVar16 = (undefined **)local_98;
LAB_1800d4499:
        iVar8 = CData__AddData(param_7,(uchar *)ppuVar16,uVar32,&local_78);
        if (-1 < iVar8) goto LAB_1800d44b0;
        goto LAB_1800d43af;
      }
      if (iVar26 != 0xf30000) {
        if (iVar26 < 0xc) {
          if (iVar26 != 0xb) {
            if (((iVar26 == 5) || (iVar26 == 6)) ||
               ((iVar26 == 7 || ((iVar26 == 8 || (iVar26 == 9)))))) {
LAB_1800d4454:
              pCVar17 = (CD3DXNEW *)((longlong)&self->field_0x5c0 + 4);
              ppuVar16 = (undefined **)pCVar17;
              iVar8 = CData__AddData(param_7,(uchar *)pCVar17,4,&local_78);
              if (iVar8 < 0) goto LAB_1800d43af;
              *(int *)pCVar17 = *(int *)pCVar17 + 1;
              goto LAB_1800d44b0;
            }
            if (iVar26 != 10) goto LAB_1800d441a;
          }
        }
        else if (((iVar26 != 0xc) && (iVar26 != 0xd)) && (iVar26 != 0xe)) {
          if ((iVar26 == 0xf) || (iVar26 == 0x10)) {
            *(int *)&self->field_0x5c8 = *(int *)&self->field_0x5c8 + 1;
            goto LAB_1800d4454;
          }
          goto LAB_1800d441a;
        }
        uVar32 = 4;
        ppuVar16 = (undefined **)&local_90;
        goto LAB_1800d4499;
      }
LAB_1800d44b0:
      local_58 = operator_new(0x38,(CD3DXNEW *)ppuVar16);
      if (local_58 != (CAssignment *)0x0) {
        *(undefined8 *)local_58[1].pad_0x0 = 0;
        *(undefined8 *)(local_58[1].pad_0x0 + 8) = 0;
        local_58->field_0x20 = 0;
        *(ulong *)((longlong)local_58->pad_0x0 + 4) = param_2;
        *(ulong *)((longlong)local_58->pad_0x0 + 0xc) = param_4;
        *(ulong *)((longlong)local_58->pad_0x0 + 8) = param_3;
        uVar27 = *param_5;
        *(longlong *)((longlong)local_58->pad_0x0 + 0x18) = lVar24;
        *(ulong *)((longlong)local_58->pad_0x0 + 0x10) = uVar27;
        *(uint *)local_58->pad_0x0 = local_8c;
        goto LAB_1800d48bd;
      }
    }
    else {
      puVar13 = (&g_lvGeneral)[uVar28 * 5];
      pDVar20 = *(D3DXTOKEN **)(param_1->pad_0x0 + 0x28);
      pcVar31 = "ID3DXEffectCompiler: State \'%s\' was assigned an unsupported value";
LAB_1800d439d:
      D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,pDVar20,0,pcVar31,puVar13);
    }
LAB_1800d43aa:
    iVar8 = -0x7fffbffb;
  }
LAB_1800d43af:
LAB_1800d43b3:
  BasePrivate__Delete(local_98);
  return iVar8;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeAssignmentInfo
// Address: 1800d5088   Size: 1002 bytes
// Mangled: ?InitializeAssignmentInfo@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNode@D3DXShader@@PEAPEAVCAssignmentInfo@23@K@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeAssignmentInfo(class
   D3DXShader__CNode * __ptr64,class D3DXEffects__Compiler__CAssignmentInfo * __ptr64 *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeAssignmentInfo
          (CEffectCompiler *self,CNode *param_1,CAssignmentInfo **param_2,ulong param_3)

{
  D3DXTOKEN *pDVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  CAssignmentInfo *pCVar7;
  CAssignmentInfo **ppCVar8;
  _D3DXPARAMETER_TYPE _Var9;
  longlong lVar10;
  int iVar11;
  long lVar12;
  undefined *puVar13;
  CAssignmentInfo *pCVar14;
  LValue *pLVar15;
  ulonglong uVar16;
  longlong *plVar17;
  CNode *pCVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  undefined **ppuVar22;
  uint local_res10 [2];
  CAssignmentInfo **local_res18;
  uint local_res20 [2];
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar23;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar24;
  uint local_58;
  uint local_54;
  _D3DXPARAMETER_TYPE local_50;
  uint local_4c;
  longlong local_48;
  
  uVar24 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  local_48 = *(longlong *)param_1[1].pad_0x0;
  local_50 = 0;
  local_res20[0] = 0;
  lVar4 = *(longlong *)(local_48 + 0x20);
  ppuVar22 = &g_lvGeneral;
  local_res10[0] = 0;
  local_58 = 0;
  if (param_3 != 0xffffffff) {
    ppuVar22 = &g_lvSampler;
  }
  local_54 = 0;
  local_4c = 0;
  uVar16 = 0;
  puVar13 = *ppuVar22;
  local_res18 = param_2;
  if (puVar13 != (undefined *)0x0) {
    do {
      iVar11 = _stricmp(puVar13,*(undefined8 *)(lVar4 + 0x28));
      uVar24 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
      if (iVar11 == 0) break;
      uVar16 = (ulonglong)((int)uVar16 + 1);
      puVar13 = ppuVar22[uVar16 * 5];
    } while (puVar13 != (undefined *)0x0);
  }
  uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  puVar13 = ppuVar22[uVar16 * 5];
  if (puVar13 == (undefined *)0x0) {
    puVar13 = *(undefined **)(lVar4 + 0x28);
    pcVar20 = "ID3DXEffectCompiler: Unrecognized state \'%s\'";
LAB_1800d513b:
    D3DXShader__CTErrors__Error
              ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)(lVar4 + 0x20),0,pcVar20,puVar13);
    return -0x7fffbffb;
  }
  uVar21 = 0;
  uVar19 = *(uint *)(ppuVar22 + uVar16 * 5 + 3);
  if (*(longlong *)(local_48 + 0x28) == 0) {
    if (uVar19 != 1) {
      pcVar20 = "ID3DXEffectCompiler: Index is required for state \'%s\'";
      goto LAB_1800d513b;
    }
  }
  else {
    if (uVar19 == 1) {
      pcVar20 = "ID3DXEffectCompiler: State \'%s\' is not indexed";
      goto LAB_1800d513b;
    }
    uVar21 = *(uint *)(*(longlong *)(local_48 + 0x28) + 0x28);
    if ((uVar19 != 0) && (uVar19 <= uVar21)) {
      D3DXShader__CTErrors__Error
                ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)(lVar4 + 0x20),0,
                 "ID3DXEffectCompiler: Max index for effect state \'%s\' is %d",puVar13,
                 CONCAT44(uVar24,uVar19 - 1));
      return -0x7fffbffb;
    }
  }
  if (param_3 != 0xffffffff) {
    pcVar20 = "ZENABLE";
    uVar16 = 0;
    do {
      iVar11 = _stricmp(pcVar20,*(undefined8 *)(lVar4 + 0x28));
      uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
      if (iVar11 == 0) break;
      uVar16 = (ulonglong)((int)uVar16 + 1);
      pcVar20 = (&g_lvGeneral)[uVar16 * 5];
    } while (pcVar20 != (char *)0x0);
    uVar21 = param_3;
  }
  if (*(int *)(&DAT_18018dc78 + uVar16 * 0x28) == 0x105) {
    if ((uVar21 - 0x10 < 0xf1) || (0x104 < uVar21)) {
      if (uVar21 != 0x100) {
        puVar13 = (undefined *)CONCAT44(uVar23,uVar21);
        pcVar20 = "ID3DXEffectCompiler: Invalid sampler index %d";
        goto LAB_1800d513b;
      }
    }
    else if (*(int *)(&DAT_18018dc7c + uVar16 * 0x28) == 0x300000d) {
      pcVar20 = 
      "ID3DXEffectCompiler: DMAPOFFSET sampler state can only be used with D3DDMAPSAMPLER (i.e. sampler index 256)"
      ;
      goto LAB_1800d523a;
    }
  }
  pLVar15 = (LValue *)(&g_lvGeneral + uVar16 * 5);
  pDVar1 = (D3DXTOKEN *)(lVar4 + 0x20);
  lVar12 = GetRType(self,*(CNode **)(local_48 + 0x30),pLVar15,&local_50,local_res20,local_res10,
                    &local_58,&local_54,&local_4c,pDVar1);
  _Var9 = local_50;
  if (lVar12 < 0) {
    return lVar12;
  }
  lVar12 = TypeCheck(self,pLVar15,local_50,local_res20[0],local_res10[0],local_58,local_54,pDVar1);
  lVar10 = local_48;
  ppCVar8 = local_res18;
  if (lVar12 < 0) {
    return lVar12;
  }
  if ((((((_Var9 != 10) && (_Var9 != 0xb)) && (_Var9 != 0xc)) && ((_Var9 != 0xd && (_Var9 != 0xe))))
      && (_Var9 != 0xf30000)) ||
     (lVar5 = *(longlong *)(local_48 + 0x30), *(int *)(lVar5 + 8) != 0xd)) {
LAB_1800d53f6:
    pCVar14 = operator_new(0x38,(CD3DXNEW *)pLVar15);
    if (pCVar14 == (CAssignmentInfo *)0x0) {
      return -0x7ff8fff2;
    }
    uVar6 = *(undefined8 *)(lVar10 + 0x30);
    pCVar14->field_0x30 = 0;
    *(undefined8 *)((longlong)pCVar14->pad_0x0 + 8) = uVar6;
    *(int *)pCVar14->pad_0x0 = (int)uVar16;
    *(uint *)((longlong)pCVar14->pad_0x0 + 4) = uVar21;
    *(_D3DXPARAMETER_TYPE *)((longlong)pCVar14->pad_0x0 + 0x10) = _Var9;
    *(uint *)((longlong)pCVar14->pad_0x0 + 0x14) = local_res20[0];
    *(uint *)((longlong)pCVar14->pad_0x0 + 0x18) = local_res10[0];
    *(uint *)((longlong)pCVar14->pad_0x0 + 0x1c) = local_58;
    *(D3DXTOKEN **)((longlong)pCVar14->pad_0x0 + 0x28) = pDVar1;
    *(uint *)((longlong)pCVar14->pad_0x0 + 0x20) = local_54;
    *(uint *)((longlong)pCVar14->pad_0x0 + 0x24) = local_4c;
    pCVar7 = *local_res18;
    *local_res18 = pCVar14;
    pCVar7->field_0x30 = pCVar14;
    return lVar12;
  }
  if (((*(int *)(lVar5 + 0x30) == 0) && (lVar5 = *(longlong *)(lVar5 + 0x38), lVar5 != 0)) &&
     ((*(int *)(lVar5 + 8) == 1 &&
      ((lVar5 = *(longlong *)(lVar5 + 0x10), lVar5 != 0 && (*(int *)(lVar5 + 8) == 0xe)))))) {
    if (*(int *)(lVar5 + 0x20) != 6) {
      pCVar18 = *(CNode **)(lVar5 + 0x28);
LAB_1800d53c1:
      while( true ) {
        if (pCVar18 == (CNode *)0x0) {
          return lVar12;
        }
        uVar19 = uVar21;
        if (_Var9 == 0xf30000) {
          uVar19 = 0xffffffff;
        }
        lVar12 = InitializeAssignmentInfo(self,pCVar18,ppCVar8,uVar19);
        if (lVar12 < 0) break;
        pCVar18 = (CNode *)pCVar18[1].field_0x8;
      }
      return lVar12;
    }
    if (_Var9 != 0xf30000) goto LAB_1800d53f6;
    plVar17 = (longlong *)self->field_0x608;
    if (plVar17 != (longlong *)0x0) {
      do {
        pcVar20 = *(char **)(lVar5 + 0x40);
        do {
          cVar2 = *pcVar20;
          cVar3 = pcVar20[*plVar17 - (longlong)*(char **)(lVar5 + 0x40)];
          if (cVar2 != cVar3) break;
          pcVar20 = pcVar20 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          pCVar18 = (CNode *)plVar17[1];
          goto LAB_1800d53c1;
        }
        plVar17 = (longlong *)plVar17[2];
      } while (plVar17 != (longlong *)0x0);
    }
  }
  pcVar20 = 
  "ID3DXEffectCompiler: Unsupported sampler or stateblock expression (static usage not supported).";
LAB_1800d523a:
  D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,(D3DXTOKEN *)(lVar4 + 0x20),0,pcVar20);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeFunction
// Address: 1800d547c   Size: 199 bytes
// Mangled: ?InitializeFunction@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNodeDecl@D3DXShader@@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeFunction(class
   D3DXShader__CNodeDecl * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeFunction(CEffectCompiler *self,CNodeDecl *param_1)

{
  longlong lVar1;
  CFunction *this_00;
  uint uVar2;
  CNodeDecl *pCVar3;
  long lVar4;
  
  lVar4 = 0;
  pCVar3 = param_1;
  this_00 = operator_new(0x50,(CD3DXNEW *)param_1);
  uVar2 = (uint)pCVar3;
  if (this_00 == (CFunction *)0x0) {
    lVar4 = -0x7ff8fff2;
  }
  else {
    *(undefined4 *)(this_00->pad_0x0 + 0x20) = 0xffffffff;
    *(undefined8 *)(this_00->pad_0x0 + 0x30) = 0;
    *(undefined8 *)(this_00->pad_0x0 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x0 + 0x18) = 0;
    *(undefined8 *)(this_00->pad_0x0 + 0x38) = 0;
    *(undefined8 *)(this_00->pad_0x0 + 0x40) = 0;
    *(CFunction **)(this_00->pad_0x0 + 8) = this_00;
    *(undefined4 *)this_00->pad_0x0 = 2;
    this_00->field_0x48 = 0;
    if ((((param_1->field_0x30 == 0) || (*(int *)(param_1->field_0x30 + 8) != 10)) ||
        (lVar1 = param_1->field_0x28, lVar1 == 0)) ||
       (((*(int *)(lVar1 + 8) != 3 || (*(int *)(lVar1 + 0x20) != 9)) ||
        (uVar2 = 0, *(longlong *)(lVar1 + 0x28) == 0)))) {
      lVar4 = -0x7fffbffb;
      CFunction___scalar_deleting_destructor_(this_00,uVar2);
    }
    else {
      *(longlong *)(this_00->pad_0x0 + 0x38) = *(longlong *)(lVar1 + 0x28);
      *(undefined8 *)(this_00->pad_0x0 + 0x40) = param_1->field_0x30;
      this_00->field_0x48 = self->field_0x5f8;
      *(int *)&self->field_0x5c0 = *(int *)&self->field_0x5c0 + 1;
      self->field_0x5f8 = this_00;
    }
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeParameter
// Address: 1800d5a40   Size: 2446 bytes
// Mangled: ?InitializeParameter@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNodeDecl@D3DXShader@@PEAVCData@23@1@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeParameter(class
   D3DXShader__CNodeDecl * __ptr64,class D3DXEffects__Compiler__CData * __ptr64,class
   D3DXEffects__Compiler__CData * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeParameter
          (CEffectCompiler *self,CNodeDecl *param_1,CData *param_2,CData *param_3)

{
  int *piVar1;
  longlong lVar2;
  _D3DXPARAMETER_TYPE _Var3;
  CData *pCVar4;
  long lVar5;
  CData *this_00;
  CEffectCompiler *this_01;
  CEffectCompiler *pCVar6;
  CData *this_02;
  CVariable *this_03;
  CVariable *this_04;
  longlong *plVar7;
  CEffectCompiler *pCVar8;
  CEffectCompiler *pCVar9;
  uint uVar10;
  ulonglong _Size;
  longlong lVar11;
  CData *pCVar12;
  CEffectCompiler **ppCVar13;
  uint local_118 [2];
  CEffectCompiler *local_110;
  _D3DXPARAMETER_TYPE local_108 [2];
  CData *local_100;
  CEffectCompiler *local_f8;
  CVariable *local_f0;
  uint local_e8;
  int local_e4;
  CEffectCompiler *local_e0;
  CEffectCompiler *local_d8;
  uint local_d0 [2];
  uint local_c8 [2];
  char *local_c0;
  CEffectCompiler *local_b8;
  CEffectCompiler *local_b0;
  CEffectCompiler *local_a8;
  longlong local_a0;
  CData *local_98;
  longlong local_90;
  CAssignmentInfo local_88;
  
  lVar5 = 0;
  local_e4 = 0;
  local_108[0] = 0;
  this_01 = (CEffectCompiler *)0x0;
  local_e0 = (CEffectCompiler *)((ulonglong)local_e0 & 0xffffffff00000000);
  pCVar6 = (CEffectCompiler *)0x0;
  local_d0[1] = 0;
  local_e8 = 0;
  pCVar12 = (CData *)0x0;
  local_d0[0] = 0;
  this_04 = (CVariable *)0x0;
  local_118[0] = 0;
  local_b0 = (CEffectCompiler *)0x0;
  local_d8 = (CEffectCompiler *)0x0;
  local_b8 = (CEffectCompiler *)0x0;
  local_98 = (CData *)0x0;
  pCVar8 = (CEffectCompiler *)param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  this_02 = pCVar12;
  pCVar4 = (CData *)0x0;
  if (this_00 == (CData *)0x0) {
LAB_1800d6362:
    this_00 = pCVar4;
    lVar5 = -0x7ff8fff2;
LAB_1800d6367:
    uVar10 = (uint)pCVar8;
    if (this_02 == (CData *)0x0) goto LAB_1800d6374;
  }
  else {
    *(undefined8 *)this_00->pad_0x18 = 0;
    this_00->field_0x10 = 0;
    this_00->field_0x20 = this_00;
    this_00->field_0x28 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)this_00->pad_0x0 = 0;
    *(undefined4 *)&this_00->field_0x30 = 0;
    this_01 = operator_new(0x38,(CD3DXNEW *)pCVar8);
    pCVar4 = this_00;
    if (this_01 == (CEffectCompiler *)0x0) {
      this_01 = (CEffectCompiler *)0x0;
LAB_1800d635f:
      this_02 = pCVar12;
      goto LAB_1800d6362;
    }
    this_01->field_0x18 = 0;
    this_01->field_0x10 = 0;
    *(CEffectCompiler **)this_01->pad_0x20 = this_01;
    *(undefined8 *)((longlong)this_01->pad_0x20 + 8) = 0;
    this_01->field_0x8 = 0;
    *(undefined4 *)&this_01->vftable = 0;
    *(undefined4 *)((longlong)this_01->pad_0x20 + 0x10) = 0;
    pCVar6 = operator_new(0x38,(CD3DXNEW *)pCVar8);
    if (pCVar6 == (CEffectCompiler *)0x0) {
      pCVar6 = (CEffectCompiler *)0x0;
      goto LAB_1800d635f;
    }
    pCVar6->field_0x18 = 0;
    pCVar6->field_0x10 = 0;
    *(CEffectCompiler **)pCVar6->pad_0x20 = pCVar6;
    *(undefined8 *)((longlong)pCVar6->pad_0x20 + 8) = 0;
    pCVar6->field_0x8 = 0;
    *(undefined4 *)&pCVar6->vftable = 0;
    *(undefined4 *)((longlong)pCVar6->pad_0x20 + 0x10) = 0;
    local_110 = this_01;
    local_f8 = pCVar6;
    this_02 = operator_new(0x38,(CD3DXNEW *)pCVar8);
    local_100 = this_02;
    if (this_02 == (CData *)0x0) goto LAB_1800d635f;
    *(undefined8 *)this_02->pad_0x18 = 0;
    this_02->field_0x10 = 0;
    this_02->field_0x20 = this_02;
    this_02->field_0x28 = 0;
    this_02->field_0x8 = 0;
    *(undefined4 *)this_02->pad_0x0 = 0;
    *(undefined4 *)&this_02->field_0x30 = 0;
    this_03 = operator_new(0x88,(CD3DXNEW *)pCVar8);
    if (this_03 == (CVariable *)0x0) {
      pCVar12 = this_02;
      goto LAB_1800d635f;
    }
    this_04 = (CVariable *)CVariable__CVariable(this_03);
    pCVar8 = this_01;
    local_f0 = this_04;
    if (this_04 == (CVariable *)0x0) goto LAB_1800d6362;
    lVar11 = param_1->field_0x30;
    local_90 = lVar11;
    if ((((lVar11 != 0) && (*(int *)(lVar11 + 8) == 0xb)) &&
        (lVar2 = param_1->field_0x28, lVar2 != 0)) && (*(int *)(lVar2 + 8) == 3)) {
      uVar10 = *(uint *)(lVar11 + 0x2c);
      if ((uVar10 & 2) != 0) goto LAB_1800d636c;
      pCVar9 = (CEffectCompiler *)(lVar2 + 0x20);
      local_a8 = pCVar9;
      if ((*(int *)&pCVar9->vftable != 9) || (local_a0 = *(longlong *)(lVar2 + 0x28), local_a0 == 0)
         ) {
LAB_1800d5cd6:
        lVar5 = -0x7fffbffb;
        goto LAB_1800d636c;
      }
      local_c0 = (char *)0x0;
      local_c8[0] = (uVar10 >> 3 & 0x10 | uVar10 & 8) >> 3;
      lVar2 = *(longlong *)(lVar11 + 0x48);
      if (lVar2 != 0) {
        if ((*(int *)(lVar2 + 8) != 3) || (*(int *)(lVar2 + 0x20) != 9)) goto LAB_1800d5cd6;
        local_c0 = *(char **)(lVar2 + 0x28);
      }
      pCVar8 = *(CEffectCompiler **)(lVar11 + 0x30);
      lVar5 = D3DXEffects__Compiler__CEffectCompiler__GetType(self,(CNode *)pCVar8,local_108,(uint *)&local_e0,local_d0 + 1,&local_e8,
                      local_d0,local_118);
      this_04 = local_f0;
      this_02 = local_100;
      _Var3 = local_108[0];
      if (lVar5 < 0) {
        D3DXShader__CTErrors__Error
                  ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)pCVar9,0,
                   "ID3DXEffectCompiler: There was a problem getting variable type");
        pCVar8 = pCVar9;
LAB_1800d5cc1:
        this_02 = local_100;
        this_04 = local_f0;
        goto LAB_1800d636c;
      }
      if (local_108[0] - 0x11 < 2) {
LAB_1800d5e02:
        pCVar6 = local_f8;
        goto LAB_1800d5cc1;
      }
      if (local_108[0] == 0xf30000) {
        lVar11 = *(longlong *)(lVar11 + 0x40);
        pCVar8 = local_f8;
        pCVar6 = local_f8;
        if (lVar11 != 0) {
          if ((((*(int *)(lVar11 + 0x30) == 0) &&
               (lVar11 = *(longlong *)(lVar11 + 0x38), lVar11 != 0)) && (*(int *)(lVar11 + 8) == 1))
             && ((lVar11 = *(longlong *)(lVar11 + 0x10), lVar11 != 0 &&
                 (*(int *)(lVar11 + 8) == 0xe)))) {
            plVar7 = operator_new(0x18,(CD3DXNEW *)local_f8);
            if (plVar7 == (longlong *)0x0) {
              lVar5 = -0x7ff8fff2;
            }
            else {
              plVar7[1] = 0;
              plVar7[2] = 0;
              *plVar7 = local_a0;
              plVar7[1] = *(longlong *)(lVar11 + 0x28);
              plVar7[2] = self->field_0x608;
              self->field_0x608 = plVar7;
              pCVar8 = self;
            }
            this_01 = local_110;
          }
          else {
            lVar5 = -0x7fffbffb;
          }
        }
        goto LAB_1800d636c;
      }
      pCVar8 = *(CEffectCompiler **)(lVar11 + 0x30);
      lVar5 = InitializeType(self,(CNode *)pCVar8,(D3DXTOKEN *)pCVar9,local_c0,0,param_3,
                             (CData *)this_01,(CData **)&local_b8,0);
      this_04 = local_f0;
      pCVar6 = local_f8;
      this_02 = local_100;
      if (lVar5 < 0) {
        D3DXShader__CTErrors__Error
                  ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)pCVar9,0,
                   "ID3DXEffectCompiler: Error initializing variable type");
        pCVar8 = pCVar9;
        goto LAB_1800d5e02;
      }
      if (((_Var3 != 10) && (_Var3 != 0xb)) &&
         ((_Var3 != 0xc && ((_Var3 != 0xd && (_Var3 != 0xe)))))) {
        _Size = (ulonglong)local_118[0];
        pCVar6 = operator_new(_Size,(CD3DXNEW *)pCVar8);
        local_b0 = pCVar6;
        if (pCVar6 == (CEffectCompiler *)0x0) {
          lVar5 = -0x7ff8fff2;
          goto LAB_1800d5e02;
        }
        memset(pCVar6,0,_Size);
        pCVar8 = *(CEffectCompiler **)(lVar11 + 0x30);
        local_e0 = pCVar6;
        lVar5 = InitializeRefs(self,(CNode *)pCVar8,(uchar **)&local_e0);
        this_04 = local_f0;
        pCVar6 = local_f8;
        this_02 = local_100;
        if (-1 < lVar5) {
          pCVar12 = (CData *)(ulonglong)local_118[0];
          pCVar8 = local_b0;
          lVar5 = CData__AddData(param_3,(uchar *)local_b0,local_118[0],(CData **)&local_d8);
          if (-1 < lVar5) goto LAB_1800d619b;
        }
        goto LAB_1800d636c;
      }
      pCVar8 = *(CEffectCompiler **)(lVar11 + 0x40);
      local_108[0] = 0;
      if (pCVar8 == (CEffectCompiler *)0x0) {
        local_118[0] = 0;
        while( true ) {
          pCVar12 = (CData *)(ulonglong)local_e8;
          uVar10 = local_e8;
          if (local_e8 == 0) {
            uVar10 = 1;
          }
          if (uVar10 <= local_118[0]) goto LAB_1800d613d;
          pCVar8 = (CEffectCompiler *)local_108;
          ppCVar13 = &local_d8;
          if (local_118[0] != 0) {
            ppCVar13 = (CEffectCompiler **)0x0;
          }
          lVar5 = CData__AddData(this_02,(uchar *)pCVar8,4,(CData **)ppCVar13);
          if (lVar5 < 0) break;
          local_118[0] = local_118[0] + 1;
        }
        goto LAB_1800d636c;
      }
      if (*(int *)((longlong)pCVar8->pad_0x20 + 0x10) != 0) {
LAB_1800d60c7:
        lVar5 = -0x7fffbffb;
        goto LAB_1800d5e02;
      }
      pCVar8 = (CEffectCompiler *)pCVar8->field_0x38;
      local_e0 = pCVar8;
      if ((((pCVar8 == (CEffectCompiler *)0x0) || (*(int *)&pCVar8->field_0x8 != 1)) ||
          (pCVar8->field_0x10 == 0)) || (*(int *)(pCVar8->field_0x10 + 8) != 0xe))
      goto LAB_1800d60c7;
      local_118[0] = 0;
      while( true ) {
        pCVar12 = (CData *)(ulonglong)local_e8;
        if (local_e0 == (CEffectCompiler *)0x0) break;
        uVar10 = local_e8;
        if (local_e8 == 0) {
          uVar10 = 1;
        }
        if (uVar10 <= local_118[0]) break;
        local_f0 = (CVariable *)&local_88;
        GhidraSub((void *)&(local_88.pad_0x0), 8, 8) = 0;
        GhidraSub((void *)&(local_88.pad_0x0), 40, 8) = 0;
        local_88.field_0x30 = (CEffectCompiler *)0x0;
        pCVar8 = *(CEffectCompiler **)(local_e0->field_0x10 + 0x28);
        while (uVar10 = local_118[0], pCVar8 != (CEffectCompiler *)0x0) {
          local_110 = pCVar8;
          lVar5 = InitializeAssignmentInfo(self,(CNode *)pCVar8,(CAssignmentInfo **)&local_f0,0x100)
          ;
          if (lVar5 < 0) goto LAB_1800d60b3;
          pCVar8 = (CEffectCompiler *)local_110->field_0x18;
        }
        local_108[0] = 0;
        pCVar8 = local_88.field_0x30;
        while( true ) {
          local_110 = pCVar8;
          if (pCVar8 == (CEffectCompiler *)0x0) break;
          lVar5 = InitializeAssignment
                            (self,(CAssignmentInfo *)pCVar8,0xffffffff,
                             *(ulong *)((longlong)&self->field_0x5b8 + 4),uVar10,local_108,
                             (CData *)pCVar6,param_3,0x100);
          if (lVar5 < 0) goto LAB_1800d60b3;
          pCVar8 = *(CEffectCompiler **)((longlong)local_110->pad_0x20 + 0x10);
        }
        pCVar8 = (CEffectCompiler *)local_108;
        ppCVar13 = &local_d8;
        if (uVar10 != 0) {
          ppCVar13 = (CEffectCompiler **)0x0;
        }
        lVar5 = CData__AddData(this_02,(uchar *)pCVar8,4,(CData **)ppCVar13);
        if (lVar5 < 0) {
LAB_1800d60b3:
          CAssignmentInfo__dtor_CAssignmentInfo(&local_88);
          goto LAB_1800d636c;
        }
        pCVar6->field_0x18 = this_02->field_0x20;
        *(CEffectCompiler **)(this_02->field_0x20 + 0x10) = pCVar6;
        this_02->field_0x20 = *(undefined8 *)pCVar6->pad_0x20;
        pCVar9 = operator_new(0x38,(CD3DXNEW *)pCVar8);
        pCVar6 = (CEffectCompiler *)0x0;
        if (pCVar9 == (CEffectCompiler *)0x0) {
          lVar5 = -0x7ff8fff2;
          goto LAB_1800d60b3;
        }
        pCVar9->field_0x18 = 0;
        pCVar9->field_0x10 = 0;
        *(CEffectCompiler **)pCVar9->pad_0x20 = pCVar9;
        *(undefined8 *)((longlong)pCVar9->pad_0x20 + 8) = 0;
        pCVar9->field_0x8 = 0;
        *(undefined4 *)&pCVar9->vftable = 0;
        *(undefined4 *)((longlong)pCVar9->pad_0x20 + 0x10) = 0;
        CAssignmentInfo__dtor_CAssignmentInfo(&local_88);
        local_118[0] = uVar10 + 1;
        local_e0 = (CEffectCompiler *)local_e0->field_0x18;
        pCVar6 = pCVar9;
      }
LAB_1800d613d:
      *(undefined8 *)this_02->pad_0x18 = param_3->field_0x20;
      *(CData **)(param_3->field_0x20 + 0x10) = this_02;
      param_3->field_0x20 = this_02->field_0x20;
      if (((uint)pCVar12 != 0) && ((uint)pCVar12 < local_118[0])) {
        pCVar8 = local_a8;
        D3DXShader__CTErrors__Error
                  ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)local_a8,0,
                   "ID3DXEffectCompiler: There was a problem in the parse tree");
        uVar10 = (uint)pCVar8;
        lVar5 = -0x7fffbffb;
        goto LAB_1800d6374;
      }
      *(uint *)&self->field_0x5c8 = *(int *)&self->field_0x5c8 + local_118[0];
      this_02 = (CData *)0x0;
LAB_1800d619b:
      *(undefined4 *)this_04->pad_0x48 = 0;
      for (lVar11 = param_1->field_0x38; pCVar9 = (CEffectCompiler *)0x0, lVar11 != 0;
          lVar11 = *(longlong *)(lVar11 + 0x18)) {
        if (((*(int *)(lVar11 + 8) != 1) ||
            (pCVar9 = *(CEffectCompiler **)(lVar11 + 0x10), pCVar9 == (CEffectCompiler *)0x0)) ||
           (*(int *)&pCVar9->field_0x8 != 6)) {
LAB_1800d6216:
          pCVar8 = pCVar9;
          lVar5 = -0x7fffbffb;
          goto LAB_1800d6367;
        }
        if (*(int *)pCVar9->pad_0x20 != 1) {
          pCVar9 = local_a8;
          D3DXShader__CTErrors__Error
                    ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)local_a8,0,
                     "ID3DXEffectCompiler: There was a problem getting annotations");
          goto LAB_1800d6216;
        }
        pCVar12 = this_00;
        lVar5 = InitializeAnnotation
                          (self,(CNodeDecl *)pCVar9,this_00,param_3,
                           (CVariable **)&this_04->field_0x58);
        if ((lVar5 < 0) && (-1 < local_e4)) {
          local_e4 = lVar5;
        }
        *(int *)this_04->pad_0x48 = *(int *)this_04->pad_0x48 + 1;
      }
      if (local_e4 < 0) {
        pCVar8 = pCVar9;
        lVar5 = local_e4;
      }
      else {
        this_01->field_0x18 = param_3->field_0x20;
        *(CEffectCompiler **)(param_3->field_0x20 + 0x10) = this_01;
        param_3->field_0x20 = *(undefined8 *)this_01->pad_0x20;
        pCVar8 = local_b8;
        lVar5 = CData__AddReference(param_2,(CData *)local_b8,(CData **)pCVar12);
        this_01 = pCVar9;
        if (-1 < lVar5) {
          pCVar8 = local_d8;
          lVar5 = CData__AddReference(param_2,(CData *)local_d8,(CData **)pCVar12);
          if (-1 < lVar5) {
            pCVar8 = (CEffectCompiler *)local_c8;
            lVar5 = CData__AddData(param_2,(uchar *)pCVar8,4,&local_98);
            if (-1 < lVar5) {
              pCVar8 = (CEffectCompiler *)this_04->pad_0x48;
              lVar5 = CData__AddData(param_2,(uchar *)pCVar8,4,(CData **)0x0);
              if (-1 < lVar5) {
                *(undefined8 *)this_00->pad_0x18 = param_2->field_0x20;
                *(CData **)(param_2->field_0x20 + 0x10) = this_00;
                param_2->field_0x20 = this_00->field_0x20;
                lVar5 = 0;
                this_00 = (CData *)0x0;
                this_04->field_0x38 = local_a0;
                this_04->field_0x40 = local_c0;
                this_04->field_0x78 = local_b8;
                this_04->field_0x70 = local_d8;
                this_04->field_0x80 = local_98;
                this_04->field_0x50 = local_90;
                this_04->field_0x60 = self->field_0x5f0;
                this_04->field_0x68 = param_1->field_0x28 + 0x20;
                piVar1 = (int *)((longlong)&self->field_0x5b8 + 4);
                *piVar1 = *piVar1 + 1;
                self->field_0x5f0 = this_04;
                this_04 = (CVariable *)0x0;
              }
            }
          }
        }
      }
      goto LAB_1800d6367;
    }
    lVar5 = -0x7fffbffb;
  }
LAB_1800d636c:
  uVar10 = (uint)pCVar8;
  CData___scalar_deleting_destructor_(this_02,uVar10);
LAB_1800d6374:
  if (pCVar6 != (CEffectCompiler *)0x0) {
    CData___scalar_deleting_destructor_((CData *)pCVar6,uVar10);
  }
  if (this_00 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_00,uVar10);
  }
  if (this_01 != (CEffectCompiler *)0x0) {
    CData___scalar_deleting_destructor_((CData *)this_01,uVar10);
  }
  if (this_04 != (CVariable *)0x0) {
    CVariable___scalar_deleting_destructor_(this_04,uVar10);
  }
  BasePrivate__Delete(local_b0);
  return lVar5;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializePass
// Address: 1800d63d8   Size: 885 bytes
// Mangled: ?InitializePass@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNodeDecl@D3DXShader@@KPEAVCData@23@1PEAPEAVCPass@23@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializePass(class
   D3DXShader__CNodeDecl * __ptr64,unsigned long,class D3DXEffects__Compiler__CData * __ptr64,class
   D3DXEffects__Compiler__CData * __ptr64,class D3DXEffects__Compiler__CPass * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializePass
          (CEffectCompiler *self,CNodeDecl *param_1,ulong param_2,CData *param_3,CData *param_4,
          CPass **param_5)

{
  undefined8 uVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  CData *this_00;
  CData *this_01;
  CPass *this_02;
  uint uVar5;
  CNodeDecl *pCVar6;
  CNode *pCVar7;
  CAssignmentInfo *pCVar8;
  char *pcVar9;
  CData *pCVar10;
  int *piVar11;
  ulong *puVar12;
  CData **ppCVar13;
  longlong lVar14;
  CNode *pCVar15;
  CAssignmentInfo *pCVar16;
  ulong local_a8 [2];
  char *local_a0;
  CPass *local_98;
  CData *local_90;
  int *local_88;
  CAssignmentInfo *local_80;
  CData *local_78;
  CAssignmentInfo local_70;
  
  local_90 = (CData *)0x0;
  local_a8[0] = 0;
  iVar4 = 0;
  GhidraSub((void *)&(local_70.pad_0x0), 8, 8) = 0;
  this_01 = (CData *)0x0;
  GhidraSub((void *)&(local_70.pad_0x0), 40, 8) = 0;
  local_70.field_0x30 = (CAssignmentInfo *)0x0;
  pCVar6 = param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CData *)0x0) {
    this_00 = (CData *)0x0;
LAB_1800d66fb:
    uVar5 = (uint)pCVar6;
    iVar4 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)this_00->pad_0x18 = 0;
    this_00->field_0x10 = 0;
    this_00->field_0x20 = this_00;
    this_00->field_0x28 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)this_00->pad_0x0 = 0;
    *(undefined4 *)&this_00->field_0x30 = 0;
    this_01 = operator_new(0x38,(CD3DXNEW *)pCVar6);
    if (this_01 == (CData *)0x0) {
      this_01 = (CData *)0x0;
      goto LAB_1800d66fb;
    }
    *(undefined8 *)this_01->pad_0x18 = 0;
    this_01->field_0x10 = 0;
    this_01->field_0x20 = this_01;
    this_01->field_0x28 = 0;
    this_01->field_0x8 = 0;
    *(undefined4 *)this_01->pad_0x0 = 0;
    *(undefined4 *)&this_01->field_0x30 = 0;
    this_02 = operator_new(0x58,(CD3DXNEW *)pCVar6);
    if (this_02 == (CPass *)0x0) goto LAB_1800d66fb;
    *(undefined4 *)((longlong)this_02->pad_0x0 + 0x20) = 0xffffffff;
    *(undefined8 *)((longlong)this_02->pad_0x0 + 0x30) = 0;
    *(undefined8 *)((longlong)this_02->pad_0x0 + 0x10) = 0;
    *(undefined8 *)((longlong)this_02->pad_0x0 + 0x18) = 0;
    *(undefined8 *)((longlong)this_02->pad_0x0 + 0x38) = 0;
    *(CPass **)((longlong)this_02->pad_0x0 + 8) = this_02;
    *(undefined4 *)this_02->pad_0x0 = 1;
    this_02->field_0x48 = 0;
    this_02->field_0x50 = 0;
    lVar14 = param_1->field_0x28;
    local_a0 = (char *)0x0;
    if (lVar14 == 0) {
LAB_1800d64ec:
      local_88 = (int *)((longlong)this_02->pad_0x0 + 0x40);
      *local_88 = 0;
      local_98 = this_02;
      local_78 = this_01;
      for (lVar14 = param_1->field_0x38; uVar5 = (uint)pCVar6, lVar14 != 0;
          lVar14 = *(longlong *)(lVar14 + 0x18)) {
        if (((*(int *)(lVar14 + 8) != 1) ||
            (pCVar6 = *(CNodeDecl **)(lVar14 + 0x10), pCVar6 == (CNodeDecl *)0x0)) ||
           (*(int *)&pCVar6->field_0x8 != 6)) goto LAB_1800d6568;
        if (*(int *)&pCVar6->field_0x20 != 1) {
          pCVar6 = (CNodeDecl *)0x0;
          D3DXShader__CTErrors__Error
                    ((CTErrors *)&self->field_0x38,(D3DXTOKEN *)0x0,0,
                     "ID3DXEffectCompiler: There was a problem getting annotations");
          goto LAB_1800d6568;
        }
        lVar3 = InitializeAnnotation(self,pCVar6,this_01,param_4,(CVariable **)&this_02->field_0x48)
        ;
        if ((lVar3 < 0) && (-1 < iVar4)) {
          iVar4 = lVar3;
        }
        *local_88 = *local_88 + 1;
      }
      pCVar15 = (CNode *)param_1->field_0x30;
      local_80 = &local_70;
      if (pCVar15 != (CNode *)0x0) {
        do {
          pCVar7 = pCVar15;
          lVar3 = InitializeAssignmentInfo(self,pCVar15,&local_80,0xffffffff);
          uVar5 = (uint)pCVar7;
          if ((lVar3 < 0) && (-1 < iVar4)) {
            iVar4 = lVar3;
          }
          pCVar15 = (CNode *)pCVar15[1].field_0x8;
        } while (pCVar15 != (CNode *)0x0);
      }
      if (-1 < iVar4) {
        local_a8[0] = 0;
        if (local_70.field_0x30 != (CAssignmentInfo *)0x0) {
          pCVar16 = local_70.field_0x30;
          do {
            pCVar8 = pCVar16;
            lVar3 = InitializeAssignment
                              (self,pCVar16,*(ulong *)&self->field_0x5b8,param_2,0xffffffff,local_a8
                               ,this_00,param_4,0xffffffff);
            uVar5 = (uint)pCVar8;
            if ((lVar3 < 0) && (-1 < iVar4)) {
              iVar4 = lVar3;
            }
            pCVar16 = (CAssignmentInfo *)pCVar16->field_0x30;
          } while (pCVar16 != (CAssignmentInfo *)0x0);
          this_01 = local_78;
          this_02 = local_98;
          if (iVar4 < 0) goto LAB_1800d6705;
        }
        pcVar2 = local_a0;
        ppCVar13 = &local_90;
        pcVar9 = local_a0;
        iVar4 = CData__AddString(param_4,local_a0,ppCVar13);
        uVar5 = (uint)pcVar9;
        if (-1 < iVar4) {
          pCVar10 = local_90;
          iVar4 = CData__AddReference(param_3,local_90,ppCVar13);
          uVar5 = (uint)pCVar10;
          if (-1 < iVar4) {
            piVar11 = local_88;
            iVar4 = CData__AddData(param_3,(uchar *)local_88,4,(CData **)0x0);
            uVar5 = (uint)piVar11;
            if (-1 < iVar4) {
              puVar12 = local_a8;
              iVar4 = CData__AddData(param_3,(uchar *)puVar12,4,(CData **)0x0);
              uVar5 = (uint)puVar12;
              if (-1 < iVar4) {
                iVar4 = 0;
                *(undefined8 *)this_01->pad_0x18 = param_3->field_0x20;
                *(CData **)(param_3->field_0x20 + 0x10) = this_01;
                uVar1 = this_01->field_0x20;
                param_3->field_0x20 = uVar1;
                *(undefined8 *)this_00->pad_0x18 = uVar1;
                *(CData **)(param_3->field_0x20 + 0x10) = this_00;
                param_3->field_0x20 = this_00->field_0x20;
                *(char **)((longlong)this_02->pad_0x0 + 0x38) = pcVar2;
                this_02->field_0x50 = *param_5;
                *param_5 = this_02;
                goto LAB_1800d6727;
              }
            }
          }
        }
      }
    }
    else {
      if ((*(int *)(lVar14 + 8) == 3) && (*(int *)(lVar14 + 0x20) == 9)) {
        local_a0 = *(char **)(lVar14 + 0x28);
        goto LAB_1800d64ec;
      }
LAB_1800d6568:
      uVar5 = (uint)pCVar6;
      iVar4 = -0x7fffbffb;
    }
LAB_1800d6705:
    CPass___scalar_deleting_destructor_(this_02,uVar5);
  }
  if (this_00 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_00,uVar5);
  }
  if (this_01 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_01,uVar5);
  }
LAB_1800d6727:
  CAssignmentInfo__dtor_CAssignmentInfo(&local_70);
  return iVar4;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeRefs
// Address: 1800d6754   Size: 473 bytes
// Mangled: ?InitializeRefs@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNode@D3DXShader@@PEAPEAE@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeRefs(class
   D3DXShader__CNode * __ptr64,unsigned char * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeRefs
          (CEffectCompiler *self,CNode *param_1,uchar **param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = 0;
  lVar1 = 0;
  iVar5 = *(int *)&param_1->field_0x8;
  if (iVar5 == 1) {
    do {
      lVar1 = InitializeRefs(self,*(CNode **)
                                   (*(longlong *)(*(longlong *)param_1[1].pad_0x0 + 0x30) + 0x30),
                             param_2);
      if (lVar1 < 0) {
        return lVar1;
      }
      param_1 = (CNode *)param_1[1].field_0x8;
    } while (param_1 != (CNode *)0x0);
    return lVar1;
  }
  if (iVar5 == 8) {
    uVar4 = 0;
    while( true ) {
      if (*(uint *)&param_1[2].field_0x8 <= uVar4) {
        return lVar1;
      }
      lVar1 = InitializeRefs(self,*(CNode **)param_1[2].pad_0x0,param_2);
      if (lVar1 < 0) break;
      uVar4 = uVar4 + 1;
    }
    return lVar1;
  }
  if (iVar5 != 9) {
    return -0x7fffbffb;
  }
  iVar5 = *(int *)param_1[2].pad_0x0;
  if (((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) {
    iVar5 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
  }
  else {
    if (iVar5 != 3) {
      return -0x7fffbffb;
    }
    iVar5 = 1;
  }
  iVar2 = *(int *)(param_1[2].pad_0x0 + 4);
  if (iVar2 < 0x10) {
    if (iVar2 == 0xf) goto LAB_1800d68a6;
    if (iVar2 < 8) {
      if ((((iVar2 != 7) && (iVar2 != 0)) &&
          ((iVar2 != 1 && (((iVar2 != 2 && (iVar2 != 3)) && (iVar2 != 4)))))) &&
         ((iVar2 != 5 && (iVar2 != 6)))) {
        return -0x7fffbffb;
      }
    }
    else if (((((iVar2 != 8) && (iVar2 != 9)) && (iVar2 != 10)) &&
             ((iVar2 != 0xb && (iVar2 != 0xc)))) && (iVar2 != 0xd)) {
      if (iVar2 != 0xe) {
        return -0x7fffbffb;
      }
      goto LAB_1800d68a6;
    }
  }
  else {
    if (iVar2 < 0x18) {
      if (iVar2 == 0x17) goto LAB_1800d68bf;
      if (((iVar2 != 0x10) && (iVar2 != 0x11)) && ((iVar2 != 0x12 && (iVar2 != 0x13)))) {
        if ((iVar2 == 0x14) || (iVar2 = iVar2 + -0x15, iVar2 == 0)) goto LAB_1800d68bf;
LAB_1800d6896:
        if (iVar2 != 1) {
          return -0x7fffbffb;
        }
        goto LAB_1800d68bf;
      }
    }
    else {
      if (iVar2 == 0x18) goto LAB_1800d68bf;
      if ((iVar2 != 0x19) && (iVar2 != 0x1a)) {
        if ((iVar2 == 0x1b) || (iVar2 = iVar2 + -0x1c, iVar2 == 0)) goto LAB_1800d68ba;
        goto LAB_1800d6896;
      }
      *(int *)&self->field_0x5c8 = *(int *)&self->field_0x5c8 + 1;
    }
LAB_1800d68a6:
    iVar3 = *(int *)((longlong)&self->field_0x5c0 + 4);
    *(int *)((longlong)&self->field_0x5c0 + 4) = iVar3 + 1;
    *(int *)*param_2 = iVar3;
  }
LAB_1800d68ba:
  iVar3 = 4;
LAB_1800d68bf:
  *param_2 = *param_2 + (uint)(iVar3 * iVar5);
  return 0;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeTechnique
// Address: 1800d6934   Size: 794 bytes
// Mangled: ?InitializeTechnique@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNodeDecl@D3DXShader@@PEAVCData@23@1@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeTechnique(class
   D3DXShader__CNodeDecl * __ptr64,class D3DXEffects__Compiler__CData * __ptr64,class
   D3DXEffects__Compiler__CData * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeTechnique
          (CEffectCompiler *self,CNodeDecl *param_1,CData *param_2,CData *param_3)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  CData *this_00;
  CData *this_01;
  CTechnique *this_02;
  ulong uVar4;
  uint uVar5;
  CNodeDecl *pCVar6;
  CData *pCVar7;
  int *piVar8;
  ulong *puVar9;
  CData **ppCVar10;
  char *pcVar11;
  longlong lVar12;
  char *local_58;
  CData *local_50;
  int *local_48;
  
  local_50 = (CData *)0x0;
  iVar3 = 0;
  this_01 = (CData *)0x0;
  pCVar6 = param_1;
  this_00 = operator_new(0x38,(CD3DXNEW *)param_1);
  if (this_00 == (CData *)0x0) {
    this_00 = (CData *)0x0;
  }
  else {
    *(undefined8 *)this_00->pad_0x18 = 0;
    this_00->field_0x10 = 0;
    this_00->field_0x20 = this_00;
    this_00->field_0x28 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)this_00->pad_0x0 = 0;
    *(undefined4 *)&this_00->field_0x30 = 0;
    this_01 = operator_new(0x38,(CD3DXNEW *)pCVar6);
    if (this_01 == (CData *)0x0) {
      this_01 = (CData *)0x0;
    }
    else {
      *(undefined8 *)this_01->pad_0x18 = 0;
      this_01->field_0x10 = 0;
      this_01->field_0x20 = this_01;
      this_01->field_0x28 = 0;
      this_01->field_0x8 = 0;
      *(undefined4 *)this_01->pad_0x0 = 0;
      *(undefined4 *)&this_01->field_0x30 = 0;
      this_02 = operator_new(0x60,(CD3DXNEW *)pCVar6);
      if (this_02 != (CTechnique *)0x0) {
        *(undefined4 *)(this_02->pad_0x0 + 0x20) = 0xffffffff;
        *(undefined8 *)(this_02->pad_0x0 + 0x30) = 0;
        *(undefined8 *)(this_02->pad_0x0 + 0x10) = 0;
        *(undefined8 *)(this_02->pad_0x0 + 0x18) = 0;
        *(undefined8 *)(this_02->pad_0x0 + 0x38) = 0;
        *(CTechnique **)(this_02->pad_0x0 + 8) = this_02;
        *(undefined4 *)this_02->pad_0x0 = 0;
        this_02->field_0x50 = 0;
        this_02->field_0x48 = 0;
        this_02->field_0x58 = 0;
        lVar12 = param_1->field_0x28;
        local_58 = (char *)0x0;
        if (lVar12 == 0) {
LAB_1800d6a31:
          piVar8 = (int *)(this_02->pad_0x0 + 0x40);
          *piVar8 = 0;
          local_48 = piVar8;
          for (lVar12 = param_1->field_0x38; lVar12 != 0; lVar12 = *(longlong *)(lVar12 + 0x18)) {
            if (((*(int *)(lVar12 + 8) != 1) ||
                (pCVar6 = *(CNodeDecl **)(lVar12 + 0x10), pCVar6 == (CNodeDecl *)0x0)) ||
               (*(int *)&pCVar6->field_0x8 != 6)) goto LAB_1800d6aa7;
            if (*(int *)&pCVar6->field_0x20 != 1) {
              pcVar11 = "ID3DXEffectCompiler: There was a problem getting annotations";
              goto LAB_1800d6a99;
            }
            lVar2 = InitializeAnnotation
                              (self,pCVar6,this_00,param_3,(CVariable **)&this_02->field_0x50);
            if ((lVar2 < 0) && (-1 < iVar3)) {
              iVar3 = lVar2;
            }
            *piVar8 = *piVar8 + 1;
          }
          puVar9 = (ulong *)(this_02->pad_0x0 + 0x44);
          *puVar9 = 0;
          uVar4 = 0;
          lVar12 = param_1->field_0x30;
LAB_1800d6ac8:
          uVar5 = (uint)pCVar6;
          if (lVar12 != 0) {
            if (((*(int *)(lVar12 + 8) == 1) &&
                (pCVar6 = *(CNodeDecl **)(lVar12 + 0x10), pCVar6 != (CNodeDecl *)0x0)) &&
               (*(int *)&pCVar6->field_0x8 == 6)) {
              if (*(int *)&pCVar6->field_0x20 == 4) goto code_r0x0001800d6ae9;
              pcVar11 = "ID3DXEffectCompiler: Only pass allowed within a technique";
LAB_1800d6a99:
              pCVar6 = (CNodeDecl *)0x0;
              D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,(D3DXTOKEN *)0x0,0,pcVar11);
            }
            goto LAB_1800d6aa7;
          }
          *(ulong *)&self->field_0x5c8 = *(int *)&self->field_0x5c8 + uVar4;
          if (-1 < iVar3) {
            ppCVar10 = &local_50;
            pcVar11 = local_58;
            iVar3 = CData__AddString(param_3,local_58,ppCVar10);
            uVar5 = (uint)pcVar11;
            if (-1 < iVar3) {
              pCVar7 = local_50;
              iVar3 = CData__AddReference(param_2,local_50,ppCVar10);
              uVar5 = (uint)pCVar7;
              if (-1 < iVar3) {
                piVar8 = local_48;
                iVar3 = CData__AddData(param_2,(uchar *)local_48,4,(CData **)0x0);
                uVar5 = (uint)piVar8;
                if (-1 < iVar3) {
                  iVar3 = CData__AddData(param_2,(uchar *)puVar9,4,(CData **)0x0);
                  uVar5 = (uint)puVar9;
                  if (-1 < iVar3) {
                    *(undefined8 *)this_00->pad_0x18 = param_2->field_0x20;
                    *(CData **)(param_2->field_0x20 + 0x10) = this_00;
                    uVar1 = this_00->field_0x20;
                    param_2->field_0x20 = uVar1;
                    *(undefined8 *)this_01->pad_0x18 = uVar1;
                    *(CData **)(param_2->field_0x20 + 0x10) = this_01;
                    param_2->field_0x20 = this_01->field_0x20;
                    *(char **)(this_02->pad_0x0 + 0x38) = local_58;
                    this_02->field_0x58 = self->field_0x5e8;
                    *(int *)&self->field_0x5b8 = *(int *)&self->field_0x5b8 + 1;
                    self->field_0x5e8 = this_02;
                    return 0;
                  }
                }
              }
            }
          }
        }
        else {
          if ((*(int *)(lVar12 + 8) == 3) && (*(int *)(lVar12 + 0x20) == 9)) {
            local_58 = *(char **)(lVar12 + 0x28);
            goto LAB_1800d6a31;
          }
LAB_1800d6aa7:
          uVar5 = (uint)pCVar6;
          iVar3 = -0x7fffbffb;
        }
        CTechnique___scalar_deleting_destructor_(this_02,uVar5);
        goto LAB_1800d6c1a;
      }
    }
  }
  uVar5 = (uint)pCVar6;
  iVar3 = -0x7ff8fff2;
LAB_1800d6c1a:
  if (this_00 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_00,uVar5);
  }
  if (this_01 != (CData *)0x0) {
    CData___scalar_deleting_destructor_(this_01,uVar5);
  }
  return iVar3;
code_r0x0001800d6ae9:
  lVar2 = InitializePass(self,pCVar6,uVar4,this_01,param_3,(CPass **)&this_02->field_0x48);
  if ((lVar2 < 0) && (-1 < iVar3)) {
    iVar3 = lVar2;
  }
  *puVar9 = *puVar9 + 1;
  uVar4 = *puVar9;
  lVar12 = *(longlong *)(lVar12 + 0x18);
  goto LAB_1800d6ac8;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__InitializeType
// Address: 1800d6c58   Size: 1568 bytes
// Mangled: ?InitializeType@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAVCNode@D3DXShader@@PEAUD3DXTOKEN@5@PEBDKPEAVCData@23@3PEAPEAV723@H@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__InitializeType(class
   D3DXShader__CNode * __ptr64,struct D3DXShader__D3DXTOKEN * __ptr64,char const * __ptr64,unsigned
   long,class D3DXEffects__Compiler__CData * __ptr64,class D3DXEffects__Compiler__CData *
   __ptr64,class D3DXEffects__Compiler__CData * __ptr64 * __ptr64,int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__InitializeType
          (CEffectCompiler *self,CNode *param_1,D3DXTOKEN *param_2,char *param_3,ulong param_4,
          CData *param_5,CData *param_6,CData **param_7,int param_8)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  CData *this_00;
  CData *pCVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  CNode *pCVar10;
  CData **ppCVar11;
  char *pcVar12;
  bool bVar13;
  uint local_res10 [2];
  uchar local_58 [8];
  uint local_50;
  uint local_4c;
  CData *local_48;
  CData *local_40;
  
  this_00 = param_5;
  iVar6 = *(int *)&param_1->field_0x8;
  local_res10[0] = 0;
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_48 = (CData *)0x0;
  local_4c = 5;
  local_40 = (CData *)0x0;
  if (iVar6 == 1) {
    lVar5 = CData__AddData(param_5,(uchar *)local_res10,4,param_7);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = CData__AddData(this_00,(uchar *)&local_4c,4,(CData **)0x0);
    pCVar4 = param_6;
    if (lVar5 < 0) {
      return lVar5;
    }
    local_res10[0] = 0;
    pCVar10 = param_1;
    do {
      pCVar10 = (CNode *)pCVar10[1].field_0x8;
      local_res10[0] = local_res10[0] + 1;
    } while (pCVar10 != (CNode *)0x0);
    if ((param_2 == (D3DXTOKEN *)0x0) || (param_6 == (CData *)0x0)) {
      iVar6 = CData__AddData(this_00,local_58 + 4,4,(CData **)0x0);
    }
    else {
      ppCVar11 = &local_48;
      lVar5 = CData__AddString(param_6,*(char **)(param_2 + 8),ppCVar11);
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar6 = CData__AddReference(this_00,local_48,ppCVar11);
    }
    if (iVar6 < 0) {
      return iVar6;
    }
    if ((param_3 == (char *)0x0) || (pCVar4 == (CData *)0x0)) {
      iVar6 = CData__AddData(this_00,local_58 + 4,4,(CData **)0x0);
    }
    else {
      ppCVar11 = &local_40;
      lVar5 = CData__AddString(pCVar4,param_3,ppCVar11);
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar6 = CData__AddReference(this_00,local_40,ppCVar11);
    }
    if (iVar6 < 0) {
      return iVar6;
    }
    lVar5 = CData__AddData(this_00,(uchar *)&param_4,4,(CData **)0x0);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = CData__AddData(this_00,(uchar *)local_res10,4,(CData **)0x0);
    if (lVar5 < 0) {
      return lVar5;
    }
    do {
      if (param_1 == (CNode *)0x0) {
        return lVar5;
      }
      if ((((((*(int *)&param_1->field_0x8 != 1) ||
             (lVar1 = *(longlong *)param_1[1].pad_0x0, lVar1 == 0)) || (*(int *)(lVar1 + 8) != 6))
           || (((lVar2 = *(longlong *)(lVar1 + 0x28), lVar2 == 0 || (*(int *)(lVar2 + 8) != 3)) ||
               ((*(int *)(lVar2 + 0x20) != 9 ||
                ((*(longlong *)(lVar2 + 0x28) == 0 || (*(int *)(lVar1 + 0x20) != 1)))))))) ||
          (lVar1 = *(longlong *)(lVar1 + 0x30), lVar1 == 0)) ||
         ((*(int *)(lVar1 + 8) != 0xb || (*(CNode **)(lVar1 + 0x30) == (CNode *)0x0))))
      goto LAB_1800d6cf4;
      lVar3 = *(longlong *)(lVar1 + 0x48);
      pcVar12 = (char *)0x0;
      if (lVar3 != 0) {
        if ((*(int *)(lVar3 + 8) != 3) || (*(int *)(lVar3 + 0x20) != 9)) goto LAB_1800d6cf4;
        pcVar12 = *(char **)(lVar3 + 0x28);
      }
      lVar5 = InitializeType(self,*(CNode **)(lVar1 + 0x30),(D3DXTOKEN *)(lVar2 + 0x20),pcVar12,0,
                             this_00,pCVar4,(CData **)0x0,1);
      if (lVar5 < 0) {
        return lVar5;
      }
      param_1 = (CNode *)param_1[1].field_0x8;
    } while( true );
  }
  if (iVar6 == 8) {
    uVar7 = param_4;
    if (param_4 == 0) {
      uVar7 = 1;
    }
    lVar5 = InitializeType(self,*(CNode **)param_1[2].pad_0x0,param_2,param_3,
                           uVar7 * *(int *)&param_1[2].field_0x8,param_5,param_6,param_7,0);
    goto LAB_1800d6cf9;
  }
  if (iVar6 == 9) {
    iVar6 = *(int *)param_1[2].pad_0x0;
    uVar9 = 4;
    uVar8 = 1;
    if (iVar6 == 0) {
      local_58[0] = '\0';
      local_58[1] = '\0';
      local_58[2] = '\0';
      local_58[3] = '\0';
      local_4c = uVar8;
      local_50 = uVar8;
LAB_1800d6d3d:
      iVar6 = *(int *)(param_1[2].pad_0x0 + 4);
      if (iVar6 < 0x10) {
        if (iVar6 == 0xf) {
          uVar9 = 5;
          goto LAB_1800d6e5b;
        }
        if (iVar6 < 8) {
          if (iVar6 != 7) {
            uVar9 = uVar8;
            if (iVar6 == 0) goto LAB_1800d6e5b;
            if ((((iVar6 != 1) && (iVar6 != 2)) && (iVar6 != 3)) &&
               (((iVar6 != 4 && (iVar6 != 5)) && (iVar6 != 6)))) goto LAB_1800d6cf4;
          }
        }
        else if (iVar6 != 8) {
          if (((iVar6 == 9) || (iVar6 == 10)) || ((iVar6 == 0xb || (iVar6 == 0xc)))) {
            uVar9 = 3;
          }
          else {
            if (iVar6 == 0xd) goto LAB_1800d6d74;
            if (iVar6 != 0xe) goto LAB_1800d6cf4;
          }
          goto LAB_1800d6e5b;
        }
LAB_1800d6d74:
        local_res10[0] = 2;
      }
      else {
        if (iVar6 < 0x18) {
          if (iVar6 == 0x17) {
            uVar9 = 0xd;
          }
          else if (iVar6 == 0x10) {
            uVar9 = 6;
          }
          else if (iVar6 == 0x11) {
            uVar9 = 7;
          }
          else if (iVar6 == 0x12) {
            uVar9 = 8;
          }
          else if (iVar6 == 0x13) {
            uVar9 = 9;
          }
          else if (iVar6 == 0x14) {
            uVar9 = 10;
          }
          else if (iVar6 == 0x15) {
            uVar9 = 0xb;
          }
          else {
            if (iVar6 != 0x16) goto LAB_1800d6cf4;
            uVar9 = 0xc;
          }
        }
        else if (iVar6 == 0x18) {
          uVar9 = 0xe;
        }
        else if (iVar6 == 0x19) {
          uVar9 = 0xf;
        }
        else if (iVar6 == 0x1a) {
          uVar9 = 0x10;
        }
        else if (iVar6 == 0x1b) {
          uVar9 = 0x11;
        }
        else if (iVar6 == 0x1c) {
          uVar9 = 0x12;
        }
        else {
          if (iVar6 != 0x1d) goto LAB_1800d6cf4;
          uVar9 = 0xf30000;
        }
LAB_1800d6e5b:
        local_res10[0] = uVar9;
      }
      if (local_res10[0] < 0xc) {
        if (((((local_res10[0] != 0xb) && (local_res10[0] != 0)) && (local_res10[0] != 1)) &&
            ((local_res10[0] != 2 && (local_res10[0] != 3)))) && (local_res10[0] != 4)) {
          bVar13 = local_res10[0] == 10;
          goto LAB_1800d6e99;
        }
      }
      else if (((local_res10[0] != 0xc) && (local_res10[0] != 0xd)) &&
              ((local_res10[0] != 0xe && (local_res10[0] != 0xf)))) {
        bVar13 = local_res10[0] == 0x10;
LAB_1800d6e99:
        if ((!bVar13) && (param_4 != 0)) {
          pcVar12 = 
          "ID3DXEffectCompiler: Arrays must be either numeric, structure, string or shader";
          goto LAB_1800d6ce5;
        }
      }
      lVar5 = CData__AddData(param_5,(uchar *)local_res10,4,param_7);
      if (lVar5 < 0) {
        return lVar5;
      }
      lVar5 = CData__AddData(this_00,local_58,4,(CData **)0x0);
      pCVar4 = param_6;
      if (lVar5 < 0) {
        return lVar5;
      }
      if ((param_2 == (D3DXTOKEN *)0x0) || (param_6 == (CData *)0x0)) {
        iVar6 = CData__AddData(this_00,local_58 + 4,4,(CData **)0x0);
      }
      else {
        ppCVar11 = &local_48;
        lVar5 = CData__AddString(param_6,*(char **)(param_2 + 8),ppCVar11);
        if (lVar5 < 0) {
          return lVar5;
        }
        iVar6 = CData__AddReference(this_00,local_48,ppCVar11);
      }
      if (iVar6 < 0) {
        return iVar6;
      }
      if ((param_3 == (char *)0x0) || (pCVar4 == (CData *)0x0)) {
        iVar6 = CData__AddData(this_00,local_58 + 4,4,(CData **)0x0);
      }
      else {
        ppCVar11 = &local_40;
        lVar5 = CData__AddString(pCVar4,param_3,ppCVar11);
        if (lVar5 < 0) {
          return lVar5;
        }
        iVar6 = CData__AddReference(this_00,local_40,ppCVar11);
      }
      if (iVar6 < 0) {
        return iVar6;
      }
      lVar5 = CData__AddData(this_00,(uchar *)&param_4,4,(CData **)0x0);
      if (lVar5 < 0) {
        return lVar5;
      }
      if (((local_res10[0] != 1) && (local_res10[0] != 2)) && (local_res10[0] != 3)) {
        return lVar5;
      }
      lVar5 = CData__AddData(this_00,(uchar *)&local_50,4,(CData **)0x0);
      if (lVar5 < 0) {
        return lVar5;
      }
      lVar5 = CData__AddData(this_00,(uchar *)&local_4c,4,(CData **)0x0);
      goto LAB_1800d6cf9;
    }
    if (iVar6 == 1) {
      local_58[0] = '\x01';
      local_58[1] = '\0';
      local_58[2] = '\0';
      local_58[3] = '\0';
      local_4c = *(uint *)&param_1[2].field_0x8;
      local_50 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
      goto LAB_1800d6d3d;
    }
    if (iVar6 == 2) {
      local_58[0] = '\x02';
      local_58[1] = '\0';
      local_58[2] = '\0';
      local_58[3] = '\0';
      local_4c = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
      local_50 = *(uint *)&param_1[2].field_0x8;
      goto LAB_1800d6d3d;
    }
    if (iVar6 != 3) goto LAB_1800d6cf4;
    if (param_8 == 0) {
      local_58[0] = '\x04';
      local_58[1] = '\0';
      local_58[2] = '\0';
      local_58[3] = '\0';
      local_4c = 0;
      local_50 = 0;
      goto LAB_1800d6d3d;
    }
    pcVar12 = "ID3DXEffectCompiler: Only numeric types are allowed inside structures";
LAB_1800d6ce5:
    D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,param_2,0,pcVar12);
  }
LAB_1800d6cf4:
  lVar5 = -0x7fffbffb;
LAB_1800d6cf9:
  return lVar5;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__QueryInterface
// Address: 1800d7280   Size: 93 bytes
// Mangled: ?QueryInterface@CEffectCompiler@Compiler@D3DXEffects@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__QueryInterface
          (CEffectCompiler *self,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  
  *param_2 = (void *)0x0;
  lVar1 = *(longlong *)param_1 + -0x47e61a3151b8a949;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + 0x1f0eac24cfb45f42;
  }
  if (lVar1 != 0) {
    GhidraSub((void *)&(lVar1), 0, 4) = param_1->Data1;
    GhidraSub((void *)&(lVar1), 4, 2) = param_1->Data2;
    GhidraSub((void *)&(lVar1), 6, 2) = param_1->Data3;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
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
// D3DXEffects__Compiler__CEffectCompiler__Release
// Address: 1800d72f0   Size: 48 bytes
// Mangled: ?Release@CEffectCompiler@Compiler@D3DXEffects@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXEffects__Compiler__CEffectCompiler__Release(void)
   __ptr64 */

ulong __thiscall D3DXEffects__Compiler__CEffectCompiler__Release(CEffectCompiler *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x10 - 1;
  *(ulong *)&self->field_0x10 = uVar1;
  if (uVar1 == 0) {
    CEffectCompiler__dtor_CEffectCompiler(self);
    BasePrivate__Delete(self);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetBool
// Address: 1800d73b0   Size: 195 bytes
// Mangled: ?SetBool@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetBool(char const *
   __ptr64,int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetBool(CEffectCompiler *self,char *param_1,int param_2)

{
  int iVar1;
  CHandle *pCVar2;
  longlong lVar3;
  
  pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1);
  if ((pCVar2 != (CHandle *)0x0) &&
     ((lVar3 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar2->pad_0x28
               + self->field_0x5e0, *(int *)(lVar3 + 0x10) == 0 ||
      (*(int *)&pCVar2->field_0x20 != -1)))) {
    iVar1 = *(int *)(lVar3 + 4);
    if (((iVar1 == 0) || (((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3)))) &&
       ((*(int *)(lVar3 + 0x14) == 1 && (*(int *)(lVar3 + 0x18) == 1)))) {
      lVar3 = *(longlong *)(pCVar2->field_0x30 + 0x10);
      iVar1 = *(int *)(lVar3 + 0x20);
      if ((iVar1 == 0) || ((iVar1 == 1 || (iVar1 == 2)))) {
        *(uint *)(lVar3 + 0x28) = (uint)(param_2 != 0);
        return 0;
      }
      if (iVar1 == 3) {
        *(double *)(lVar3 + 0x28) = (double)(param_2 != 0);
        return 0;
      }
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetBoolArray
// Address: 1800d7480   Size: 263 bytes
// Mangled: ?SetBoolArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetBoolArray(char const *
   __ptr64,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetBoolArray
          (CEffectCompiler *self,char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (((param_3 == 0) || (param_2 != (int *)0x0)) &&
     (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) {
    lVar5 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar2->pad_0x28 +
            self->field_0x5e0;
    iVar3 = *(int *)(lVar5 + 4);
    if (((iVar3 == 0) || (iVar3 == 1)) || ((iVar3 == 2 || (iVar3 == 3)))) {
      iVar3 = *(int *)(lVar5 + 0x10);
      if ((iVar3 == 0) || (*(int *)&pCVar2->field_0x20 != -1)) {
        iVar3 = 1;
      }
      uVar4 = 0;
      lVar6 = pCVar2->field_0x30;
      uVar1 = *(int *)(lVar5 + 0x18) * *(int *)(lVar5 + 0x14) * iVar3;
      if (uVar1 <= param_3) {
        param_3 = uVar1;
      }
      while( true ) {
        if (param_3 <= uVar4) {
          return 0;
        }
        if (lVar6 == 0) break;
        lVar5 = *(longlong *)(lVar6 + 0x10);
        iVar3 = *(int *)(lVar5 + 0x20);
        if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) {
          *(uint *)(lVar5 + 0x28) = (uint)(param_2[uVar4] != 0);
        }
        else {
          if (iVar3 != 3) {
            return -0x7789f794;
          }
          *(double *)(lVar5 + 0x28) = (double)(param_2[uVar4] != 0);
        }
        lVar6 = *(longlong *)(lVar6 + 0x18);
        uVar4 = uVar4 + 1;
      }
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetFloat
// Address: 1800d75f0   Size: 215 bytes
// Mangled: ?SetFloat@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDM@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetFloat(char const *
   __ptr64,float) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetFloat(CEffectCompiler *self,char *param_1,float param_2)

{
  int iVar1;
  CHandle *pCVar2;
  longlong lVar3;
  long lVar4;
  
  lVar4 = 0;
  pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1);
  if ((((pCVar2 == (CHandle *)0x0) ||
       ((lVar3 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                 (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0,
        *(int *)(lVar3 + 0x10) != 0 && (*(int *)&pCVar2->field_0x20 == -1)))) ||
      ((iVar1 = *(int *)(lVar3 + 4), iVar1 != 0 && (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3))))
      )) || ((*(int *)(lVar3 + 0x14) != 1 || (*(int *)(lVar3 + 0x18) != 1)))) {
LAB_1800d76ab:
    lVar4 = -0x7789f794;
  }
  else {
    lVar3 = *(longlong *)(pCVar2->field_0x30 + 0x10);
    iVar1 = *(int *)(lVar3 + 0x20);
    if (iVar1 == 0) {
      *(uint *)(lVar3 + 0x28) = (uint)(param_2 != 0.0);
      return 0;
    }
    if (iVar1 == 1) {
      iVar1 = (int)param_2;
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 == 3) {
          *(double *)(lVar3 + 0x28) = (double)param_2;
          return 0;
        }
        goto LAB_1800d76ab;
      }
      iVar1 = (int)(longlong)param_2;
    }
    *(int *)(lVar3 + 0x28) = iVar1;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetFloatArray
// Address: 1800d76d0   Size: 292 bytes
// Mangled: ?SetFloatArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetFloatArray(char const *
   __ptr64,float const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetFloatArray
          (CEffectCompiler *self,char *param_1,float *param_2,uint param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (((param_3 == 0) || (param_2 != (float *)0x0)) &&
     (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) {
    lVar5 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar2->pad_0x28 +
            self->field_0x5e0;
    iVar3 = *(int *)(lVar5 + 4);
    if (((iVar3 == 0) || (iVar3 == 1)) || ((iVar3 == 2 || (iVar3 == 3)))) {
      iVar3 = *(int *)(lVar5 + 0x10);
      if ((iVar3 == 0) || (*(int *)&pCVar2->field_0x20 != -1)) {
        iVar3 = 1;
      }
      uVar4 = 0;
      lVar6 = pCVar2->field_0x30;
      uVar1 = *(int *)(lVar5 + 0x18) * *(int *)(lVar5 + 0x14) * iVar3;
      if (uVar1 <= param_3) {
        param_3 = uVar1;
      }
      do {
        if (param_3 <= uVar4) {
          return 0;
        }
        if (lVar6 == 0) {
          return 0;
        }
        lVar5 = *(longlong *)(lVar6 + 0x10);
        iVar3 = *(int *)(lVar5 + 0x20);
        if (iVar3 == 0) {
          *(uint *)(lVar5 + 0x28) = (uint)(param_2[uVar4] != 0.0);
        }
        else {
          if (iVar3 == 1) {
            iVar3 = (int)param_2[uVar4];
          }
          else {
            if (iVar3 != 2) {
              if (iVar3 != 3) {
                return -0x7789f794;
              }
              *(double *)(lVar5 + 0x28) = (double)param_2[uVar4];
              goto LAB_1800d77d0;
            }
            iVar3 = (int)(longlong)param_2[uVar4];
          }
          *(int *)(lVar5 + 0x28) = iVar3;
        }
LAB_1800d77d0:
        lVar6 = *(longlong *)(lVar6 + 0x18);
        uVar4 = uVar4 + 1;
      } while( true );
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetInt
// Address: 1800d7800   Size: 196 bytes
// Mangled: ?SetInt@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetInt(char const *
   __ptr64,int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetInt(CEffectCompiler *self,char *param_1,int param_2)

{
  int iVar1;
  CHandle *pCVar2;
  longlong lVar3;
  
  pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1);
  if ((((pCVar2 != (CHandle *)0x0) &&
       ((lVar3 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                 (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0,
        *(int *)(lVar3 + 0x10) == 0 || (*(int *)&pCVar2->field_0x20 != -1)))) &&
      ((iVar1 = *(int *)(lVar3 + 4), iVar1 == 0 || (((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3))))
      )) && ((*(int *)(lVar3 + 0x14) == 1 && (*(int *)(lVar3 + 0x18) == 1)))) {
    lVar3 = *(longlong *)(pCVar2->field_0x30 + 0x10);
    iVar1 = *(int *)(lVar3 + 0x20);
    if (iVar1 == 0) {
      *(uint *)(lVar3 + 0x28) = (uint)(param_2 != 0);
      return 0;
    }
    if ((iVar1 == 1) || (iVar1 == 2)) {
      *(int *)(lVar3 + 0x28) = param_2;
      return 0;
    }
    if (iVar1 == 3) {
      *(double *)(lVar3 + 0x28) = (double)param_2;
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetIntArray
// Address: 1800d78d0   Size: 263 bytes
// Mangled: ?SetIntArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetIntArray(char const *
   __ptr64,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetIntArray
          (CEffectCompiler *self,char *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (((param_3 == 0) || (param_2 != (int *)0x0)) &&
     (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) {
    lVar5 = (ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar2->pad_0x28 +
            self->field_0x5e0;
    iVar3 = *(int *)(lVar5 + 4);
    if (((iVar3 == 0) || (iVar3 == 1)) || ((iVar3 == 2 || (iVar3 == 3)))) {
      iVar3 = *(int *)(lVar5 + 0x10);
      if ((iVar3 == 0) || (*(int *)&pCVar2->field_0x20 != -1)) {
        iVar3 = 1;
      }
      uVar4 = 0;
      lVar6 = pCVar2->field_0x30;
      uVar1 = *(int *)(lVar5 + 0x18) * *(int *)(lVar5 + 0x14) * iVar3;
      if (uVar1 <= param_3) {
        param_3 = uVar1;
      }
      do {
        if (param_3 <= uVar4) {
          return 0;
        }
        if (lVar6 == 0) {
          return 0;
        }
        lVar5 = *(longlong *)(lVar6 + 0x10);
        iVar3 = *(int *)(lVar5 + 0x20);
        if (iVar3 == 0) {
          uVar1 = (uint)(param_2[uVar4] != 0);
LAB_1800d79af:
          *(uint *)(lVar5 + 0x28) = uVar1;
        }
        else {
          if ((iVar3 == 1) || (iVar3 == 2)) {
            uVar1 = param_2[uVar4];
            goto LAB_1800d79af;
          }
          if (iVar3 != 3) {
            return -0x7789f794;
          }
          *(double *)(lVar5 + 0x28) = (double)param_2[uVar4];
        }
        lVar6 = *(longlong *)(lVar6 + 0x18);
        uVar4 = uVar4 + 1;
      } while( true );
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetLiteral
// Address: 1800d79e0   Size: 181 bytes
// Mangled: ?SetLiteral@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetLiteral(char const *
   __ptr64,int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetLiteral(CEffectCompiler *self,char *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  CHandle *pCVar4;
  long lVar5;
  
  lVar5 = 0;
  pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindParameter(self,param_1);
  if (pCVar4 == (CHandle *)0x0) {
    lVar5 = -0x7789f794;
  }
  else {
    lVar3 = pCVar4->field_0x8;
    uVar2 = *(uint *)(*(longlong *)(lVar3 + 0x50) + 0x2c);
    if (param_2 == 0) {
      if ((uVar2 & 8) != 0) {
        puVar1 = (uint *)((ulonglong)*(uint *)(lVar3 + 0x80) + self->field_0x5d0);
        *puVar1 = *puVar1 | 1;
      }
      puVar1 = (uint *)(*(longlong *)(pCVar4->field_0x8 + 0x50) + 0x2c);
      *puVar1 = *puVar1 & 0xffffff7f;
      puVar1 = (uint *)((ulonglong)*(uint *)(pCVar4->field_0x8 + 0x80) + self->field_0x5d0);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      if ((uVar2 & 8) != 0) {
        puVar1 = (uint *)((ulonglong)*(uint *)(lVar3 + 0x80) + self->field_0x5d0);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      puVar1 = (uint *)(*(longlong *)(pCVar4->field_0x8 + 0x50) + 0x2c);
      *puVar1 = *puVar1 | 0x80;
      puVar1 = (uint *)((ulonglong)*(uint *)(pCVar4->field_0x8 + 0x80) + self->field_0x5d0);
      *puVar1 = *puVar1 | 2;
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetMatrix
// Address: 1800d7e70   Size: 461 bytes
// Mangled: ?SetMatrix@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetMatrix(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetMatrix
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  CHandle *pCVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  CNode *pCVar10;
  uint uVar11;
  uint uVar12;
  
  if (((param_2 != (D3DXMATRIX *)0x0) &&
      (pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar4 != (CHandle *)0x0)) &&
     ((lVar5 = (ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar4->pad_0x28
               + self->field_0x5e0, *(int *)(lVar5 + 0x10) == 0 ||
      (*(int *)&pCVar4->field_0x20 != -1)))) {
    if (*(int *)(lVar5 + 4) == 2) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      lVar3 = 0;
      uVar2 = *(uint *)(lVar5 + 0x18);
      pCVar10 = (CNode *)pCVar4->field_0x30;
      iVar8 = 1;
      uVar11 = uVar1;
      if (4 < uVar1) {
        uVar11 = 4;
      }
      uVar12 = uVar2;
      if (4 < uVar2) {
        uVar12 = 4;
      }
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar11; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar12; uVar9 = uVar9 + 1) {
            lVar3 = SetF(pCVar10,*(float *)(param_2 + (ulonglong)(uVar9 + (int)uVar7 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar10 = (CNode *)pCVar10[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar10 = (CNode *)pCVar10[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar10 = (CNode *)pCVar10[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return lVar3;
    }
    if (*(int *)(lVar5 + 4) == 3) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      lVar3 = 0;
      uVar2 = *(uint *)(lVar5 + 0x18);
      pCVar10 = (CNode *)pCVar4->field_0x30;
      iVar8 = 1;
      uVar11 = uVar1;
      if (4 < uVar1) {
        uVar11 = 4;
      }
      uVar12 = uVar2;
      if (4 < uVar2) {
        uVar12 = 4;
      }
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar11; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar12; uVar9 = uVar9 + 1) {
            lVar3 = SetF(pCVar10,*(float *)(param_2 + (ulonglong)((int)uVar7 + uVar9 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar10 = (CNode *)pCVar10[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar10 = (CNode *)pCVar10[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar10 = (CNode *)pCVar10[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return lVar3;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetMatrixArray
// Address: 1800d8050   Size: 160 bytes
// Mangled: ?SetMatrixArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetMatrixArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetMatrixArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if ((((param_3 == 0) || (param_2 != (D3DXMATRIX *)0x0)) &&
      (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
     (((pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                           (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
       param_3 <= *(uint *)(pSVar3 + 0x10) && (*(int *)(pSVar3 + 0x10) != 0)) &&
      (*(int *)&pCVar2->field_0x20 == -1)))) {
    if (*(int *)(pSVar3 + 4) == 2) {
      lVar1 = SetMat(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
    if (*(int *)(pSVar3 + 4) == 3) {
      lVar1 = SetMatT(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetMatrixPointerArray
// Address: 1800d8100   Size: 160 bytes
// Mangled: ?SetMatrixPointerArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetMatrixPointerArray(char
   const * __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetMatrixPointerArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if ((((param_3 == 0) || (param_2 != (D3DXMATRIX **)0x0)) &&
      (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
     (((pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                           (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
       param_3 <= *(uint *)(pSVar3 + 0x10) && (*(int *)(pSVar3 + 0x10) != 0)) &&
      (*(int *)&pCVar2->field_0x20 == -1)))) {
    if (*(int *)(pSVar3 + 4) == 2) {
      lVar1 = SetMatPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
    if (*(int *)(pSVar3 + 4) == 3) {
      lVar1 = SetMatTPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetMatrixTranspose
// Address: 1800d81b0   Size: 461 bytes
// Mangled: ?SetMatrixTranspose@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetMatrixTranspose(char
   const * __ptr64,struct D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetMatrixTranspose
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  CHandle *pCVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  CNode *pCVar10;
  uint uVar11;
  uint uVar12;
  
  if (((param_2 != (D3DXMATRIX *)0x0) &&
      (pCVar4 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar4 != (CHandle *)0x0)) &&
     ((lVar5 = (ulonglong)*(uint *)(pCVar4->field_0x8 + 0x78) + (ulonglong)*(uint *)pCVar4->pad_0x28
               + self->field_0x5e0, *(int *)(lVar5 + 0x10) == 0 ||
      (*(int *)&pCVar4->field_0x20 != -1)))) {
    if (*(int *)(lVar5 + 4) == 2) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      lVar3 = 0;
      uVar2 = *(uint *)(lVar5 + 0x18);
      pCVar10 = (CNode *)pCVar4->field_0x30;
      iVar8 = 1;
      uVar11 = uVar1;
      if (4 < uVar1) {
        uVar11 = 4;
      }
      uVar12 = uVar2;
      if (4 < uVar2) {
        uVar12 = 4;
      }
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar11; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar12; uVar9 = uVar9 + 1) {
            lVar3 = SetF(pCVar10,*(float *)(param_2 + (ulonglong)((int)uVar7 + uVar9 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar10 = (CNode *)pCVar10[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar10 = (CNode *)pCVar10[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar10 = (CNode *)pCVar10[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return lVar3;
    }
    if (*(int *)(lVar5 + 4) == 3) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      lVar3 = 0;
      uVar2 = *(uint *)(lVar5 + 0x18);
      pCVar10 = (CNode *)pCVar4->field_0x30;
      iVar8 = 1;
      uVar11 = uVar1;
      if (4 < uVar1) {
        uVar11 = 4;
      }
      uVar12 = uVar2;
      if (4 < uVar2) {
        uVar12 = 4;
      }
      do {
        for (uVar7 = 0; uVar9 = (uint)uVar7, uVar9 < uVar11; uVar7 = (ulonglong)((int)uVar7 + 1)) {
          for (uVar9 = 0; uVar9 < uVar12; uVar9 = uVar9 + 1) {
            lVar3 = SetF(pCVar10,*(float *)(param_2 + (ulonglong)(uVar9 + (int)uVar7 * 4) * 4));
            if (lVar3 < 0) {
              return lVar3;
            }
            pCVar10 = (CNode *)pCVar10[1].field_0x8;
          }
          if (uVar9 < uVar2) {
            uVar6 = (ulonglong)(uVar2 - uVar9);
            do {
              pCVar10 = (CNode *)pCVar10[1].field_0x8;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        if (uVar9 < uVar1) {
          uVar7 = (ulonglong)(uVar1 - uVar9);
          do {
            if (uVar2 != 0) {
              uVar6 = (ulonglong)uVar2;
              do {
                pCVar10 = (CNode *)pCVar10[1].field_0x8;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        param_2 = param_2 + 0x40;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return lVar3;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetMatrixTransposeArray
// Address: 1800d8390   Size: 160 bytes
// Mangled: ?SetMatrixTransposeArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetMatrixTransposeArray(char
   const * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetMatrixTransposeArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if ((((param_3 == 0) || (param_2 != (D3DXMATRIX *)0x0)) &&
      (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
     (((pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                           (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
       param_3 <= *(uint *)(pSVar3 + 0x10) && (*(int *)(pSVar3 + 0x10) != 0)) &&
      (*(int *)&pCVar2->field_0x20 == -1)))) {
    if (*(int *)(pSVar3 + 4) == 2) {
      lVar1 = SetMatT(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
    if (*(int *)(pSVar3 + 4) == 3) {
      lVar1 = SetMat(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetMatrixTransposePointerArray
// Address: 1800d8440   Size: 160 bytes
// Mangled: ?SetMatrixTransposePointerArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl
   D3DXEffects__Compiler__CEffectCompiler__SetMatrixTransposePointerArray(char const *
   __ptr64,struct D3DXMATRIX const * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetMatrixTransposePointerArray
          (CEffectCompiler *self,char *param_1,D3DXMATRIX **param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if ((((param_3 == 0) || (param_2 != (D3DXMATRIX **)0x0)) &&
      (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
     (((pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                           (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
       param_3 <= *(uint *)(pSVar3 + 0x10) && (*(int *)(pSVar3 + 0x10) != 0)) &&
      (*(int *)&pCVar2->field_0x20 == -1)))) {
    if (*(int *)(pSVar3 + 4) == 2) {
      lVar1 = SetMatTPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
    if (*(int *)(pSVar3 + 4) == 3) {
      lVar1 = SetMatPtr(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
      return lVar1;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetString
// Address: 1800d84f0   Size: 251 bytes
// Mangled: ?SetString@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBD0@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetString(char const *
   __ptr64,char const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetString(CEffectCompiler *self,char *param_1,char *param_2)

{
  longlong lVar1;
  CHandle *pCVar2;
  int *piVar3;
  undefined8 *this_00;
  uchar *_Dst;
  uint uVar4;
  longlong lVar5;
  long lVar6;
  
  lVar6 = 0;
  pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1);
  if (((pCVar2 == (CHandle *)0x0) ||
      (((piVar3 = (int *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                          (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0), piVar3[4] != 0
        && (*(int *)&pCVar2->field_0x20 == -1)) || (piVar3[1] != 4)))) || (*piVar3 != 4)) {
    lVar6 = -0x7789f794;
  }
  else {
    uVar4 = 0;
    _Dst = (uchar *)0x0;
    lVar1 = *(longlong *)(pCVar2->field_0x30 + 0x10);
    if (param_2 != (char *)0x0) {
      this_00 = &self->field_0x18;
      D3DXShader__CPreProcessor__EnterCriticalSection((CPreProcessor *)this_00);
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (param_2[lVar5] != '\0');
      uVar4 = (int)lVar5 + 1;
      _Dst = D3DXCore__CAlloc__Alloc(D3DXShader__CNode__s_pAlloc,uVar4,1);
      if (_Dst == (uchar *)0x0) {
        D3DXShader__CPreProcessor__LeaveCriticalSection((CPreProcessor *)this_00);
        return -0x7ff8fff2;
      }
      memcpy(_Dst,param_2,(ulonglong)uVar4);
      D3DXShader__CPreProcessor__LeaveCriticalSection((CPreProcessor *)this_00);
    }
    *(uchar **)(lVar1 + 0x28) = _Dst;
    *(uint *)(lVar1 + 0x30) = uVar4;
  }
  return lVar6;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetValue
// Address: 1800d8600   Size: 175 bytes
// Mangled: ?SetValue@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetValue(char const *
   __ptr64,void const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetValue
          (CEffectCompiler *self,char *param_1,void *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  uchar *local_28;
  CNode *local_20;
  SType *local_18 [2];
  
  if ((((param_3 == 0) || (param_2 != (void *)0x0)) &&
      (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
     ((param_3 == 0xffffffff || (*(uint *)((longlong)&pCVar2->field_0x20 + 4) <= param_3)))) {
    local_20 = (CNode *)pCVar2->field_0x30;
    local_18[0] = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                            (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0);
    local_28 = param_2;
    lVar1 = D3DXEffects__Compiler__CEffectCompiler___Set(self,local_18,&local_20,&local_28,(uint)(*(int *)&pCVar2->field_0x20 != -1));
    return lVar1;
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetVector
// Address: 1800d8740   Size: 203 bytes
// Mangled: ?SetVector@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetVector(char const *
   __ptr64,struct D3DXVECTOR4 const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetVector
          (CEffectCompiler *self,char *param_1,D3DXVECTOR4 *param_2)

{
  uint uVar1;
  long lVar2;
  CHandle *pCVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  CNode *pCVar7;
  uint uVar8;
  ulonglong uVar9;
  
  if ((((param_2 == (D3DXVECTOR4 *)0x0) ||
       (pCVar3 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar3 == (CHandle *)0x0)) ||
      ((lVar4 = (ulonglong)*(uint *)(pCVar3->field_0x8 + 0x78) +
                (ulonglong)*(uint *)pCVar3->pad_0x28 + self->field_0x5e0,
       *(int *)(lVar4 + 0x10) != 0 && (*(int *)&pCVar3->field_0x20 == -1)))) ||
     (*(int *)(lVar4 + 4) != 1)) {
    return -0x7789f794;
  }
  uVar1 = *(uint *)(lVar4 + 0x14);
  uVar9 = 1;
  pCVar7 = (CNode *)pCVar3->field_0x30;
  lVar2 = 0;
  uVar6 = uVar1;
  if (4 < uVar1) {
    uVar6 = 4;
  }
  do {
    for (uVar5 = 0; uVar8 = (uint)uVar5, uVar8 < uVar6; uVar5 = (ulonglong)((int)uVar5 + 1)) {
      lVar2 = SetF(pCVar7,*(float *)(param_2 + uVar5 * 4));
      if (lVar2 < 0) {
        return lVar2;
      }
      pCVar7 = (CNode *)pCVar7[1].field_0x8;
    }
    if (uVar8 < uVar1) {
      uVar5 = (ulonglong)(uVar1 - uVar8);
      do {
        pCVar7 = (CNode *)pCVar7[1].field_0x8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_2 = param_2 + 0x10;
    uVar8 = (int)uVar9 - 1;
    uVar9 = (ulonglong)uVar8;
  } while (uVar8 != 0);
  return lVar2;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__SetVectorArray
// Address: 1800d8820   Size: 134 bytes
// Mangled: ?SetVectorArray@CEffectCompiler@Compiler@D3DXEffects@@UEAAJPEBDPEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__Compiler__CEffectCompiler__SetVectorArray(char const *
   __ptr64,struct D3DXVECTOR4 const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__SetVectorArray
          (CEffectCompiler *self,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  long lVar1;
  CHandle *pCVar2;
  SType *pSVar3;
  
  if ((((param_3 == 0) || (param_2 != (D3DXVECTOR4 *)0x0)) &&
      (pCVar2 = D3DXEffects__Compiler__CEffectCompiler__FindValue(self,param_1,1), pCVar2 != (CHandle *)0x0)) &&
     (((pSVar3 = (SType *)((ulonglong)*(uint *)(pCVar2->field_0x8 + 0x78) +
                           (ulonglong)*(uint *)pCVar2->pad_0x28 + self->field_0x5e0),
       param_3 <= *(uint *)(pSVar3 + 0x10) && (*(int *)(pSVar3 + 0x10) != 0)) &&
      ((*(int *)&pCVar2->field_0x20 == -1 && (*(int *)(pSVar3 + 4) == 1)))))) {
    lVar1 = SetVec(pSVar3,(CNode *)pCVar2->field_0x30,param_2,param_3);
    return lVar1;
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler__TypeCheck
// Address: 1800d88b0   Size: 737 bytes
// Mangled: ?TypeCheck@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEBULValue@@W4_D3DXPARAMETER_TYPE@@IIIIPEAUD3DXTOKEN@D3DXShader@@@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler__TypeCheck(struct LValue const *
   __ptr64,enum _D3DXPARAMETER_TYPE,unsigned int,unsigned int,unsigned int,unsigned int,struct
   D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler__TypeCheck
          (CEffectCompiler *self,LValue *param_1,_D3DXPARAMETER_TYPE param_2,uint param_3,
          uint param_4,uint param_5,uint param_6,D3DXTOKEN *param_7)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if ((iVar2 == 1) || (iVar2 == 2)) goto LAB_1800d8b50;
  if (iVar2 != 3) {
    if (iVar2 == 5) {
      if ((param_5 == 0) && (param_6 == 0)) {
        if ((param_3 == 1) && (param_4 == 1)) {
          if (param_2 == 2) {
            return 0;
          }
          if (param_2 - 5 < 5) {
            return 0;
          }
        }
        pcVar3 = "ID3DXEffectCompiler: State \'%s\' was not assigned a texture type";
        goto LAB_1800d8b68;
      }
    }
    else if (iVar2 == 10) {
      if ((param_5 == 0) && (param_6 == 0)) {
        if ((param_3 == 1) && (param_4 == 1)) {
          if (param_2 == 2) {
            return 0;
          }
          if (param_2 - 10 < 5) {
            return 0;
          }
        }
        pcVar3 = "ID3DXEffectCompiler: State \'%s\' was not assigned a sampler type";
        goto LAB_1800d8b68;
      }
    }
    else if ((iVar2 == 0xf) || (iVar2 == 0x10)) {
      if ((param_5 == 0) && (param_6 == 0)) {
        if (((*(_D3DXPARAMETER_TYPE *)(param_1 + 8) == param_2) && (param_3 == 1)) && (param_4 == 1)
           ) {
          return 0;
        }
        if (((param_2 == 2) && (param_3 == 1)) && (param_4 == 1)) {
          return 0;
        }
        pcVar3 = "ID3DXEffectCompiler: State \'%s\' was assigned an incompatible type";
        goto LAB_1800d8b68;
      }
    }
    else {
      if (iVar2 == 0xf20000) {
        if (param_2 == 3) {
          if (param_3 != 4) {
LAB_1800d8996:
            if (param_3 != 1) goto LAB_1800d89a7;
          }
          if (param_4 == 1) {
            return 0;
          }
        }
        else if (param_2 - 1 < 2) goto LAB_1800d8996;
LAB_1800d89a7:
        pcVar3 = 
        "ID3DXEffectCompiler: State \'%s\' must be assigned a numeric scalar or a 4-float vector";
        goto LAB_1800d8b68;
      }
      if (iVar2 != 0xf30000) {
        pcVar3 = "ID3DXEffectCompiler: Unexpected value type of state \'%s\' (internal error)";
        goto LAB_1800d8b68;
      }
      if ((param_5 == 0) && (param_6 == 0)) {
        if ((param_3 == 1) && (param_4 == 1)) {
          if (param_2 == 0xf30000) {
            return 0;
          }
          if (param_2 == 2) {
            return 0;
          }
        }
        pcVar3 = "ID3DXEffectCompiler: State \'%s\' was not assigned a stateblock type";
        goto LAB_1800d8b68;
      }
    }
    pcVar3 = "ID3DXEffectCompiler: State \'%s\' cannot be assigned an array or structure";
    goto LAB_1800d8b68;
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 < 0xd000001) {
    if ((uVar1 == 0xd000000) || (uVar1 == 0xc000000)) goto LAB_1800d8b50;
    iVar2 = uVar1 + 0xf3ffffff;
  }
  else {
    iVar2 = uVar1 + 0xf2ffffff;
  }
  if ((((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || ((iVar2 == 3 || (iVar2 == 0xffff)))) ||
      (iVar2 == 0x1ffff)) || (*(int *)(param_1 + 0x10) != 1)) {
LAB_1800d8b50:
    if (param_6 != 0) {
      return 0;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 != 1) {
      if ((iVar2 == 3) || (iVar2 == 4)) {
        if ((param_4 == 1) && (((param_3 - 3 < 2 && (param_5 == 0)) && (param_6 == 0))))
        goto LAB_1800d8b54;
        if (((param_2 != 2) || (param_3 != 1)) || (param_4 != 1)) {
          pcVar3 = 
          "ID3DXEffectCompiler: State \'%s\' must be assigned a 3-vector or a 4-vector or a uint scalar"
          ;
          goto LAB_1800d8b68;
        }
      }
      goto LAB_1800d8b50;
    }
    if (((param_3 != 1) || (param_4 != 1)) || ((param_5 != 0 || (param_6 != 0)))) {
      pcVar3 = "ID3DXEffectCompiler: State \'%s\' must be assigned a scalar";
      goto LAB_1800d8b68;
    }
  }
LAB_1800d8b54:
  if (param_2 - 1 < 3) {
    return 0;
  }
  pcVar3 = "ID3DXEffectCompiler: State \'%s\' must be assigned a numeric value";
LAB_1800d8b68:
  D3DXShader__CTErrors__Error((CTErrors *)&self->field_0x38,param_7,0,pcVar3,*(undefined8 *)param_1)
  ;
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects__Compiler__CEffectCompiler___Set
// Address: 1800d8dd8   Size: 748 bytes
// Mangled: ?_Set@CEffectCompiler@Compiler@D3DXEffects@@AEAAJPEAPEAUSType@3@PEAPEAVCNode@D3DXShader@@PEAPEAEH@Z
// ==========================================================================
/* private: long __cdecl D3DXEffects__Compiler__CEffectCompiler___Set(struct D3DXEffects__SType *
   __ptr64 * __ptr64,class D3DXShader__CNode * __ptr64 * __ptr64,unsigned char * __ptr64 *
   __ptr64,int) __ptr64 */

long __thiscall
D3DXEffects__Compiler__CEffectCompiler___Set
          (CEffectCompiler *self,SType **param_1,CNode **param_2,uchar **param_3,int param_4)

{
  undefined8 *this_00;
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  SType *pSVar5;
  void *_Src;
  long lVar6;
  uchar *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  
  lVar6 = 0;
  pSVar5 = *param_1;
  iVar3 = *(int *)(pSVar5 + 4);
  iVar4 = *(int *)pSVar5;
  iVar9 = *(int *)(pSVar5 + 0x10);
  if (param_4 == 0) {
    if (iVar9 == 0) {
      iVar9 = 1;
    }
  }
  else {
    iVar9 = 1;
  }
  if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || (iVar3 == 3)) {
    uVar10 = *(int *)(pSVar5 + 0x18) * *(int *)(pSVar5 + 0x14) * iVar9;
    if (iVar4 == 1) {
      uVar8 = 0;
      if (uVar10 != 0) {
        lVar11 = 0;
        do {
          if (*param_2 == (CNode *)0x0) break;
          piVar2 = (int *)(*param_3 + lVar11);
          uVar8 = uVar8 + 1;
          lVar11 = lVar11 + 4;
          *(uint *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28) = (uint)(*piVar2 != 0);
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
        } while (uVar8 < uVar10);
      }
    }
    else if (iVar4 == 2) {
      uVar8 = 0;
      if (uVar10 != 0) {
        lVar11 = 0;
        do {
          if (*param_2 == (CNode *)0x0) break;
          uVar8 = uVar8 + 1;
          puVar7 = *param_3 + lVar11;
          lVar11 = lVar11 + 4;
          *(undefined4 *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28) = *(undefined4 *)puVar7;
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
        } while (uVar8 < uVar10);
      }
    }
    else {
      if (iVar4 != 3) goto LAB_1800d8fd4;
      uVar8 = 0;
      if (uVar10 != 0) {
        lVar11 = 0;
        do {
          if (*param_2 == (CNode *)0x0) break;
          uVar8 = uVar8 + 1;
          pfVar1 = (float *)(*param_3 + lVar11);
          lVar11 = lVar11 + 4;
          *(double *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28) = (double)*pfVar1;
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
        } while (uVar8 < uVar10);
      }
    }
    *param_3 = *param_3 + (ulonglong)uVar10 * 4;
    *param_1 = *param_1 + 0x1c;
  }
  else {
    if (iVar3 == 4) {
      if (iVar4 == 4) {
        while ((iVar9 != 0 && (*param_2 != (CNode *)0x0))) {
          uVar10 = 0;
          puVar7 = (uchar *)0x0;
          _Src = *(void **)*param_3;
          if (_Src != (void *)0x0) {
            this_00 = &self->field_0x18;
            D3DXShader__CPreProcessor__EnterCriticalSection((CPreProcessor *)this_00);
            lVar11 = -1;
            do {
              lVar11 = lVar11 + 1;
            } while (*(char *)((longlong)_Src + lVar11) != '\0');
            uVar10 = (int)lVar11 + 1;
            puVar7 = D3DXCore__CAlloc__Alloc(D3DXShader__CNode__s_pAlloc,uVar10,1);
            if (puVar7 == (uchar *)0x0) {
              D3DXShader__CPreProcessor__LeaveCriticalSection((CPreProcessor *)this_00);
              return -0x7ff8fff2;
            }
            memcpy(puVar7,_Src,(ulonglong)uVar10);
            D3DXShader__CPreProcessor__LeaveCriticalSection((CPreProcessor *)this_00);
          }
          *(uchar **)(*(longlong *)(*param_2)[1].pad_0x0 + 0x28) = puVar7;
          *(uint *)(*(longlong *)(*param_2)[1].pad_0x0 + 0x30) = uVar10;
          *param_3 = *param_3 + 8;
          iVar9 = iVar9 + -1;
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
        }
      }
      else {
        while ((iVar9 != 0 && (*param_2 != (CNode *)0x0))) {
          *param_3 = *param_3 + 8;
          *param_2 = (CNode *)(*param_2)[1].field_0x8;
          iVar9 = iVar9 + -1;
        }
      }
      *param_1 = *param_1 + 0x14;
      return 0;
    }
    if (iVar3 == 5) {
      uVar10 = *(uint *)(pSVar5 + 0x14);
      *param_1 = pSVar5 + 0x18;
      do {
        if (iVar9 == 0) {
          return lVar6;
        }
        *param_1 = pSVar5 + 0x18;
        for (uVar8 = 0; uVar8 < uVar10; uVar8 = uVar8 + 1) {
          lVar6 = D3DXEffects__Compiler__CEffectCompiler___Set(self,param_1,param_2,param_3,0);
          if (lVar6 < 0) {
            return lVar6;
          }
        }
        iVar9 = iVar9 + -1;
      } while( true );
    }
LAB_1800d8fd4:
    lVar6 = -0x7fffbffb;
  }
  return lVar6;
}

