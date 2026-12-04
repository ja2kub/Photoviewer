// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CProgram
#include "../compat.h"

// ==========================================================================
// Reschedule
// Address: 10178370   Size: 4 bytes
// Mangled: ?Reschedule@CProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader_CProgram_Reschedule(void) */

long __thiscall D3DXShader_CProgram_Reschedule(CProgram *self)

{
  return 1;
}

// ==========================================================================
// CProgram__CProgram
// Address: 1019136c   Size: 182 bytes
// Mangled: ??0CProgram@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader_CProgram_CProgram(void) */

CProgram * __thiscall D3DXShader_CProgram_CProgram(CProgram *self)

{
  self->vftable = (CProgram_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x4 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined4 *)((int)&self->field_0xc8 + 4) = 0;
  *(undefined4 *)&self->field_0xd0 = 0;
  *(undefined4 *)&self->field_0xe0 = 0;
  *(undefined4 *)&self->field_0xd8 = 0;
  *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x78 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x80 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x88 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x90 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x90 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x98 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xa0 = 0xffffffff;
  *(undefined4 *)&self->field_0xa8 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0xa8 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xb0 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0xb0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xb8 = 0xffffffff;
  return self;
}

// ==========================================================================
// D3DXShader__CProgram__GhidraQ_vector_deleting_destructor
// Address: 10191430   Size: 34 bytes
// Mangled: ??_ECProgram@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader__CProgram__GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall D3DXShader__CProgram___vector_deleting_destructor_(CProgram *self,uint param_1)

{
  dtor_CProgram(self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// CProgram__dtor_CProgram
// Address: 10191458   Size: 64 bytes
// Mangled: ??1CProgram@D3DXShader@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall D3DXShader__CProgram__dtor_CProgram(void) */

void __thiscall D3DXShader__CProgram__dtor_CProgram(CProgram *self)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  self->vftable = (CProgram_vtbl *)&_vftable_;
  BasePrivate__Delete(*(void **)&self->field_0xd0);
  if (*(undefined4 **)&self->field_0xe0 != (undefined4 *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)**(undefined4 **)&self->field_0xe0;
    CNodeVariable__Print(this_00);
    ((code)this_00)(uVar1);
  }
  CBaseProgram__dtor_CBaseProgram((CBaseProgram *)self);
  return;
}

// ==========================================================================
// CProgram__Initialize
// Address: 1019149e   Size: 580 bytes
// Mangled: ?Initialize@CProgram@D3DXShader@@QAEJPAVCNode@2@PAVCTErrors@2@KK@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CProgram_Initialize(class CNode *,class
   CTErrors *,unsigned long,unsigned long) */

long __thiscall
D3DXShader_CProgram_Initialize
          (CProgram *self,CNode *param_1,CTErrors *param_2,ulong param_3,ulong param_4)

{
  CNodeVariable *this_00;
  uint uVar1;
  long lVar2;
  long lVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint extraout_ECX_09;
  uint extraout_ECX_10;
  uint extraout_ECX_11;
  uint extraout_ECX_12;
  uint extraout_ECX_13;
  uint extraout_ECX_14;
  uint extraout_ECX_15;
  
  if (param_2 == (CTErrors *)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    *(CNode **)&self->field_0xc0 = param_1;
    *(ulong *)&self->field_0xc8 = param_3;
    *(ulong *)((int)&self->field_0xc8 + 4) = param_4;
    *(CTErrors **)((int)&self->field_0xc0 + 4) = param_2;
    *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
    *(undefined4 *)&self->field_0xd8 = 0;
    *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"x",0,0xffffffff,(uint)param_2);
    *(uint *)((int)&self->field_0x70 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"l",0x311,0xffffffff,extraout_ECX);
    *(uint *)&self->field_0x78 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"c",0x251,0xffffffff,extraout_ECX_00);
    *(uint *)((int)&self->field_0x78 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"v",0x51,0xffffffff,extraout_ECX_01);
    *(uint *)&self->field_0x80 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"o",0x62,0xffffffff,extraout_ECX_02);
    *(uint *)((int)&self->field_0x80 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"r",3,0xffffffff,extraout_ECX_03);
    *(uint *)&self->field_0x88 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"a",6,0xffffffff,extraout_ECX_04);
    *(uint *)((int)&self->field_0x88 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"p",10,0xffffffff,extraout_ECX_05);
    *(uint *)&self->field_0x90 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"s",0x2d1,0xffffffff,extraout_ECX_06);
    *(uint *)((int)&self->field_0x90 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"i",0x1003,0xffffffff,extraout_ECX_07);
    *(uint *)&self->field_0x98 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"c",0x2251,0xffffffff,extraout_ECX_08);
    *(uint *)((int)&self->field_0x98 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"p",0x400a,0xffffffff,extraout_ECX_09);
    *(uint *)&self->field_0xa0 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"q",0xc00a,0xffffffff,extraout_ECX_10);
    *(uint *)((int)&self->field_0xa0 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"d",0x10042,0,extraout_ECX_11);
    *(uint *)&self->field_0xa8 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"y",0x20003,0xffffffff,extraout_ECX_12);
    *(uint *)((int)&self->field_0xa8 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"i",0x40211,0xffffffff,extraout_ECX_13);
    *(uint *)&self->field_0xb0 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"k",0x2062,0xffffffff,extraout_ECX_14);
    *(uint *)((int)&self->field_0xb0 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"j",0x40062,0xffffffff,extraout_ECX_15);
    *(uint *)&self->field_0xb8 = uVar1;
    if (*(int *)&self->field_0x4 == 0x12) {
      memset(&self->field_0x28,0,0x4c);
      this_00 = self->vftable->InitCaps;
      CNodeVariable__Print(this_00);
      lVar2 = ((code)this_00)();
      if (-1 < lVar2) {
        lVar3 = SetName(self,(char *)0x0);
        lVar2 = 0;
        if (lVar3 < 0) {
          lVar2 = lVar3;
        }
      }
    }
    else {
      lVar2 = -0x7ff8fff2;
    }
  }
  return lVar2;
}

// ==========================================================================
// CProgram__Initialize
// Address: 101916e8   Size: 348 bytes
// Mangled: ?Initialize@CProgram@D3DXShader@@QAEJPAV12@KK@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CProgram_Initialize(class CProgram *,unsigned
   long,unsigned long) */

long D3DXShader_CProgram_Initialize(CProgram *self,CProgram *param_1,ulong param_2,ulong param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  long lVar2;
  
  lVar1 = CBaseProgram__Initialize((CBaseProgram *)self,(CBaseProgram *)param_1);
  if (-1 < lVar1) {
    *(undefined4 *)&self->field_0xc0 = *(undefined4 *)&GhidraSub(&(param_1), 0xc0, 8);
    *(undefined4 *)((int)&self->field_0xc0 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xc0, 8) + 4);
    *(ulong *)((int)&self->field_0xc8 + 4) = param_3;
    *(undefined4 *)&self->field_0xc8 = 0x46580201;
    *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
    *(undefined4 *)&self->field_0xd8 = 0;
    *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
    *(undefined4 *)((int)&self->field_0x70 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x70, 8) + 4);
    *(undefined4 *)&self->field_0x78 = *(undefined4 *)&GhidraSub(&(param_1), 0x78, 8);
    *(undefined4 *)((int)&self->field_0x78 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x78, 8) + 4);
    *(undefined4 *)&self->field_0x80 = *(undefined4 *)&GhidraSub(&(param_1), 0x80, 8);
    *(undefined4 *)((int)&self->field_0x80 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x80, 8) + 4);
    *(undefined4 *)&self->field_0x88 = *(undefined4 *)&GhidraSub(&(param_1), 0x88, 8);
    *(undefined4 *)((int)&self->field_0x88 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x88, 8) + 4);
    *(undefined4 *)&self->field_0x90 = *(undefined4 *)&GhidraSub(&(param_1), 0x90, 8);
    *(undefined4 *)((int)&self->field_0x90 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x90, 8) + 4);
    *(undefined4 *)&self->field_0x98 = *(undefined4 *)&GhidraSub(&(param_1), 0x98, 8);
    *(undefined4 *)((int)&self->field_0x98 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x98, 8) + 4);
    *(undefined4 *)&self->field_0xa0 = *(undefined4 *)&GhidraSub(&(param_1), 0xa0, 8);
    *(undefined4 *)((int)&self->field_0xa0 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xa0, 8) + 4);
    *(undefined4 *)&self->field_0xa8 = *(undefined4 *)&GhidraSub(&(param_1), 0xa8, 8);
    *(undefined4 *)((int)&self->field_0xa8 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xa8, 8) + 4);
    *(undefined4 *)&self->field_0xb0 = *(undefined4 *)&GhidraSub(&(param_1), 0xb0, 8);
    *(undefined4 *)((int)&self->field_0xb0 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xb0, 8) + 4);
    *(undefined4 *)&self->field_0xb8 = *(undefined4 *)&GhidraSub(&(param_1), 0xb8, 8);
    memset(&self->field_0x28,0,0x4c);
    this_00 = self->vftable->InitCaps;
    CNodeVariable__Print(this_00);
    lVar1 = ((code)this_00)();
    if (-1 < lVar1) {
      lVar2 = SetName(self,(char *)0x0);
      lVar1 = 0;
      if (lVar2 < 0) {
        lVar1 = lVar2;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// CProgram__GenerateCode
// Address: 10191850   Size: 64 bytes
// Mangled: ?GenerateCode@CProgram@D3DXShader@@UAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader_CProgram_GenerateCode(struct ID3DXBuffer * *) */

long __thiscall D3DXShader_CProgram_GenerateCode(CProgram *self,ID3DXBuffer **param_1)

{
  long lVar1;
  
  *(undefined4 *)&self->field_0xd8 = 0;
  *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
  if (param_1 != (ID3DXBuffer **)0x0) {
    *param_1 = (ID3DXBuffer *)0x0;
  }
  lVar1 = Optimize(self);
  if ((lVar1 == 0) || (-1 < lVar1)) {
    lVar1 = Vectorize(self);
    if ((lVar1 == 0) || (-1 < lVar1)) {
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// CProgram__SetName
// Address: 10191896   Size: 100 bytes
// Mangled: ?SetName@CProgram@D3DXShader@@QAEJPBD@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CProgram_SetName(char const *) */

long __thiscall D3DXShader_CProgram_SetName(CProgram *self,char *param_1)

{
  char cVar1;
  char *pcVar2;
  CD3DXNEW *unaff_EBX;
  uint unaff_ESI;
  void *pvVar3;
  
  pvVar3 = (void *)0x0;
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pvVar3 = operator_new(unaff_ESI,unaff_EBX);
    if (pvVar3 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy(pvVar3,param_1,(size_t)(pcVar2 + (1 - (int)(param_1 + 1))));
  }
  BasePrivate__Delete(*(void **)&self->field_0xd0);
  *(void **)&self->field_0xd0 = pvVar3;
  return 0;
}

// ==========================================================================
// InitCaps
// Address: 10191900   Size: 34 bytes
// Mangled: ?InitCaps@CProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader_CProgram_InitCaps(void) */

long __thiscall D3DXShader_CProgram_InitCaps(CProgram *self)

{
  *(undefined4 *)&self->field_0x30 = 0;
  *(uint *)(self->pad_0x40 + 0x2c) = *(uint *)(self->pad_0x40 + 0x2c) & 0xfffffffc;
  *(uint *)&self->field_0x70 = *(uint *)&self->field_0x70 | 0x200;
  *(undefined4 *)&self->field_0x28 = 0x40;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0x40;
  *(undefined4 *)&self->field_0x38 = 0x2000;
  return 0;
}

// ==========================================================================
// Validate
// Address: 10191928   Size: 779 bytes
// Mangled: ?Validate@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_Validate(void) */

long __thiscall D3DXShader_CProgram_Validate(CProgram *self)

{
  uint *puVar1;
  int iVar2;
  CProgram *pCVar3;
  CProgram *pCVar4;
  uint uVar5;
  CInstruction *this_00;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  CProgram *extraout_ECX;
  CProgram *extraout_EDX;
  CProgram *pCVar10;
  char *pcVar11;
  CProgram *local_8;
  
  uVar8 = 0;
  if (*(int *)&self->field_0x4 != 0) {
    do {
      iVar7 = *(int *)(*(int *)&self->field_0x10 + uVar8 * 4);
      uVar8 = uVar8 + 1;
      *(undefined4 *)(iVar7 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x24) = 0xffffffff;
    } while (uVar8 < *(uint *)&self->field_0x4);
  }
  uVar8 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
      uVar8 = uVar8 + 1;
      *(undefined4 *)(iVar7 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x48) = 0xffffffff;
    } while (uVar8 < *(uint *)&self->field_0x8);
  }
  uVar8 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + uVar8 * 4);
      if ((*puVar1 & 0xfff00000) != 0) {
        local_8 = (CProgram *)0x0;
        if (puVar1[1] != 0) {
          do {
            iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                            *(int *)(puVar1[2] + (int)local_8 * 4) * 4);
            if (uVar8 < *(uint *)(iVar7 + 0x54)) {
              *(uint *)(iVar7 + 0x54) = uVar8;
            }
            iVar9 = *(int *)(iVar7 + 8);
            iVar2 = iVar7;
            while (iVar9 != -1) {
              iVar9 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4);
              if (uVar8 < *(uint *)(iVar9 + 0x28)) {
                *(uint *)(iVar9 + 0x28) = uVar8;
              }
              iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar2 + 8) * 4);
              if (uVar8 < *(uint *)(iVar2 + 0x54)) {
                *(uint *)(iVar2 + 0x54) = uVar8;
              }
              iVar9 = *(int *)(iVar2 + 8);
            }
            while (*(int *)(iVar7 + 0x14) != -1) {
              iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar7 + 0x14) * 4);
              if (uVar8 < *(uint *)(iVar7 + 0x54)) {
                *(uint *)(iVar7 + 0x54) = uVar8;
              }
            }
            local_8 = (CProgram *)((int)local_8 + 1);
          } while (local_8 < puVar1[1]);
        }
        local_8 = (CProgram *)0x0;
        if (puVar1[3] != 0) {
          do {
            iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                            *(int *)(puVar1[4] + (int)local_8 * 4) * 4);
            if (uVar8 < *(uint *)(iVar7 + 0x48)) {
              *(uint *)(iVar7 + 0x48) = uVar8;
            }
            iVar9 = iVar7;
            if (*(int *)(iVar7 + 8) == -1) goto LAB_10191a67;
            iVar9 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar7 + 4) * 4);
            if (uVar8 < *(uint *)(iVar9 + 0x24)) {
              *(uint *)(iVar9 + 0x24) = uVar8;
            }
            iVar9 = *(int *)(iVar7 + 8);
            while( true ) {
              iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar9 * 4);
              if (uVar8 < *(uint *)(iVar9 + 0x54)) {
                *(uint *)(iVar9 + 0x54) = uVar8;
              }
LAB_10191a67:
              if (*(int *)(iVar9 + 8) == -1) break;
              iVar2 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar9 + 4) * 4);
              if (uVar8 < *(uint *)(iVar2 + 0x28)) {
                *(uint *)(iVar2 + 0x28) = uVar8;
              }
              iVar9 = *(int *)(iVar9 + 8);
            }
            while (*(int *)(iVar7 + 0x14) != -1) {
              iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar7 + 0x14) * 4);
              if (uVar8 < *(uint *)(iVar7 + 0x54)) {
                *(uint *)(iVar7 + 0x54) = uVar8;
              }
            }
            local_8 = (CProgram *)((int)local_8 + 1);
          } while (local_8 < puVar1[3]);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((int)&self->field_0x8 + 4));
  }
  bVar6 = 0;
  ReadWriteInfo_CommitOrigin(self);
  uVar8 = 0;
  if (*(int *)&self->field_0x8 == 0) {
    uVar8 = 0;
  }
  else {
    do {
      pCVar3 = *(CProgram **)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
      iVar7 = *(int *)(*(int *)&self->field_0x10 + *(int *)&pCVar3->field_0x4 * 4);
      pCVar4 = *(CProgram **)(iVar7 + 0x28);
      local_8 = *(CProgram **)(pCVar3->pad_0x40 + 0x14);
      if (pCVar4 < *(CProgram **)(pCVar3->pad_0x40 + 0x14)) {
        *(CProgram **)(pCVar3->pad_0x40 + 0x14) = pCVar4;
        local_8 = pCVar4;
      }
      pCVar4 = *(CProgram **)(iVar7 + 0x24);
      pCVar10 = *(CProgram **)(pCVar3->pad_0x40 + 8);
      if (pCVar4 < *(CProgram **)(pCVar3->pad_0x40 + 8)) {
        *(CProgram **)(pCVar3->pad_0x40 + 8) = pCVar4;
        pCVar10 = pCVar4;
      }
      uVar5 = *(uint *)(iVar7 + 4);
      if ((((uVar5 & 0x10) == 0) && (local_8 != (CProgram *)0xffffffff)) && (local_8 <= pCVar10)) {
        iVar7 = *(int *)(pCVar3->pad_0x40 + 0x20);
        if (((iVar7 == 0) || (*(int *)(iVar7 + 4) != 6)) ||
           ((iVar9 = *(int *)(iVar7 + 0x14), iVar9 == 0 || (*(int *)(iVar9 + 4) != 3)))) {
          pCVar10 = *(CProgram **)(pCVar3->pad_0x40 + 0x14);
          pcVar11 = "internal error: argument used without having been initialized (A%u, I%u)";
          local_8 = pCVar3;
LAB_10191bef:
          Error(local_8,(CNode *)self,0,(char *)0x0,pcVar11,uVar8,pCVar10);
        }
        else if (*(int *)(iVar7 + 0x28) == 0) {
          Error(local_8,(CNode *)self,
                *(uint *)(*(int *)(*(int *)&self->field_0x18 + (int)local_8 * 4) + 0x3c),
                (char *)0xfa0,"variable \'%s\' used without having been completely initialized",
                *(undefined4 *)(iVar9 + 0x18));
          *(undefined4 *)(iVar7 + 0x28) = 1;
        }
LAB_10191c11:
        bVar6 = 1;
      }
      else {
        if (((uVar5 & 0x20) != 0) && (pCVar10 == (CProgram *)0xffffffff)) {
          pcVar11 = "internal error: output argument was never initialized (A%u)";
          local_8 = pCVar3;
LAB_10191c04:
          Error(local_8,(CNode *)self,0,(char *)0x0,pcVar11,uVar8);
          goto LAB_10191c11;
        }
        if (((uVar5 & 2) == 0) && (pCVar10 != (CProgram *)0xffffffff)) {
          pcVar11 = "internal error: cannot write to argument pool (A%u, I%u)";
          local_8 = pCVar3;
          goto LAB_10191bef;
        }
        if (((uVar5 & 0xd) == 0) && (local_8 != (CProgram *)0xffffffff)) {
          pcVar11 = "internal error: cannot read from argument pool (A%u)";
          goto LAB_10191c04;
        }
        if (((*(int *)&self->field_0xd8 != 0) && ((uVar5 & 0x10320) == 0)) &&
           (local_8 == (CProgram *)0xffffffff)) {
          if ((uVar5 & 0x10) != 0) {
LAB_10191be3:
            if (pCVar10 != (CProgram *)0xffffffff) {
              pcVar11 = "internal error: argument was never used (A%u, I%u)";
              goto LAB_10191bef;
            }
            pcVar11 = "internal error: argument was never used (A%u)";
            goto LAB_10191c04;
          }
          if (pCVar10 != (CProgram *)0xffffffff) {
            this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)pCVar10 * 4);
            iVar7 = CInstruction__IsSpecial(this_00);
            if ((iVar7 == 0) &&
               (local_8 = extraout_ECX, pCVar10 = extraout_EDX,
               (*(uint *)this_00->pad_0x0 & 0xfff00000) != 0x20900000)) goto LAB_10191be3;
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)&self->field_0x8);
    uVar8 = -(uint)bVar6 & 0x80004005;
  }
  return uVar8;
}

// ==========================================================================
// Optimize
// Address: 10191c39   Size: 708 bytes
// Mangled: ?Optimize@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10191e39) */
/* protected: long __thiscall D3DXShader_CProgram_Optimize(void) */

long __thiscall D3DXShader_CProgram_Optimize(CProgram *self)

{
  uint *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  CProgram *this_00;
  uint uVar13;
  uint local_c;
  
  lVar3 = Validate(self);
  if (-1 < lVar3) {
    lVar3 = RemoveDeadCode(self);
    if ((lVar3 == 0) || (-1 < lVar3)) {
      lVar3 = RemoveDuplicateArguments(self);
      if ((lVar3 == 0) || (-1 < lVar3)) {
        lVar3 = CompactInstructions(self);
        if ((lVar3 == 0) || (-1 < lVar3)) {
          lVar3 = CompactArguments(self);
          if ((lVar3 == 0) || (-1 < lVar3)) {
            uVar13 = 0;
            uVar12 = 0;
            if (*(int *)((int)&self->field_0x8 + 4) != 0) {
              do {
                puVar1 = *(uint **)(*(int *)&self->field_0x18 + uVar12 * 4);
                if ((*puVar1 & 0xfff00000) == 0x10200000) {
                  *puVar1 = puVar1[3] & 0xfffff | 0x10000000;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 < *(uint *)((int)&self->field_0x8 + 4));
            }
            if ((*(byte *)((int)&self->field_0xc8 + 4) & 4) == 0) {
              lVar3 = VectorizeLeft(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
              lVar3 = DelayOutputs(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
              local_c = 0;
              do {
                iVar4 = SimplifyInstructions(self);
                if (iVar4 == 0) {
                  iVar4 = 0;
                }
                else if (iVar4 < 0) {
                  return iVar4;
                }
                iVar5 = RemoveDeadCode(self);
                if (iVar5 == 0) {
                  iVar5 = 0;
                }
                else if (iVar5 < 0) {
                  return iVar5;
                }
                iVar6 = SquishInstructions(self);
                if (iVar6 == 0) {
                  iVar6 = 0;
                }
                else if (iVar6 < 0) {
                  return iVar6;
                }
                iVar7 = RemoveDuplicateInstructions(self,0);
                if (iVar7 == 0) {
                  iVar7 = 0;
                }
                else if (iVar7 < 0) {
                  return iVar7;
                }
                iVar8 = MergeInstructions(self);
                if (iVar8 == 0) {
                  iVar8 = 0;
                }
                else if (iVar8 < 0) {
                  return iVar8;
                }
                iVar9 = ReorderBinary(self);
                if (iVar9 == 0) {
                  iVar9 = 0;
                }
                else if (iVar9 < 0) {
                  return iVar9;
                }
                iVar10 = SimplifyAddresses(self);
                if (iVar10 == 0) {
                  iVar10 = 0;
                }
                else if (iVar10 < 0) {
                  return iVar10;
                }
                iVar11 = SimplifyPredicates(self);
                if (iVar11 == 0) {
                  iVar11 = 0;
                }
                else if (iVar11 < 0) {
                  return iVar11;
                }
                lVar3 = PropagatePredicates(self);
                if (lVar3 != 0) {
                  if (lVar3 < 0) {
                    return lVar3;
                  }
                  if (iVar11 != 0 &&
                      (iVar10 != 0 &&
                      (iVar9 != 0 &&
                      (iVar8 != 0 && (iVar7 != 0 && (iVar6 != 0 && (iVar5 != 0 && iVar4 != 0)))))))
                  break;
                }
                local_c = local_c + 1;
              } while (local_c < 0x100);
              if (local_c == 0x100) {
                Warning(this_00,(CNode *)self,0,(char *)0x0,
                        "internal warning: optimization did not converge");
              }
              if (*(int *)&self->field_0x8 != 0) {
                do {
                  iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar13 * 4);
                  if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar4 + 4) * 4) + 4)
                      & 0xd00) == 0x100) {
                    uVar2 = *(undefined4 *)&self->field_0x78;
                    *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
                    *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
                    *(undefined4 *)(iVar4 + 4) = uVar2;
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < *(uint *)&self->field_0x8);
              }
              lVar3 = Split(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
              lVar3 = CompactOutputs(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
              lVar3 = RemoveDuplicateArguments(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
              lVar3 = CompactInstructions(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
              lVar3 = CompactArguments(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
              *(undefined4 *)&self->field_0xd8 = 1;
            }
            else {
              *(undefined4 *)&self->field_0xd8 = 1;
              lVar3 = RemoveDuplicateArguments(self);
              if ((lVar3 != 0) && (lVar3 < 0)) {
                return lVar3;
              }
            }
            lVar3 = 0;
          }
        }
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// Split
// Address: 10191f03   Size: 1424 bytes
// Mangled: ?Split@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_Split(void) */

long __thiscall D3DXShader_CProgram_Split(CProgram *self)

{
  CInstruction *pCVar1;
  CInstruction *this_00;
  int iVar2;
  CArgument *pCVar3;
  undefined4 uVar4;
  bool bVar5;
  long lVar6;
  CFXLProgram *this_01;
  CProgram *this_02;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_ECX;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_ECX_02;
  CInstruction *extraout_EDX;
  CInstruction *pCVar15;
  int extraout_EDX_00;
  uint *puVar16;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar17;
  uint local_3c;
  uint local_38;
  uint local_2c;
  uint local_28;
  uint local_20;
  int local_1c;
  uint local_c;
  
  uVar13 = *(uint *)((int)&self->field_0xc8 + 4);
  if (((uVar13 & 0x100) == 0) && ((uVar13 & 4) == 0)) {
    lVar6 = MarkVarying(self);
    if (-1 < lVar6) {
      this_01 = operator_new(unaff_EDI,unaff_ESI);
      if (this_01 == (CFXLProgram *)0x0) {
        this_02 = (CProgram *)0x0;
      }
      else {
        this_02 = (CProgram *)CFXLProgram__CFXLProgram(this_01);
      }
      *(CProgram **)&self->field_0xe0 = this_02;
      if (this_02 == (CProgram *)0x0) {
LAB_10192484:
        lVar6 = -0x7ff8fff2;
      }
      else {
        lVar6 = Initialize(this_02,self,(ulong)this_02,*(uint *)((int)&self->field_0xc8 + 4) | 0x100
                          );
        if (((-1 < lVar6) && (lVar6 = StripVarying(*(CProgram **)&self->field_0xe0), -1 < lVar6)) &&
           (lVar6 = StripUniform(self), -1 < lVar6)) {
          uVar13 = 0;
          if (*(int *)&self->field_0x8 != 0) {
            do {
              *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar13 * 4) + 0x30) =
                   0xffffffff;
              *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar13 * 4) + 0x44) =
                   0xffffffff;
              uVar13 = uVar13 + 1;
            } while (uVar13 < *(uint *)&self->field_0x8);
          }
          local_c = 0;
          uVar13 = 0xffffffff;
          local_3c = 0;
          local_28 = 0xffffffff;
          if (*(int *)((int)&self->field_0x8 + 4) != 0) {
            do {
              pCVar1 = *(CInstruction **)(*(int *)&self->field_0x18 + local_3c * 4);
              if ((*(uint *)pCVar1->pad_0x0 & 0xfff00000) != 0) {
                uVar14 = *(uint *)pCVar1->pad_0x0 & 0xfffff;
                local_38 = 0;
                uVar7 = *(uint *)(pCVar1->pad_0x0 + 4) / uVar14;
                if (uVar7 != 0) {
                  local_1c = 0;
                  do {
                    uVar17 = 0;
                    if (uVar14 != 0) {
                      iVar12 = *(int *)((int)&self->field_0x10 + 4);
                      puVar16 = (uint *)(*(int *)&pCVar1->field_0x8 + local_1c);
                      local_20 = uVar14;
                      do {
                        uVar13 = *puVar16;
                        if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                               *(int *)(*(int *)(iVar12 + *puVar16 * 4) + 4) * 4) +
                                      4) & 2) != 0) {
                          iVar8 = IsVarying(self,uVar13);
                          iVar12 = *(int *)((int)&self->field_0x10 + 4);
                          uVar13 = extraout_ECX;
                          if (iVar8 == 0) {
                            uVar17 = uVar17 + 1;
                          }
                        }
                        puVar16 = puVar16 + 1;
                        local_20 = local_20 - 1;
                      } while (local_20 != 0);
                      if (uVar17 == 0) {
                        uVar13 = local_28;
                      }
                      else {
                        if (((local_28 == 0xffffffff) &&
                            (local_28 = CBaseProgram__AddPool
                                                  ((CBaseProgram *)self,"c",0x80251,0xffffffff,
                                                   uVar13), local_28 == 0xffffffff)) ||
                           (uVar13 = CBaseProgram__AddInstruction
                                               (*(CBaseProgram **)&self->field_0xe0,
                                                uVar17 & 0xfffff | 0x10000000,uVar17,uVar17),
                           uVar13 == 0xffffffff)) goto LAB_10192484;
                        this_00 = *(CInstruction **)
                                   (*(int *)(*(int *)&self->field_0xe0 + 0x18) + uVar13 * 4);
                        CInstruction__Instance(this_00,pCVar1);
                        uVar13 = 0;
                        local_2c = 0;
                        bVar5 = false;
                        iVar12 = local_1c;
                        pCVar15 = extraout_EDX;
                        while( true ) {
                          iVar8 = *(int *)&pCVar15->field_0x8;
                          uVar17 = *(uint *)(iVar8 + iVar12);
                          iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar17 * 4);
                          if ((((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                                   *(int *)(iVar2 + 4) * 4) + 4) & 2) != 0) &&
                              (iVar9 = IsVarying(self,uVar17), iVar9 == 0)) &&
                             ((*(int *)(iVar2 + 0x48) == -1 ||
                              ((**(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar2 + 0x48) * 4)
                               & 0xfff00000) != 0x10100000)))) {
                            if (*(int *)(iVar2 + 0x30) == -1) {
                              uVar10 = CBaseProgram__AddArgument
                                                 (*(CBaseProgram **)&self->field_0xe0,
                                                  *(uint *)((int)&(*(CBaseProgram **)
                                                                    &self->field_0xe0)[3].field_0x8
                                                           + 4),local_c,uVar13,
                                                  (double)((ulonglong)unaff_EDI << 0x20));
                              if (uVar10 == 0xffffffff) goto LAB_10192484;
                              *(uint *)(*(int *)&this_00->field_0x10 + uVar13 * 4) = uVar10;
                              *(uint *)(*(int *)&this_00->field_0x8 + uVar13 * 4) = uVar17;
                              uVar11 = CBaseProgram__AddArgument
                                                 ((CBaseProgram *)self,local_28,local_c,uVar13,
                                                  (double)((ulonglong)unaff_EDI << 0x20));
                              *(uint *)(iVar12 + *(int *)&pCVar1->field_0x8) = uVar11;
                              iVar8 = *(int *)(iVar12 + *(int *)&pCVar1->field_0x8);
                              if (iVar8 == -1) goto LAB_10192484;
                              iVar2 = *(int *)((int)&self->field_0x10 + 4);
                              CArgument__Instance(*(CArgument **)(iVar2 + iVar8 * 4),
                                                  *(CArgument **)(iVar2 + uVar17 * 4));
                              *(undefined4 *)(extraout_ECX_00 + 0x60) = 0;
                              *(undefined4 *)(extraout_ECX_00 + 100) = 0;
                              uVar13 = uVar13 + 1;
                              *(uint *)(extraout_ECX_00 + 0x44) = uVar10;
                              bVar5 = true;
                              *(undefined4 *)
                               (*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar17 * 4) + 0x30)
                                   = *(undefined4 *)(iVar12 + *(int *)&pCVar1->field_0x8);
                            }
                            else {
                              *(int *)(iVar8 + iVar12) = *(int *)(iVar2 + 0x30);
                            }
                          }
                          iVar12 = iVar12 + 4;
                          local_2c = local_2c + 1;
                          if (uVar14 <= local_2c) break;
                          pCVar15 = pCVar1;
                        }
                        *(uint *)((int)&this_00->field_0x8 + 4) = uVar13;
                        *(uint *)(this_00->pad_0x0 + 4) = uVar13;
                        *(uint *)this_00->pad_0x0 =
                             -(uint)(uVar13 != 0) & (uVar13 & 0xfffff | 0x10000000);
                        uVar13 = local_28;
                        if (bVar5) {
                          local_c = local_c + 1;
                        }
                      }
                    }
                    local_1c = local_1c + uVar14 * 4;
                    local_38 = local_38 + 1;
                  } while (local_38 < uVar7);
                }
              }
              local_3c = local_3c + 1;
            } while (local_3c < *(uint *)((int)&self->field_0x8 + 4));
          }
          local_20 = 0;
          if (*(int *)&self->field_0x8 != 0) {
            do {
              iVar12 = *(int *)((int)&self->field_0x10 + 4);
              iVar8 = *(int *)(iVar12 + local_20 * 4);
              if (((*(int *)(iVar8 + 8) != -1) &&
                  (pCVar3 = *(CArgument **)(iVar12 + *(int *)(iVar8 + 8) * 4),
                  (*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(pCVar3->pad_0x0 + 4) * 4)
                            + 4) & 2) != 0)) &&
                 (iVar12 = IsVarying(self,*(uint *)(iVar8 + 8)), iVar12 == 0)) {
                if (*(int *)&pCVar3->field_0x30 == -1) {
                  if (((uVar13 == 0xffffffff) &&
                      (uVar13 = CBaseProgram__AddPool
                                          ((CBaseProgram *)self,"c",0x80251,0xffffffff,
                                           extraout_ECX_01), uVar13 == 0xffffffff)) ||
                     (uVar7 = CBaseProgram__AddInstruction
                                        (*(CBaseProgram **)&self->field_0xe0,0x10000001,1,1),
                     uVar7 == 0xffffffff)) goto LAB_10192484;
                  pCVar1 = *(CInstruction **)
                            (*(int *)(*(int *)&self->field_0xe0 + 0x18) + uVar7 * 4);
                  CInstruction__Instance
                            (pCVar1,*(CInstruction **)
                                     (*(int *)&self->field_0x18 + *(int *)&pCVar3->field_0x48 * 4));
                  **(undefined4 **)(extraout_EDX_00 + 8) = *(undefined4 *)(iVar8 + 8);
                  uVar7 = CBaseProgram__AddArgument
                                    (*(CBaseProgram **)&self->field_0xe0,
                                     *(uint *)((int)&(*(CBaseProgram **)&self->field_0xe0)[3].
                                                     field_0x8 + 4),local_c,0,
                                     (double)((ulonglong)unaff_EDI << 0x20));
                  **(uint **)&pCVar1->field_0x10 = uVar7;
                  if (**(int **)&pCVar1->field_0x10 == -1) goto LAB_10192484;
                  uVar7 = CBaseProgram__AddArgument
                                    ((CBaseProgram *)self,uVar13,local_c,0,
                                     (double)((ulonglong)unaff_EDI << 0x20));
                  *(uint *)&pCVar3->field_0x30 = uVar7;
                  if (uVar7 == 0xffffffff) goto LAB_10192484;
                  CArgument__Instance(*(CArgument **)
                                       (*(int *)((int)&self->field_0x10 + 4) + uVar7 * 4),pCVar3);
                  uVar4 = **(undefined4 **)&pCVar1->field_0x10;
                  *(undefined4 *)(extraout_ECX_02 + 0x60) = 0;
                  *(undefined4 *)(extraout_ECX_02 + 100) = 0;
                  local_c = local_c + 1;
                  *(undefined4 *)(extraout_ECX_02 + 0x44) = uVar4;
                }
                *(undefined4 *)(iVar8 + 8) = *(undefined4 *)&pCVar3->field_0x30;
              }
              local_20 = local_20 + 1;
            } while (local_20 < *(uint *)&self->field_0x8);
          }
          lVar6 = RemoveDeadCode(*(CProgram **)&self->field_0xe0);
          if ((lVar6 == 0) || (-1 < lVar6)) {
            lVar6 = CompactInstructions(*(CProgram **)&self->field_0xe0);
            if ((lVar6 == 0) || (-1 < lVar6)) {
              ReadWriteInfo(*(CProgram **)&self->field_0xe0);
              lVar6 = RemoveDeadCode(self);
              if ((lVar6 == 0) || (-1 < lVar6)) {
                lVar6 = CompactInstructions(self);
                if ((lVar6 == 0) || (-1 < lVar6)) {
                  lVar6 = CompactArguments(self);
                  if ((lVar6 == 0) || (-1 < lVar6)) {
                    if (uVar13 != 0xffffffff) {
                      uVar14 = 0;
                      uVar7 = 0xffffffff;
                      if (*(int *)&self->field_0x8 != 0) {
                        do {
                          iVar12 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar14 * 4);
                          if ((*(uint *)(iVar12 + 4) == uVar13) && (*(uint *)(iVar12 + 0xc) < uVar7)
                             ) {
                            uVar7 = *(uint *)(iVar12 + 0xc);
                          }
                          uVar14 = uVar14 + 1;
                        } while (uVar14 < *(uint *)&self->field_0x8);
                        if (uVar7 != 0xffffffff) {
                          uVar14 = 0;
                          do {
                            iVar12 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar14 * 4);
                            if ((*(uint *)(iVar12 + 4) == uVar13) && (*(int *)(iVar12 + 0xc) != -1))
                            {
                              *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) - uVar7;
                            }
                            uVar14 = uVar14 + 1;
                          } while (uVar14 < *(uint *)&self->field_0x8);
                        }
                      }
                    }
                    lVar6 = 0;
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
    lVar6 = 1;
  }
  return lVar6;
}

// ==========================================================================
// Vectorize
// Address: 10192499   Size: 339 bytes
// Mangled: ?Vectorize@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_Vectorize(void) */

long __thiscall D3DXShader_CProgram_Vectorize(CProgram *self)

{
  CNodeVariable *pCVar1;
  long lVar2;
  uint uVar3;
  
  lVar2 = VectorizeLeft(self);
  if ((lVar2 == 0) || (-1 < lVar2)) {
    lVar2 = VectorizeRight(self);
    if ((lVar2 == 0) || (-1 < lVar2)) {
      lVar2 = SplitRegisters(self,1);
      if ((lVar2 == 0) || (-1 < lVar2)) {
        uVar3 = 0;
        do {
          lVar2 = RemoveDuplicateInstructions(self,1);
          if (lVar2 != 0) {
            if (lVar2 < 0) {
              return lVar2;
            }
            if (lVar2 == 1) break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x100);
        lVar2 = PropagateSwizzles(self);
        if ((lVar2 == 0) || (-1 < lVar2)) {
          lVar2 = CombineInstructions(self);
          if ((lVar2 == 0) || (-1 < lVar2)) {
            pCVar1 = self->vftable->Reschedule;
            CNodeVariable__Print(pCVar1);
            lVar2 = ((code)pCVar1)();
            if ((lVar2 == 0) || (-1 < lVar2)) {
              lVar2 = SplitRegisters(self,0);
              if ((lVar2 == 0) || (-1 < lVar2)) {
                lVar2 = VectorizeLiterals(self);
                if ((lVar2 == 0) || (-1 < lVar2)) {
                  *(undefined4 *)((int)&self->field_0xd8 + 4) = 1;
                  lVar2 = ReorderInstructions(self);
                  if ((lVar2 == 0) || (-1 < lVar2)) {
                    lVar2 = SeparatePhases(self);
                    if ((lVar2 == 0) || (-1 < lVar2)) {
                      lVar2 = PropagateMovs(self);
                      if ((lVar2 == 0) || (-1 < lVar2)) {
                        pCVar1 = self->vftable->Reschedule_0x14;
                        CNodeVariable__Print(pCVar1);
                        lVar2 = ((code)pCVar1)();
                        if ((lVar2 == 0) || (-1 < lVar2)) {
                          pCVar1 = self->vftable->Reschedule_0x18;
                          CNodeVariable__Print(pCVar1);
                          lVar2 = ((code)pCVar1)();
                          if ((lVar2 == 0) || (-1 < lVar2)) {
                            lVar2 = CompactInstructions(self);
                            if ((lVar2 == 0) || (-1 < lVar2)) {
                              lVar2 = CompactArguments(self);
                              if ((lVar2 == 0) || (-1 < lVar2)) {
                                lVar2 = CompactRegisters(self);
                                if ((lVar2 == 0) || (-1 < lVar2)) {
                                  lVar2 = SwizzleRegisters(self);
                                  if ((lVar2 == 0) || (-1 < lVar2)) {
                                    lVar2 = 0;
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
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// CProgram__DeadLinkRemove
// Address: 101925f2   Size: 474 bytes
// Mangled: ?DeadLinkRemove@CProgram@D3DXShader@@AAEJXZ
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_DeadLinkRemove(void) */

long __thiscall D3DXShader_CProgram_DeadLinkRemove(CProgram *self)

{
  int *piVar1;
  int iVar2;
  CInstruction *pCVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint unaff_EDI;
  uint local_24;
  CInstruction *local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  
  local_10 = 0;
  uVar6 = 0;
  piVar1 = (int *)((int)&self->field_0x10 + 4);
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar2 = *(int *)(*piVar1 + uVar6 * 4);
      if (local_10 < *(uint *)(iVar2 + 0xc)) {
        if (*(int *)(iVar2 + 0xc) != -1) {
          local_10 = *(uint *)(iVar2 + 0xc);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x8);
  }
  local_10 = local_10 + 1;
  local_24 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      pCVar3 = *(CInstruction **)(*(int *)&self->field_0x18 + local_24 * 4);
      uVar6 = *(uint *)((int)&pCVar3->field_0x8 + 4);
      if (uVar6 != 0) {
        piVar9 = *(int **)&pCVar3->field_0x10;
        uVar7 = uVar6;
        uVar8 = uVar6;
        do {
          iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar9 * 4);
          if ((*(int *)(iVar2 + 0x44) == -1) &&
             ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x20)
              != 0)) {
            uVar7 = uVar7 - 1;
          }
          piVar9 = piVar9 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        if (uVar7 != uVar6) {
          local_1c = (CInstruction *)0x0;
          if (uVar7 != 0) {
            uVar6 = CBaseProgram__AddInstruction
                              ((CBaseProgram *)self,uVar7 & 0xfffff | 0x10000000,uVar7,uVar7);
            if (uVar6 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            local_1c = *(CInstruction **)(*(int *)&self->field_0x18 + uVar6 * 4);
            CInstruction__Instance(local_1c,pCVar3);
          }
          if (*(int *)((int)&pCVar3->field_0x8 + 4) != 0) {
            local_18 = 0;
            local_14 = 0;
            do {
              iVar2 = *(int *)(*piVar1 + *(int *)(*(int *)&pCVar3->field_0x10 + local_18 * 4) * 4);
              iVar4 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4);
              uVar6 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0x88,local_10,
                                 *(uint *)(iVar2 + 0x10),(double)((ulonglong)unaff_EDI << 0x20));
              if ((*(int *)(iVar2 + 0x44) != -1) || ((*(byte *)(iVar4 + 4) & 0x20) == 0)) {
                *(undefined4 *)(local_14 + *(int *)&GhidraSub(&(local_1c), 0x10, 8)) =
                     *(undefined4 *)(*(int *)&pCVar3->field_0x10 + local_18 * 4);
                *(uint *)(local_14 + *(int *)&GhidraSub(&(local_1c), 0x8, 8)) = uVar6;
                local_14 = local_14 + 4;
              }
              *(uint *)(*(int *)&pCVar3->field_0x10 + local_18 * 4) = uVar6;
              local_18 = local_18 + 1;
            } while (local_18 < *(uint *)((int)&pCVar3->field_0x8 + 4));
          }
          local_10 = local_10 + 1;
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 < *(uint *)((int)&self->field_0x8 + 4));
  }
  uVar6 = 0;
  lVar5 = ReadWriteInfo(self);
  if (-1 < lVar5) {
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4);
        if ((*(int *)(iVar2 + 0x48) == -1) && (*(int *)(iVar2 + 0x54) == -1)) {
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)((int)&self->field_0x70 + 4);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)&self->field_0x8);
    }
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// DelayOutputs
// Address: 101927d2   Size: 705 bytes
// Mangled: ?DelayOutputs@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_DelayOutputs(void) */

long __thiscall D3DXShader_CProgram_DelayOutputs(CProgram *self)

{
  int iVar1;
  int iVar2;
  CInstruction *this_00;
  CInstruction *pCVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  uint extraout_EDX;
  int *piVar8;
  _func_int_uint_uint_void_ptr *p_Var9;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar10;
  uint local_20;
  _func_int_uint_uint_void_ptr *local_18;
  int *local_14;
  int local_10;
  void *local_c;
  _func_int_uint_uint_void_ptr *local_8;
  
  local_c = (void *)0x0;
  ReadWriteInfo(self);
  iVar7 = 0;
  uVar10 = 0;
  local_10 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar10 * 4);
      if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x20) == 0
         ) {
        *(uint *)(iVar1 + 0x30) = uVar10;
      }
      else {
        uVar4 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0x88,0,0,
                           (double)((ulonglong)unaff_EDI << 0x20));
        *(uint *)(iVar1 + 0x30) = uVar4;
        if (uVar4 == 0xffffffff) goto LAB_10192a8c;
        iVar7 = local_10 + 1;
        *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar4 * 4) + 0x14) =
             *(undefined4 *)(iVar1 + 0x14);
        *(undefined4 *)
         (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar1 + 0x30) * 4) + 0x18) =
             *(undefined4 *)(iVar1 + 0x18);
        local_10 = iVar7;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)&self->field_0x8);
    if (iVar7 != 0) {
      RemapArguments(self);
      local_c = operator_new(unaff_EDI,unaff_ESI);
      if (local_c == (void *)0x0) {
LAB_10192a8c:
        lVar5 = -0x7ff8fff2;
        goto LAB_10192a7b;
      }
      p_Var9 = (_func_int_uint_uint_void_ptr *)0x0;
      uVar10 = 0;
      local_18 = (_func_int_uint_uint_void_ptr *)0x0;
      if (*(int *)&self->field_0x8 != 0) {
        do {
          if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                 *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar10 * 4
                                                  ) + 4) * 4) + 4) & 0x20) != 0) {
            *(uint *)((int)local_c + (int)p_Var9 * 4) = uVar10;
            p_Var9 = p_Var9 + 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)&self->field_0x8);
        local_18 = p_Var9;
      }
      HeapSort(local_18,(uint *)self,unaff_EDI,unaff_ESI);
      local_8 = (_func_int_uint_uint_void_ptr *)0x0;
      if (local_18 != (_func_int_uint_uint_void_ptr *)0x0) {
        do {
          iVar7 = *(int *)((int)&self->field_0x10 + 4);
          iVar1 = *(int *)(iVar7 + *(int *)((int)local_c + (int)local_8 * 4) * 4);
          uVar10 = 1;
          p_Var9 = local_8 + 1;
          local_14 = (int *)0x1;
          if (p_Var9 < local_18) {
            piVar8 = (int *)((int)local_c + (int)(local_8 + 1) * 4);
            do {
              iVar2 = *(int *)(iVar7 + *piVar8 * 4);
              if (((*(int *)(iVar1 + 4) != *(int *)(iVar2 + 4)) ||
                  (*(int *)(iVar1 + 8) != *(int *)(iVar2 + 8))) ||
                 (*(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0xc))) break;
              uVar10 = uVar10 + 1;
              piVar8 = piVar8 + 1;
              p_Var9 = p_Var9 + 1;
            } while (p_Var9 < local_18);
            local_14 = (int *)uVar10;
          }
          uVar10 = CBaseProgram__AddInstruction
                             ((CBaseProgram *)self,(uint)local_14 & 0xfffff | 0x10000000,0xffffffff,
                              0xffffffff);
          if (uVar10 == 0xffffffff) goto LAB_10192a8c;
          local_20 = 0;
          this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar10 * 4);
          piVar8 = local_14;
          if (local_14 != (int *)0x0) {
            local_14 = (int *)((int)local_c + (int)local_8 * 4);
            do {
              iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *local_14 * 4);
              iVar1 = *(int *)(iVar7 + 0x30);
              iVar7 = *(int *)(iVar7 + 0x48);
              while (iVar7 != -1) {
                pCVar3 = *(CInstruction **)(*(int *)&self->field_0x18 + iVar7 * 4);
                if (*(int *)((int)&pCVar3->field_0x38 + 4) != 0) {
                  lVar5 = CInstruction__Instance(this_00,pCVar3);
                  piVar8 = (int *)extraout_EDX;
                  if (lVar5 < 0) goto LAB_10192a7b;
                }
                if ((*(uint *)pCVar3->pad_0x0 & 0xfff00000) != 0x10000000) break;
                uVar10 = 0;
                if (*(int *)((int)&pCVar3->field_0x8 + 4) != 0) {
                  piVar6 = *(int **)&pCVar3->field_0x10;
                  do {
                    if (iVar1 == *piVar6) break;
                    uVar10 = uVar10 + 1;
                    piVar6 = piVar6 + 1;
                  } while (uVar10 < *(uint *)((int)&pCVar3->field_0x8 + 4));
                }
                iVar1 = *(int *)(*(int *)&pCVar3->field_0x8 + uVar10 * 4);
                iVar7 = *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar1 * 4) + 0x48);
              }
              if (*(int *)((int)&this_00->field_0x38 + 4) != 0) break;
              local_14 = local_14 + 1;
              local_20 = local_20 + 1;
            } while (local_20 < piVar8);
          }
          if (piVar8 != (int *)0x0) {
            piVar6 = (int *)((int)local_c + (int)local_8 * 4);
            uVar10 = 0;
            do {
              *(undefined4 *)(*(int *)&this_00->field_0x8 + uVar10 * 4) =
                   *(undefined4 *)
                    (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar6 * 4) + 0x30);
              iVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              *(int *)(*(int *)&this_00->field_0x10 + uVar10 * 4) = iVar7;
              uVar10 = uVar10 + 1;
            } while (uVar10 < piVar8);
          }
          local_8 = local_8 + (int)piVar8;
        } while (local_8 < local_18);
      }
    }
  }
  lVar5 = 0;
LAB_10192a7b:
  BasePrivate__Delete(local_c);
  return lVar5;
}

// ==========================================================================
// SimplifyInstructions
// Address: 10192a99   Size: 3413 bytes
// Mangled: ?SimplifyInstructions@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_SimplifyInstructions(void) */

long __thiscall D3DXShader_CProgram_SimplifyInstructions(CProgram *self)

{
  int *piVar1;
  CInstruction *this_00;
  uint *puVar2;
  CArgument *pCVar3;
  uint *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  CInstruction *pCVar9;
  long lVar10;
  CProgram *this_01;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint extraout_ECX;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  bool bVar20;
  uint local_58;
  uint local_54;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  bVar20 = false;
  bVar5 = false;
  IdentityRemap(self);
  ReadWriteInfo(this_01);
  local_54 = 0xffffffff;
  local_48 = 0xffffffff;
  local_4c = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    local_58 = 0x2000000;
    do {
      this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + local_4c * 4);
      uVar11 = *(uint *)this_00->pad_0x0 & 0xfff00000;
      if (uVar11 != 0) {
        uVar12 = *(uint *)&self->field_0x8;
        if (uVar11 == 0x11000000) {
          uVar11 = *(uint *)(this_00->pad_0x0 + 4);
          uVar12 = 0;
          if (uVar11 != 0) {
            piVar15 = *(int **)&this_00->field_0x8;
            iVar14 = *(int *)((int)&self->field_0x10 + 4);
            do {
              if ((**(byte **)(iVar14 + *(int *)(*(int *)(iVar14 + *piVar15 * 4) + 0x30) * 4) & 4)
                  == 0) break;
              uVar12 = uVar12 + 1;
              piVar15 = piVar15 + 1;
            } while (uVar12 < uVar11);
          }
          bVar20 = bVar5;
          if (uVar12 != uVar11) goto LAB_10193108;
          *(undefined4 *)this_00->pad_0x0 = 0;
          *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
          *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
LAB_10193499:
          bVar5 = true;
          bVar20 = bVar5;
        }
        else {
          uVar6 = *(uint *)this_00->pad_0x0 & 0xf0000000;
          if (uVar6 == 0x10000000) {
            local_20 = 0;
            local_38 = 0;
            uVar11 = 0;
            if (*(int *)((int)&this_00->field_0x8 + 4) != 0) {
              do {
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                uVar11 = *(uint *)(*(int *)&this_00->field_0x10 + local_38 * 4);
                uVar12 = *(uint *)(*(int *)(iVar14 + *(int *)(*(int *)&this_00->field_0x8 +
                                                             local_38 * 4) * 4) + 0x30);
                uVar6 = *(uint *)this_00->pad_0x0 & 0xfff00000;
                if ((uVar6 == 0x10000000) || (uVar6 == 0x10100000)) {
                  puVar4 = *(uint **)(iVar14 + uVar11 * 4);
                  puVar2 = *(uint **)(iVar14 + uVar12 * 4);
                  uVar6 = *puVar4;
                  uVar7 = 0x2000000;
                  uVar16 = *puVar2 | uVar6;
                  uVar17 = uVar16 & 0xe000000;
                  if (((uVar16 & 0x2000000) == 0) && (uVar7 = 0x4000000, (uVar16 & 0x4000000) == 0))
                  {
                    if ((uVar16 & 0x8000000) != 0) {
                      uVar17 = 0x8000000;
                    }
                  }
                  else {
                    uVar17 = uVar7;
                  }
                  if (uVar17 != (uVar6 & 0xe000000)) {
                    *puVar4 = uVar6 & 0xf1ffffff | uVar17;
                    bVar5 = true;
                  }
                  if (((uVar17 != (*puVar2 & 0xe000000)) &&
                      ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + puVar2[1] * 4) + 4) & 2) != 0
                      )) && (puVar2[0x17] == 1)) {
                    bVar5 = true;
                    *puVar2 = *puVar2 & 0xf1ffffff | uVar17;
                  }
                }
                lVar10 = SimplifyUnary(self,this_00,uVar11,uVar12);
                if (lVar10 < 0) goto LAB_101937df;
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                uVar12 = *(uint *)(*(int *)(iVar14 + uVar11 * 4) + 0x30);
                if (uVar12 == uVar11) {
                  local_20 = local_20 + 1;
                }
                else {
                  iVar14 = *(int *)(iVar14 + uVar12 * 4);
                  if (*(int *)(iVar14 + 0x30) == -1) {
                    *(uint *)(iVar14 + 0x30) = uVar12;
                  }
                }
                uVar11 = *(uint *)((int)&this_00->field_0x8 + 4);
                local_38 = local_38 + 1;
              } while (local_38 < uVar11);
              bVar20 = bVar5;
            }
            if (local_20 == uVar11) goto LAB_10193108;
            uVar12 = 0;
            uVar6 = 0;
            if (uVar11 == 0) {
LAB_10192d20:
              uVar11 = 0;
            }
            else {
              do {
                iVar14 = *(int *)(*(int *)&this_00->field_0x10 + uVar6 * 4);
                iVar19 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar14 * 4);
                if (*(int *)(iVar19 + 0x30) == iVar14) {
                  *(int *)(*(int *)&this_00->field_0x10 + uVar12 * 4) = iVar14;
                  *(undefined4 *)(*(int *)&this_00->field_0x8 + uVar12 * 4) =
                       *(undefined4 *)(*(int *)&this_00->field_0x8 + uVar6 * 4);
                  uVar12 = uVar12 + 1;
                }
                else {
                  iVar14 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)(iVar19 + 0x30) * 4);
                  if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar14 + 4) * 4) + 4
                                 ) & 2) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar19 + 0x60);
                    *(undefined4 *)(iVar14 + 100) =
                         *(undefined4 *)
                          (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)(*(int *)&this_00->field_0x10 + uVar6 * 4) * 4) + 100);
                  }
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(uint *)((int)&this_00->field_0x8 + 4));
              if (uVar12 == 0) goto LAB_10192d20;
              uVar11 = (*(uint *)this_00->pad_0x0 ^ uVar12) & 0xfffff ^ *(uint *)this_00->pad_0x0;
            }
            *(uint *)this_00->pad_0x0 = uVar11;
            *(uint *)(this_00->pad_0x0 + 4) = uVar12;
            *(uint *)((int)&this_00->field_0x8 + 4) = uVar12;
            goto LAB_10193499;
          }
          if (uVar6 == 0x20000000) {
            uVar11 = *(uint *)((int)&this_00->field_0x8 + 4);
            local_20 = 0;
            local_30 = 0;
            uVar6 = 0;
            if (uVar11 != 0) {
              do {
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                uVar6 = *(uint *)(*(int *)&this_00->field_0x10 + local_30 * 4);
                uVar17 = *(uint *)(*(int *)(iVar14 + *(int *)(*(int *)&this_00->field_0x8 +
                                                             local_30 * 4) * 4) + 0x30);
                uVar11 = *(uint *)(*(int *)(iVar14 + *(int *)(*(int *)&this_00->field_0x8 +
                                                             (local_30 + uVar11) * 4) * 4) + 0x30);
                uVar7 = *(uint *)this_00->pad_0x0 & 0xfff00000;
                if ((uVar7 == 0x20000000) || (uVar7 == 0x20100000)) {
                  puVar4 = *(uint **)(iVar14 + uVar17 * 4);
                  puVar2 = *(uint **)(iVar14 + uVar11 * 4);
                  uVar7 = *puVar4;
                  uVar8 = 0x8000000;
                  uVar18 = *puVar2 | uVar7;
                  uVar16 = uVar18 & 0xe000000;
                  if (((uVar18 & 0x8000000) == 0) && (uVar8 = 0x4000000, (uVar18 & 0x4000000) == 0))
                  {
                    if ((uVar18 & 0x2000000) != 0) {
                      uVar16 = 0x2000000;
                    }
                  }
                  else {
                    uVar16 = uVar8;
                  }
                  uVar16 = uVar16 | **(uint **)(iVar14 + uVar6 * 4) & 0xe000000;
                  uVar8 = 0x2000000;
                  if (((uVar16 & 0x2000000) == 0) && (uVar8 = 0x4000000, (uVar16 & 0x4000000) == 0))
                  {
                    if ((uVar16 & 0x8000000) != 0) {
                      uVar16 = 0x8000000;
                    }
                  }
                  else {
                    uVar16 = uVar8;
                  }
                  if (((uVar16 != (uVar7 & 0xe000000)) &&
                      ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + puVar4[1] * 4) + 4) & 2) != 0
                      )) && (puVar4[0x17] == 1)) {
                    bVar5 = true;
                    *puVar4 = uVar7 & 0xf1ffffff | uVar16;
                  }
                  if (((uVar16 != (*puVar2 & 0xe000000)) &&
                      ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + puVar2[1] * 4) + 4) & 2) != 0
                      )) && (puVar2[0x17] == 1)) {
                    bVar5 = true;
                    *puVar2 = *puVar2 & 0xf1ffffff | uVar16;
                  }
                }
                lVar10 = SimplifyBinary(self,this_00,uVar6,uVar17,uVar11);
                if (lVar10 < 0) goto LAB_101937df;
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                uVar11 = *(uint *)(*(int *)(iVar14 + uVar6 * 4) + 0x30);
                if (uVar11 == uVar6) {
                  local_20 = local_20 + 1;
                }
                else {
                  iVar14 = *(int *)(iVar14 + uVar11 * 4);
                  if (*(int *)(iVar14 + 0x30) == -1) {
                    *(uint *)(iVar14 + 0x30) = uVar11;
                  }
                }
                uVar11 = *(uint *)((int)&this_00->field_0x8 + 4);
                local_30 = local_30 + 1;
                uVar6 = uVar11;
              } while (local_30 < uVar11);
            }
            bVar20 = bVar5;
            if (local_20 == uVar6) goto LAB_10193108;
            uVar11 = *(uint *)this_00->pad_0x0 & 0xfffff;
            bVar20 = false;
            if (uVar11 != 0) {
              piVar15 = *(int **)&this_00->field_0x10;
              iVar14 = *(int *)((int)&self->field_0x10 + 4);
              iVar19 = 0;
              local_28 = uVar11;
              do {
                iVar13 = *piVar15;
                piVar15 = piVar15 + 1;
                piVar1 = (int *)(iVar14 + *(int *)(*(int *)(iVar14 + iVar13 * 4) + 0x30) * 4);
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                iVar13 = iVar19 + 1;
                if (*(uint *)(*piVar1 + 0x48) == local_4c) {
                  iVar13 = iVar19;
                }
                local_28 = local_28 - 1;
                iVar19 = iVar13;
              } while (local_28 != 0);
              if (((iVar13 != 0) &&
                  (iVar14 = *(int *)((int)&this_00->field_0x8 + 4), iVar13 != iVar14)) &&
                 (local_20 == iVar14 - iVar13)) {
                uVar6 = uVar11 - iVar13;
                pCVar9 = CInstruction__operator_new(unaff_EDI,unaff_ESI);
                if ((pCVar9 == (CInstruction *)0x0) ||
                   (pCVar9 = (CInstruction *)CInstruction__CInstruction(pCVar9),
                   pCVar9 == (CInstruction *)0x0)) goto LAB_101937df;
                CInstruction__Initialize
                          (pCVar9,(*(uint *)this_00->pad_0x0 ^ uVar6) & 0xfffff ^
                                  *(uint *)this_00->pad_0x0,uVar6 * 2,uVar6,0);
                CInstruction__Instance(pCVar9,this_00);
                local_30 = 0;
                local_44 = 0;
                local_40 = uVar6 * 4;
                local_34 = uVar11 << 2;
                do {
                  iVar14 = *(int *)((int)&self->field_0x10 + 4);
                  iVar19 = *(int *)(iVar14 + *(int *)(*(int *)&this_00->field_0x10 + local_30 * 4) *
                                             4);
                  if (*(uint *)(*(int *)(iVar14 + *(int *)(iVar19 + 0x30) * 4) + 0x48) == local_4c)
                  {
                    *(undefined4 *)(local_44 + *(int *)&pCVar9->field_0x8) =
                         *(undefined4 *)(*(int *)&this_00->field_0x8 + local_30 * 4);
                    *(undefined4 *)(local_40 + *(int *)&pCVar9->field_0x8) =
                         *(undefined4 *)(local_34 + *(int *)&this_00->field_0x8);
                    *(undefined4 *)(local_44 + *(int *)&pCVar9->field_0x10) =
                         *(undefined4 *)(*(int *)&this_00->field_0x10 + local_30 * 4);
                    local_44 = local_44 + 4;
                    local_40 = local_40 + 4;
                  }
                  else {
                    *(undefined4 *)(iVar19 + 0x48) = 0xffffffff;
                  }
                  local_34 = local_34 + 4;
                  local_30 = local_30 + 1;
                } while (local_30 < uVar11);
                CInstruction__Initialize(this_00,pCVar9);
                CInstruction___scalar_deleting_destructor_(pCVar9,extraout_ECX);
                if (extraout_EDX < 0) goto LAB_101937df;
                bVar20 = local_20 == uVar6;
              }
            }
            if ((local_20 == 0) && (uVar11 = 1, 1 < *(uint *)((int)&this_00->field_0x8 + 4))) {
              iVar14 = *(int *)((int)&self->field_0x10 + 4);
              do {
                if (*(int *)(*(int *)(iVar14 + *(int *)(*(int *)(iVar14 + **(int **)&this_00->
                                                  field_0x10 * 4) + 0x30) * 4) + 4) !=
                    *(int *)(*(int *)(iVar14 + *(int *)(*(int *)(iVar14 + (*(int **)&this_00->
                                                  field_0x10)[uVar11] * 4) + 0x30) * 4) + 4)) {
                  local_20 = *(uint *)((int)&this_00->field_0x8 + 4);
                  break;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)((int)&this_00->field_0x8 + 4));
            }
            if (bVar20) goto LAB_10193499;
            iVar14 = *(int *)((int)&this_00->field_0x8 + 4);
            if (local_20 != 0) {
              uVar11 = 0;
              if (iVar14 != 0) {
                do {
                  uVar6 = *(uint *)(*(int *)&this_00->field_0x10 + uVar11 * 4);
                  iVar14 = *(int *)((int)&self->field_0x10 + 4);
                  puVar4 = *(uint **)(iVar14 + uVar6 * 4);
                  if (puVar4[0xc] != uVar6) {
                    uVar17 = **(uint **)(iVar14 + puVar4[0xc] * 4) & 0xf1ffffff | *puVar4;
                    if (*puVar4 != uVar17) {
                      *puVar4 = uVar17;
                      bVar5 = true;
                    }
                    *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4) + 0x30) =
                         uVar6;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(uint *)((int)&this_00->field_0x8 + 4));
              }
              uVar11 = uVar12;
              if (uVar12 < *(uint *)&self->field_0x8) {
                do {
                  pCVar3 = *(CArgument **)(*(int *)((int)&self->field_0x10 + 4) + uVar11 * 4);
                  if (pCVar3 != (CArgument *)0x0) {
                    CArgument___scalar_deleting_destructor_(pCVar3,(uint)pCVar3);
                    uVar11 = extraout_EDX_00;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(uint *)&self->field_0x8);
              }
              goto LAB_10193102;
            }
            uVar11 = 0;
            if (iVar14 != 0) {
              do {
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                iVar19 = *(int *)(iVar14 + *(int *)(*(int *)&this_00->field_0x10 + uVar11 * 4) * 4);
                iVar14 = *(int *)(iVar14 + *(int *)(iVar19 + 0x30) * 4);
                if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar14 + 4) * 4) + 4)
                     & 2) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar19 + 0x60);
                  *(undefined4 *)(iVar14 + 100) =
                       *(undefined4 *)
                        (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                 *(int *)(*(int *)&this_00->field_0x10 + uVar11 * 4) * 4) + 100);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)((int)&this_00->field_0x8 + 4));
            }
LAB_10193226:
            *(undefined4 *)this_00->pad_0x0 = 0;
            *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
            *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
            goto LAB_10193499;
          }
          if (uVar6 == 0x30000000) {
            uVar11 = *(uint *)((int)&this_00->field_0x8 + 4);
            local_30 = 0;
            local_20 = 0;
            uVar6 = 0;
            if (uVar11 != 0) {
              do {
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                uVar6 = *(uint *)(*(int *)&this_00->field_0x10 + local_20 * 4);
                iVar19 = *(int *)&this_00->field_0x8;
                uVar17 = *(uint *)(*(int *)(iVar14 + *(int *)(iVar19 + local_20 * 4) * 4) + 0x30);
                uVar7 = *(uint *)(*(int *)(iVar14 + *(int *)(iVar19 + (local_20 + uVar11) * 4) * 4)
                                 + 0x30);
                uVar11 = *(uint *)(*(int *)(iVar14 + *(int *)(iVar19 + (local_20 + uVar11 * 2) * 4)
                                                     * 4) + 0x30);
                if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x30000000) {
                  puVar4 = *(uint **)(iVar14 + uVar11 * 4);
                  puVar2 = *(uint **)(iVar14 + uVar7 * 4);
                  uVar16 = *puVar2;
                  uVar8 = *puVar4 | uVar16;
                  if ((uVar8 & 0x8000000) == 0) {
                    if ((uVar8 & 0x4000000) == 0) {
                      uVar18 = uVar8 & 0xe000000;
                      if ((uVar8 & 0x2000000) != 0) {
                        uVar18 = local_58;
                      }
                    }
                    else {
                      uVar18 = 0x4000000;
                    }
                  }
                  else {
                    uVar18 = 0x8000000;
                  }
                  uVar18 = uVar18 | **(uint **)(iVar14 + uVar6 * 4) & 0xe000000;
                  uVar8 = 0x2000000;
                  if (((uVar18 & 0x2000000) == 0) && (uVar8 = 0x4000000, (uVar18 & 0x4000000) == 0))
                  {
                    if ((uVar18 & 0x8000000) != 0) {
                      uVar18 = 0x8000000;
                    }
                  }
                  else {
                    uVar18 = uVar8;
                  }
                  if (((uVar18 != (uVar16 & 0xe000000)) &&
                      ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + puVar2[1] * 4) + 4) & 2) != 0
                      )) && (puVar2[0x17] == 1)) {
                    bVar5 = true;
                    *puVar2 = uVar16 & 0xf1ffffff | uVar18;
                  }
                  if (((uVar18 != (*puVar4 & 0xe000000)) &&
                      ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + puVar4[1] * 4) + 4) & 2) != 0
                      )) && (puVar4[0x17] == 1)) {
                    bVar5 = true;
                    *puVar4 = *puVar4 & 0xf1ffffff | uVar18;
                  }
                }
                lVar10 = SimplifyTernary(self,this_00,uVar6,uVar17,uVar7,uVar11);
                if (lVar10 < 0) goto LAB_101937df;
                iVar14 = *(int *)((int)&self->field_0x10 + 4);
                uVar11 = *(uint *)(*(int *)(iVar14 + uVar6 * 4) + 0x30);
                if (uVar11 == uVar6) {
                  local_30 = local_30 + 1;
                }
                else {
                  iVar14 = *(int *)(iVar14 + uVar11 * 4);
                  if (*(int *)(iVar14 + 0x30) == -1) {
                    *(uint *)(iVar14 + 0x30) = uVar11;
                  }
                }
                uVar11 = *(uint *)((int)&this_00->field_0x8 + 4);
                local_20 = local_20 + 1;
              } while (local_20 < uVar11);
              uVar6 = uVar11;
              bVar20 = bVar5;
            }
            if (local_30 != uVar6) {
              if (local_30 == 0) {
                uVar11 = 1;
                if (uVar6 < 2) {
                  uVar11 = 0;
                  if (uVar6 != 0) goto LAB_1019343e;
                }
                else {
                  iVar14 = *(int *)((int)&self->field_0x10 + 4);
                  do {
                    if (*(int *)(*(int *)(iVar14 + *(int *)(*(int *)(iVar14 + **(int **)&this_00->
                                                  field_0x10 * 4) + 0x30) * 4) + 4) !=
                        *(int *)(*(int *)(iVar14 + *(int *)(*(int *)(iVar14 + *(int *)(*(int *)&
                                                  this_00->field_0x10 + uVar11 * 4) * 4) + 0x30) * 4
                                         ) + 4)) {
                      uVar11 = 0;
                      goto LAB_101934a7;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar6);
                  uVar11 = 0;
LAB_1019343e:
                  do {
                    iVar14 = *(int *)((int)&self->field_0x10 + 4);
                    iVar19 = *(int *)(iVar14 + *(int *)(*(int *)&this_00->field_0x10 + uVar11 * 4) *
                                               4);
                    iVar14 = *(int *)(iVar14 + *(int *)(iVar19 + 0x30) * 4);
                    if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar14 + 4) * 4) +
                                   4) & 2) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar19 + 0x60);
                      *(undefined4 *)(iVar14 + 100) =
                           *(undefined4 *)
                            (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                     *(int *)(*(int *)&this_00->field_0x10 + uVar11 * 4) * 4) + 100)
                      ;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < *(uint *)((int)&this_00->field_0x8 + 4));
                }
                *(undefined4 *)this_00->pad_0x0 = 0;
                *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
                *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
                goto LAB_10193499;
              }
              uVar11 = 0;
              if (uVar6 != 0) {
LAB_101934a7:
                do {
                  uVar6 = *(uint *)(*(int *)&this_00->field_0x10 + uVar11 * 4);
                  iVar14 = *(int *)((int)&self->field_0x10 + 4);
                  puVar4 = *(uint **)(iVar14 + uVar6 * 4);
                  if (puVar4[0xc] != uVar6) {
                    uVar17 = **(uint **)(iVar14 + puVar4[0xc] * 4) & 0xf1ffffff | *puVar4;
                    if (*puVar4 != uVar17) {
                      *puVar4 = uVar17;
                      bVar5 = true;
                    }
                    *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4) + 0x30) =
                         uVar6;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(uint *)((int)&this_00->field_0x8 + 4));
              }
              uVar11 = uVar12;
              if (uVar12 < *(uint *)&self->field_0x8) {
                do {
                  pCVar3 = *(CArgument **)(*(int *)((int)&self->field_0x10 + 4) + uVar11 * 4);
                  if (pCVar3 != (CArgument *)0x0) {
                    CArgument___scalar_deleting_destructor_(pCVar3,(uint)pCVar3);
                    uVar11 = extraout_EDX_01;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(uint *)&self->field_0x8);
              }
LAB_10193102:
              *(uint *)&self->field_0x8 = uVar12;
              bVar20 = bVar5;
            }
          }
          else if (uVar11 == 0x50000000) {
            lVar10 = SimplifyDotProduct(self,this_00,1);
            if (lVar10 < 0) goto LAB_101937df;
            iVar14 = *(int *)((int)&self->field_0x10 + 4);
            bVar5 = bVar20;
            if (lVar10 != 1) {
              bVar5 = true;
            }
            iVar19 = *(int *)(iVar14 + **(int **)&this_00->field_0x10 * 4);
            iVar13 = *(int *)(iVar19 + 0x30);
            bVar20 = bVar5;
            if (iVar13 != **(int **)&this_00->field_0x10) {
              iVar14 = *(int *)(iVar14 + iVar13 * 4);
              if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar14 + 4) * 4) + 4) &
                   2) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar19 + 0x60);
                *(undefined4 *)(iVar14 + 100) =
                     *(undefined4 *)
                      (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                               **(int **)&this_00->field_0x10 * 4) + 100);
              }
              *(undefined4 *)this_00->pad_0x0 = 0;
              *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
              *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
            }
          }
          else if (*(int *)this_00->pad_0x0 == 0x50100004) {
            piVar15 = *(int **)&this_00->field_0x8;
            iVar14 = *(int *)((int)&self->field_0x10 + 4);
            local_18[3] = 1;
            local_18[0] = 1;
            iVar19 = *(int *)(iVar14 + *piVar15 * 4);
            iVar14 = *(int *)(iVar14 + piVar15[1] * 4);
            iVar13 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + piVar15[3] * 4);
            if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar19 + 4) * 4) + 4) &
                 0x100) == 0) || (*(int *)(iVar19 + 8) != -1)) {
              local_18[1] = -1;
              if (*(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)(*(int *)&this_00->field_0x10 + 4) * 4) + 0x5c) == 0) {
                local_18[1] = 0;
              }
LAB_10193685:
              local_18[2] = -1;
              if (*(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)(*(int *)&this_00->field_0x10 + 8) * 4) + 0x5c) == 0) {
                local_18[2] = 0;
              }
              bVar20 = bVar5;
              if ((local_18[1] == -1) || (local_18[2] == -1)) goto LAB_10193108;
            }
            else if (*(double *)(iVar19 + 0x20) <= 0.0) {
              local_18[1] = 0;
LAB_10193662:
              local_18[2] = 0;
            }
            else {
              local_18[1] = 2;
              if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar14 + 4) * 4) + 4) &
                   0x100) == 0) || (*(int *)(iVar14 + 8) != -1)) goto LAB_10193685;
              if (*(double *)(iVar14 + 0x20) <= 0.0) goto LAB_10193662;
              if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar13 + 4) * 4) + 4) &
                   0x100) == 0) || (*(int *)(iVar13 + 8) != -1)) goto LAB_10193685;
              if (*(double *)(iVar13 + 0x20) == 0.0) {
                local_18[2] = 1;
              }
              else {
                if (*(double *)(iVar13 + 0x20) != 1.0) goto LAB_10193685;
                local_18[2] = 3;
              }
            }
            uVar11 = 0;
            do {
              iVar14 = *(int *)((int)local_18 + uVar11);
              if (iVar14 == 0) {
                uVar12 = local_48;
                if (local_48 == 0xffffffff) {
                  uVar12 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                      (double)((ulonglong)unaff_EDI << 0x20));
                  local_48 = uVar12;
LAB_10193740:
                  *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar12 * 4) + 0x30) =
                       uVar12;
                }
LAB_10193749:
                iVar14 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                 *(int *)(*(int *)&this_00->field_0x10 + uVar11) * 4);
LAB_10193755:
                *(uint *)(iVar14 + 0x30) = uVar12;
              }
              else {
                if (iVar14 == 1) {
                  uVar12 = local_54;
                  if (local_54 == 0xffffffff) {
                    uVar12 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                        (double)CONCAT44(unaff_EDI,0x3ff00000));
                    local_54 = uVar12;
                    goto LAB_10193740;
                  }
                  goto LAB_10193749;
                }
                if (iVar14 == 2) {
                  iVar14 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)(*(int *)&this_00->field_0x10 + uVar11) * 4);
                  uVar12 = **(uint **)&this_00->field_0x8;
                  goto LAB_10193755;
                }
                if (iVar14 == 3) {
                  iVar14 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)(*(int *)&this_00->field_0x10 + uVar11) * 4);
                  uVar12 = *(uint *)(*(int *)&this_00->field_0x8 + 4);
                  goto LAB_10193755;
                }
              }
              iVar14 = *(int *)((int)&self->field_0x10 + 4);
              iVar19 = *(int *)(iVar14 + *(int *)(*(int *)&this_00->field_0x10 + uVar11) * 4);
              iVar14 = *(int *)(iVar14 + *(int *)(iVar19 + 0x30) * 4);
              if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar14 + 4) * 4) + 4) &
                   2) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar19 + 0x60);
                *(undefined4 *)(iVar14 + 100) =
                     *(undefined4 *)
                      (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                               *(int *)(*(int *)&this_00->field_0x10 + uVar11) * 4) + 100);
              }
              uVar11 = uVar11 + 4;
            } while (uVar11 < 0x10);
            goto LAB_10193226;
          }
        }
LAB_10193108:
        uVar11 = *(uint *)((int)&this_00->field_0x8 + 4);
        if (uVar11 != 0) {
          local_24 = 0;
          if (uVar11 != 0) {
            iVar14 = *(int *)((int)&self->field_0x10 + 4);
            piVar15 = *(int **)&this_00->field_0x10;
            do {
              puVar4 = *(uint **)(iVar14 + *piVar15 * 4);
              uVar12 = *puVar4;
              if ((((uVar12 & 0x40) != 0) ||
                  ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar4[1] * 4) + 4) & 0x11028) !=
                   0)) || (((byte)uVar12 & 0xc) != 0xc)) break;
              piVar15 = piVar15 + 1;
              local_24 = local_24 + 1;
              iVar14 = *(int *)((int)&self->field_0x10 + 4);
            } while (local_24 < uVar11);
            bVar20 = bVar5;
            if (local_24 == uVar11) {
              if (local_48 == 0xffffffff) {
                local_48 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                      (double)((ulonglong)unaff_EDI << 0x20));
                *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + local_48 * 4) + 0x30) =
                     local_48;
              }
              uVar11 = 0;
              if (*(int *)((int)&this_00->field_0x8 + 4) != 0) {
                do {
                  iVar14 = uVar11 * 4;
                  uVar11 = uVar11 + 1;
                  *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                    *(int *)(*(int *)&this_00->field_0x10 + iVar14) * 4) + 0x30) =
                       local_48;
                } while (uVar11 < *(uint *)((int)&this_00->field_0x8 + 4));
              }
              *(undefined4 *)this_00->pad_0x0 = 0;
              *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
              *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
              bVar5 = true;
              bVar20 = true;
            }
          }
        }
      }
      local_4c = local_4c + 1;
    } while (local_4c < *(uint *)((int)&self->field_0x8 + 4));
    if (bVar20) {
      RemapArguments(self);
    }
  }
LAB_101937df:
  lVar10 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar10;
}

// ==========================================================================
// RemoveDeadCode_Reference
// Address: 101937f4   Size: 95 bytes
// Mangled: ?RemoveDeadCode_Reference@CProgram@D3DXShader@@AAEXII@Z
// ==========================================================================
/* private: void __thiscall D3DXShader_CProgram_RemoveDeadCode_Reference(unsigned int,unsigned
   int) */

void D3DXShader_CProgram_RemoveDeadCode_Reference(CProgram *self,uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    do {
      iVar1 = *(int *)((int)&self->field_0x10 + 4);
      if ((param_1 == 0xffffffff) ||
         (uVar2 = *(uint *)(*(int *)(iVar1 + param_1 * 4) + 0x38), uVar2 == 0xffffffff)) {
        uVar2 = param_1;
      }
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      uVar2 = *(uint *)(iVar1 + 0x54);
      if (*(uint *)(iVar1 + 0x54) < param_2) {
        *(uint *)(iVar1 + 0x54) = param_2;
        uVar2 = param_2;
      }
      if (*(int *)(iVar1 + 8) != -1) {
        RemoveDeadCode_Reference(self,*(uint *)(iVar1 + 8),uVar2);
      }
      param_1 = *(uint *)(iVar1 + 0x14);
    } while ((param_1 != 0xffffffff) && (param_2 = *(uint *)(iVar1 + 0x54), param_2 != 0));
  }
  return;
}

// ==========================================================================
// CProgram__RemoveDeadCode
// Address: 10193859   Size: 1390 bytes
// Mangled: ?RemoveDeadCode@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_RemoveDeadCode(void) */

long __thiscall D3DXShader_CProgram_RemoveDeadCode(CProgram *self)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int *local_8;
  
  bVar4 = false;
  ReadWriteInfo(self);
  uVar11 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar8 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar11 * 4);
      uVar11 = uVar11 + 1;
      *(uint *)(iVar8 + 0x54) =
           -(uint)((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar8 + 4) * 4) + 4) &
                   0x10020) != 0) & 2;
    } while (uVar11 < *(uint *)&self->field_0x8);
  }
  iVar8 = *(int *)((int)&self->field_0x8 + 4);
  while (iVar8 != 0) {
    uVar11 = 0;
    iVar8 = iVar8 + -1;
    puVar1 = *(uint **)(*(int *)&self->field_0x18 + iVar8 * 4);
    if (((*puVar1 & 0xfff00000) == 0x20900000) && (puVar1[3] != 0)) {
      do {
        iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(puVar1[4] + uVar11 * 4) * 4
                        );
        if (*(int *)(iVar9 + 0x54) != 2) {
          *(undefined4 *)(iVar9 + 0x54) = 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < puVar1[3]);
    }
  }
  do {
    bVar3 = false;
    iVar8 = *(int *)((int)&self->field_0x8 + 4);
    if (iVar8 == 0) break;
    do {
      local_8 = (int *)((int)&self->field_0x10 + 4);
      uVar10 = 0;
      iVar8 = iVar8 + -1;
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + iVar8 * 4);
      uVar11 = *puVar1;
      if ((uVar11 & 0xfff00000) != 0) {
        local_10 = uVar10;
        if ((uVar11 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          uVar11 = puVar1[1] / (uVar11 & 0xfffff);
          if (puVar1[3] != 0) {
            do {
              local_1c = 0;
              uVar10 = *(uint *)(puVar1[4] + local_10 * 4);
              uVar7 = *(uint *)(*(int *)(*local_8 + uVar10 * 4) + 0x54);
              if (uVar7 == 1) {
                bVar3 = true;
              }
              RemoveDeadCode_Reference(self,uVar10,uVar7);
              if (uVar11 != 0) {
                do {
                  RemoveDeadCode_Reference
                            (self,*(uint *)(puVar1[2] + (puVar1[3] * local_1c + local_10) * 4),uVar7
                            );
                  local_1c = local_1c + 1;
                } while (local_1c < uVar11);
              }
              local_10 = local_10 + 1;
            } while (local_10 < puVar1[3]);
          }
        }
        else {
          if (puVar1[3] == 0) {
LAB_10193a1e:
            if (puVar1[3] != 0) goto LAB_10193a26;
          }
          else {
            uVar11 = uVar10;
            do {
              local_10 = *(uint *)(*(int *)(*local_8 + *(int *)(puVar1[4] + uVar10 * 4) * 4) + 0x54)
              ;
              uVar10 = uVar10 + 1;
              if (local_10 <= uVar11) {
                local_10 = uVar11;
              }
              uVar11 = local_10;
            } while (uVar10 < puVar1[3]);
            if (local_10 != 1) goto LAB_10193a1e;
            bVar3 = true;
LAB_10193a26:
            local_20 = 0;
            do {
              RemoveDeadCode_Reference(self,*(uint *)(puVar1[4] + local_20 * 4),local_10);
              local_20 = local_20 + 1;
            } while (local_20 < puVar1[3]);
          }
          uVar11 = 0;
          if (puVar1[1] != 0) {
            do {
              RemoveDeadCode_Reference(self,*(uint *)(puVar1[2] + uVar11 * 4),local_10);
              uVar11 = uVar11 + 1;
            } while (uVar11 < puVar1[1]);
          }
        }
      }
    } while (iVar8 != 0);
    if (!bVar3) break;
    bVar3 = false;
    local_1c = 0;
    if (*(int *)((int)&self->field_0x8 + 4) == 0) break;
    do {
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + local_1c * 4);
      if ((*puVar1 & 0xfff00000) == 0x20900000) {
        uVar11 = puVar1[3];
        local_10 = 0;
        if (uVar11 != 0) {
          do {
            if (*(int *)(*(int *)(*local_8 + *(int *)(puVar1[4] + local_10 * 4) * 4) + 0x54) == 1) {
              iVar8 = *(int *)(puVar1[2] + (uVar11 + local_10) * 4);
              if ((iVar8 == -1) ||
                 (iVar9 = *(int *)(*(int *)(*local_8 + iVar8 * 4) + 0x38), iVar9 == -1)) {
                iVar9 = iVar8;
              }
              local_20 = 0;
              iVar8 = *(int *)(*(int *)&self->field_0x18 +
                              *(int *)(*(int *)(*local_8 + iVar9 * 4) + 0x48) * 4);
              if (*(uint *)(iVar8 + 0xc) != 0) {
                piVar5 = *(int **)(iVar8 + 0x10);
                local_20 = 0;
                do {
                  if (*piVar5 == iVar9) break;
                  local_20 = local_20 + 1;
                  piVar5 = piVar5 + 1;
                } while (local_20 < *(uint *)(iVar8 + 0xc));
              }
              iVar8 = *(int *)(*(int *)(iVar8 + 8) + local_20 * 4);
              iVar9 = *local_8;
              if ((iVar8 != -1) &&
                 (iVar2 = *(int *)(*(int *)(iVar9 + iVar8 * 4) + 0x38), iVar2 != -1)) {
                iVar8 = iVar2;
              }
              iVar8 = *(int *)(*(int *)(iVar9 + iVar8 * 4) + 0x54);
              if (iVar8 != 1) {
                *(int *)(*(int *)(iVar9 + *(int *)(puVar1[4] + local_10 * 4) * 4) + 0x54) = iVar8;
                bVar3 = true;
              }
            }
            uVar11 = puVar1[3];
            local_10 = local_10 + 1;
          } while (local_10 < uVar11);
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)((int)&self->field_0x8 + 4));
  } while (bVar3);
  local_1c = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      uVar10 = 0;
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + local_1c * 4);
      uVar11 = *puVar1;
      if ((uVar11 & 0xfff00000) != 0) {
        uVar7 = puVar1[3];
        if ((uVar11 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          uVar6 = puVar1[1] / (uVar11 & 0xfffff);
          local_8 = (int *)0x0;
          local_14 = 0;
          uVar11 = 0;
          if (uVar7 != 0) {
            do {
              iVar8 = *(int *)(puVar1[4] + (int)local_8 * 4);
              if (*(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar8 * 4) + 0x54) == 2)
              {
                *(int *)(puVar1[4] + local_14 * 4) = iVar8;
                local_20 = 0;
                if (uVar6 != 0) {
                  do {
                    *(undefined4 *)(puVar1[2] + (puVar1[3] * local_20 + local_14) * 4) =
                         *(undefined4 *)(puVar1[2] + (puVar1[3] * local_20 + (int)local_8) * 4);
                    local_20 = local_20 + 1;
                  } while (local_20 < uVar6);
                }
                local_14 = local_14 + 1;
              }
              uVar11 = puVar1[3];
              local_8 = (int *)((int)local_8 + 1);
              uVar10 = local_14;
            } while (local_8 < uVar11);
          }
          uVar7 = 0;
          if (uVar10 != uVar11) {
            if (uVar10 != 0) {
              uVar7 = (*puVar1 ^ uVar10) & 0xfffff ^ *puVar1;
            }
            *puVar1 = uVar7;
            local_18 = 1;
            if (1 < uVar6) {
              local_20 = uVar10 << 2;
              do {
                uVar11 = 0;
                if (uVar10 != 0) {
                  uVar7 = local_20;
                  do {
                    iVar8 = puVar1[3] * local_18 + uVar11;
                    uVar11 = uVar11 + 1;
                    *(undefined4 *)(uVar7 + puVar1[2]) = *(undefined4 *)(puVar1[2] + iVar8 * 4);
                    uVar7 = uVar7 + 4;
                  } while (uVar11 < uVar10);
                }
                local_18 = local_18 + 1;
                local_20 = local_20 + uVar10 * 4;
              } while (local_18 < uVar6);
            }
            puVar1[3] = uVar10;
            puVar1[1] = uVar10 * uVar6;
            goto LAB_10193d2f;
          }
        }
        else {
          if (uVar7 != 0) {
            piVar5 = (int *)puVar1[4];
            do {
              if (*(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar5 * 4) + 0x54) == 2
                 ) break;
              uVar10 = uVar10 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar10 < uVar7);
          }
          if (uVar10 == uVar7) {
            *puVar1 = 0;
            puVar1[3] = 0;
            puVar1[1] = 0;
LAB_10193d2f:
            bVar4 = true;
          }
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)((int)&self->field_0x8 + 4));
  }
  uVar11 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar8 = *(int *)((int)&self->field_0x10 + 4);
      puVar1 = *(uint **)(iVar8 + uVar11 * 4);
      if ((uVar11 == 0xffffffff) || (uVar10 = puVar1[0xe], puVar1[0xe] == 0xffffffff)) {
        uVar10 = uVar11;
      }
      if (*(int *)(*(int *)(iVar8 + uVar10 * 4) + 0x54) != 2) {
        uVar10 = *(uint *)((int)&self->field_0x70 + 4);
        uVar7 = puVar1[1];
        if ((uVar10 != uVar7) &&
           ((puVar1[2] != 0xffffffff ||
            ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + uVar7 * 4) + 4) & 0x400) == 0)))) {
          iVar8 = *(int *)(*(int *)&self->field_0x10 + uVar7 * 4);
          if ((*(uint *)(iVar8 + 4) >> 0xb & 1) == 0 || (*(uint *)(iVar8 + 4) & 0x300) == 0) {
            puVar1[1] = uVar10;
            bVar4 = true;
          }
          else {
            *puVar1 = *puVar1 | 0x10000000;
          }
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)&self->field_0x8);
  }
  return (uint)!bVar4;
}

// ==========================================================================
// CProgram__RemoveDuplicateArguments
// Address: 10193dcd   Size: 516 bytes
// Mangled: ?RemoveDuplicateArguments@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_RemoveDuplicateArguments(void) */

long __thiscall D3DXShader_CProgram_RemoveDuplicateArguments(CProgram *self)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  _func_int_uint_uint_void_ptr *p_Var8;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  int *local_1c;
  _func_int_uint_uint_void_ptr *local_18;
  uint local_14;
  
  ReadWriteInfo(self);
  puVar5 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar5 == (uint *)0x0) {
    local_14 = 0x8007000e;
  }
  else {
    p_Var8 = (_func_int_uint_uint_void_ptr *)0x0;
    piVar1 = (int *)((int)&self->field_0x10 + 4);
    bVar4 = false;
    uVar7 = 0;
    local_18 = (_func_int_uint_uint_void_ptr *)0x0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar7 * 4);
        *(uint *)(iVar2 + 0x30) = uVar7;
        if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0xd40)
            == 0x100) {
          puVar5[(int)p_Var8] = uVar7;
          p_Var8 = p_Var8 + 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)&self->field_0x8);
      local_18 = p_Var8;
    }
    HeapSort(local_18,(uint *)self,unaff_EDI,unaff_ESI);
    p_Var8 = (_func_int_uint_uint_void_ptr *)0x1;
    if ((_func_int_uint_uint_void_ptr *)0x1 < local_18) {
      do {
        iVar2 = *piVar1;
        uVar7 = CompareValue(*(int *)(*(int *)(iVar2 + puVar5[(int)(p_Var8 + -1)] * 4) + 0x30),
                             puVar5[(int)p_Var8],(int)self);
        if (uVar7 == 0) {
          bVar4 = true;
          *(undefined4 *)(*(int *)(iVar2 + puVar5[(int)p_Var8] * 4) + 4) =
               *(undefined4 *)((int)&self->field_0x70 + 4);
          iVar2 = *piVar1;
          *(undefined4 *)(*(int *)(iVar2 + puVar5[(int)p_Var8] * 4) + 0x30) =
               *(undefined4 *)(*(int *)(iVar2 + puVar5[(int)(p_Var8 + -1)] * 4) + 0x30);
        }
        p_Var8 = p_Var8 + 1;
      } while (p_Var8 < local_18);
    }
    local_1c = (int *)((int)&self->field_0x10 + 4);
    if (bVar4) {
      RemapArguments(self);
    }
    local_14 = (uint)!bVar4;
    p_Var8 = (_func_int_uint_uint_void_ptr *)0x0;
    uVar7 = 0;
    bVar4 = false;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar2 = *(int *)(*local_1c + uVar7 * 4);
        iVar3 = *(int *)(iVar2 + 4);
        *(uint *)(iVar2 + 0x30) = uVar7;
        if ((*(int *)((int)&self->field_0x70 + 4) != iVar3) &&
           (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + iVar3 * 4) + 4) & 0x40) != 0 ||
            (*(int *)((int)&self->field_0xd8 + 4) != 0)))) {
          puVar5[(int)p_Var8] = uVar7;
          p_Var8 = p_Var8 + 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)&self->field_0x8);
    }
    HeapSort(p_Var8,(uint *)self,unaff_EDI,unaff_ESI);
    local_1c = (int *)0x0;
    if (p_Var8 != (_func_int_uint_uint_void_ptr *)0x0) {
      local_1c = (int *)*puVar5;
    }
    local_18 = (_func_int_uint_uint_void_ptr *)0x1;
    if ((_func_int_uint_uint_void_ptr *)0x1 < p_Var8) {
      do {
        uVar7 = puVar5[(int)local_18];
        uVar6 = CompareRegister((int)local_1c,uVar7,(int)self);
        if (uVar6 == 0) {
          MergeArguments(self,(uint)local_1c,uVar7);
          bVar4 = true;
          *(undefined4 *)
           (*(int *)(*(int *)((int)&self->field_0x10 + 4) + puVar5[(int)local_18] * 4) + 4) =
               *(undefined4 *)((int)&self->field_0x70 + 4);
        }
        else {
          local_1c = (int *)uVar7;
        }
        local_18 = local_18 + 1;
      } while (local_18 < p_Var8);
    }
    if (bVar4) {
      RemapArguments(self);
      local_14 = 0;
    }
    BasePrivate__Delete(puVar5);
  }
  return local_14;
}

// ==========================================================================
// SquishInstructions
// Address: 10193fd7   Size: 1339 bytes
// Mangled: ?SquishInstructions@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_SquishInstructions(void) */

long __thiscall D3DXShader_CProgram_SquishInstructions(CProgram *self)

{
  undefined4 *puVar1;
  CInstruction *this_00;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint local_3c;
  int local_38;
  uint local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  bVar2 = false;
  IdentityRemap(self);
  local_3c = 0;
  if (*(int *)((int)&self->field_0x8 + 4) == 0) {
    return 1;
  }
  do {
    this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + local_3c * 4);
    uVar3 = *(uint *)this_00->pad_0x0 & 0xf0000000;
    if ((0xfffffff < uVar3) && (uVar3 < 0x40000001)) {
      uVar9 = *(uint *)this_00->pad_0x0 & 0xfffff;
      uVar3 = *(uint *)(this_00->pad_0x0 + 4) / uVar9;
      iVar4 = CInstruction__IsSymetric(this_00);
      local_c = 1;
      if (1 < uVar9) {
        local_38 = uVar9 * 0xc;
        local_2c = uVar9 * 8;
        local_1c = uVar9 * 4;
        uVar8 = uVar9;
        local_14 = uVar9;
        do {
          local_1c = local_1c + 4;
          local_2c = local_2c + 4;
          local_38 = local_38 + 4;
          if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                 *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                  *(int *)(*(int *)&this_00->field_0x10 +
                                                          local_c * 4) * 4) + 4) * 4) + 4) & 0x1020)
              == 0) {
            local_34 = uVar9 * 0xc;
            local_10 = 0;
            local_28 = uVar9 << 3;
            local_18 = uVar9 << 2;
            do {
              iVar7 = *(int *)(*(int *)&this_00->field_0x10 + local_10 * 4);
              if ((iVar7 == -1) ||
                 (iVar10 = *(int *)((int)&self->field_0x10 + 4),
                 (*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                    *(int *)(*(int *)(iVar10 + iVar7 * 4) + 4) * 4) + 4) & 0x1020)
                 != 0)) goto LAB_1019437f;
              if (uVar3 == 1) {
                iVar7 = *(int *)(*(int *)&this_00->field_0x8 + local_c * 4);
                if (iVar7 == -1) {
                  iVar7 = -1;
                }
                else {
                  iVar7 = *(int *)(*(int *)(iVar10 + iVar7 * 4) + 0x30);
                }
                iVar6 = *(int *)(*(int *)&this_00->field_0x8 + local_10 * 4);
                if (iVar6 == -1) {
                  iVar10 = -1;
                }
                else {
                  iVar10 = *(int *)(*(int *)(iVar10 + iVar6 * 4) + 0x30);
                }
                bVar11 = iVar7 == iVar10;
LAB_1019437a:
                if (bVar11) goto LAB_101943a0;
              }
              else if (uVar3 == 2) {
                iVar7 = *(int *)&this_00->field_0x8;
                iVar6 = *(int *)(iVar7 + local_c * 4);
                if (iVar6 == -1) {
                  iVar6 = -1;
                }
                else {
                  iVar6 = *(int *)(*(int *)(iVar10 + iVar6 * 4) + 0x30);
                }
                iVar5 = *(int *)(iVar7 + local_10 * 4);
                if (iVar5 == -1) {
                  iVar5 = -1;
                }
                else {
                  iVar5 = *(int *)(*(int *)(iVar10 + iVar5 * 4) + 0x30);
                }
                if (iVar6 == iVar5) {
                  if (*(int *)(iVar7 + local_1c) == -1) {
                    iVar6 = -1;
                  }
                  else {
                    iVar6 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_1c) * 4) + 0x30);
                  }
                  if (*(int *)(iVar7 + local_18) == -1) {
                    iVar5 = -1;
                  }
                  else {
                    iVar5 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_18) * 4) + 0x30);
                  }
                  if (iVar6 != iVar5) goto LAB_1019418c;
LAB_101943a0:
                  MergeArguments(self,*(uint *)(*(int *)&this_00->field_0x10 + local_10 * 4),
                                 *(uint *)(*(int *)&this_00->field_0x10 + local_c * 4));
                  *(undefined4 *)(*(int *)&this_00->field_0x10 + local_c * 4) = 0xffffffff;
                  uVar8 = local_14 - 1;
                  local_14 = uVar8;
                  goto LAB_101943cd;
                }
LAB_1019418c:
                if (iVar4 != 0) {
                  iVar6 = *(int *)(iVar7 + local_c * 4);
                  if (iVar6 == -1) {
                    iVar6 = -1;
                  }
                  else {
                    iVar6 = *(int *)(*(int *)(iVar10 + iVar6 * 4) + 0x30);
                  }
                  if (*(int *)(iVar7 + local_18) == -1) {
                    iVar5 = -1;
                  }
                  else {
                    iVar5 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_18) * 4) + 0x30);
                  }
                  if (iVar6 == iVar5) {
                    if (*(int *)(iVar7 + local_1c) == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_1c) * 4) + 0x30);
                    }
                    iVar7 = *(int *)(iVar7 + local_10 * 4);
                    if (iVar7 == -1) {
                      iVar7 = -1;
                    }
                    else {
                      iVar7 = *(int *)(*(int *)(iVar10 + iVar7 * 4) + 0x30);
                    }
                    if (iVar6 != iVar7) goto LAB_10194201;
                    goto LAB_101943a0;
                  }
                }
              }
              else {
LAB_10194201:
                if (uVar3 == 3) {
                  iVar7 = *(int *)&this_00->field_0x8;
                  iVar6 = *(int *)(iVar7 + local_c * 4);
                  if (iVar6 == -1) {
                    iVar6 = -1;
                  }
                  else {
                    iVar6 = *(int *)(*(int *)(iVar10 + iVar6 * 4) + 0x30);
                  }
                  iVar5 = *(int *)(iVar7 + local_10 * 4);
                  if (iVar5 == -1) {
                    iVar5 = -1;
                  }
                  else {
                    iVar5 = *(int *)(*(int *)(iVar10 + iVar5 * 4) + 0x30);
                  }
                  if (iVar6 == iVar5) {
                    if (*(int *)(iVar7 + local_1c) == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_1c) * 4) + 0x30);
                    }
                    if (*(int *)(iVar7 + local_18) == -1) {
                      iVar5 = -1;
                    }
                    else {
                      iVar5 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_18) * 4) + 0x30);
                    }
                    if (iVar6 == iVar5) {
                      if (*(int *)(iVar7 + local_2c) == -1) {
                        iVar6 = -1;
                      }
                      else {
                        iVar6 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_2c) * 4) + 0x30);
                      }
                      if (*(int *)(iVar7 + local_28) == -1) {
                        iVar7 = -1;
                      }
                      else {
                        iVar7 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_28) * 4) + 0x30);
                      }
                      if (iVar6 == iVar7) goto LAB_101943a0;
                      goto LAB_101942ac;
                    }
                  }
                }
                else {
LAB_101942ac:
                  if (uVar3 == 4) {
                    iVar7 = *(int *)&this_00->field_0x8;
                    iVar6 = *(int *)(iVar7 + local_c * 4);
                    if (iVar6 == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(int *)(iVar10 + iVar6 * 4) + 0x30);
                    }
                    iVar5 = *(int *)(iVar7 + local_10 * 4);
                    if (iVar5 == -1) {
                      iVar5 = -1;
                    }
                    else {
                      iVar5 = *(int *)(*(int *)(iVar10 + iVar5 * 4) + 0x30);
                    }
                    if (iVar6 == iVar5) {
                      if (*(int *)(iVar7 + local_1c) == -1) {
                        iVar6 = -1;
                      }
                      else {
                        iVar6 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_1c) * 4) + 0x30);
                      }
                      if (*(int *)(iVar7 + local_18) == -1) {
                        iVar5 = -1;
                      }
                      else {
                        iVar5 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_18) * 4) + 0x30);
                      }
                      if (iVar6 == iVar5) {
                        if (*(int *)(iVar7 + local_2c) == -1) {
                          iVar6 = -1;
                        }
                        else {
                          iVar6 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_2c) * 4) + 0x30)
                          ;
                        }
                        if (*(int *)(iVar7 + local_28) == -1) {
                          iVar5 = -1;
                        }
                        else {
                          iVar5 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_28) * 4) + 0x30)
                          ;
                        }
                        if (iVar6 == iVar5) {
                          if (*(int *)(iVar7 + local_38) == -1) {
                            iVar6 = -1;
                          }
                          else {
                            iVar6 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_38) * 4) +
                                            0x30);
                          }
                          if (*(int *)(iVar7 + local_34) == -1) {
                            iVar7 = -1;
                          }
                          else {
                            iVar7 = *(int *)(*(int *)(iVar10 + *(int *)(iVar7 + local_34) * 4) +
                                            0x30);
                          }
                          bVar11 = iVar6 == iVar7;
                          goto LAB_1019437a;
                        }
                      }
                    }
                  }
                }
              }
LAB_1019437f:
              local_18 = local_18 + 4;
              local_10 = local_10 + 1;
              local_28 = local_28 + 4;
              local_34 = local_34 + 4;
            } while (local_10 < local_c);
            uVar8 = local_14;
          }
LAB_101943cd:
          local_c = local_c + 1;
        } while (local_c < uVar9);
        if (uVar8 < uVar9) {
          iVar4 = 0;
          local_34 = 0;
          local_38 = 0;
          do {
            iVar10 = local_34 * 4;
            iVar7 = *(int *)(iVar10 + *(int *)&this_00->field_0x10);
            if (iVar7 != -1) {
              *(int *)(iVar4 + *(int *)&this_00->field_0x10) = iVar7;
              if (uVar3 != 0) {
                uVar8 = uVar3;
                do {
                  puVar1 = (undefined4 *)(iVar10 + *(int *)&this_00->field_0x8);
                  iVar10 = iVar10 + uVar9 * 4;
                  *(undefined4 *)(iVar4 + *(int *)&this_00->field_0x8) = *puVar1;
                  iVar4 = iVar4 + uVar9 * 4;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
                iVar4 = local_38;
              }
              iVar4 = iVar4 + 4;
              local_38 = iVar4;
            }
            local_34 = local_34 + 1;
          } while (local_34 < uVar9);
          if (1 < uVar3) {
            local_24 = uVar3 - 1;
            local_2c = local_14 * 4;
            local_28 = uVar9 * 4;
            do {
              if (local_14 != 0) {
                uVar8 = local_14;
                iVar4 = local_28;
                iVar7 = local_2c;
                do {
                  puVar1 = (undefined4 *)(iVar4 + *(int *)&this_00->field_0x8);
                  iVar4 = iVar4 + 4;
                  *(undefined4 *)(iVar7 + *(int *)&this_00->field_0x8) = *puVar1;
                  iVar7 = iVar7 + 4;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
              local_2c = local_2c + local_14 * 4;
              local_28 = local_28 + uVar9 * 4;
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          uVar9 = *(uint *)this_00->pad_0x0;
          *(uint *)((int)&this_00->field_0x8 + 4) = local_14;
          *(uint *)this_00->pad_0x0 = *(uint *)this_00->pad_0x0 ^ (uVar9 ^ local_14) & 0xfffff;
          *(uint *)(this_00->pad_0x0 + 4) = local_14 * uVar3;
          bVar2 = true;
        }
      }
    }
    local_3c = local_3c + 1;
    if (*(uint *)((int)&self->field_0x8 + 4) <= local_3c) {
      if (!bVar2) {
        return 1;
      }
      RemapArguments(self);
      return 0;
    }
  } while( true );
}

// ==========================================================================
// RemoveDuplicateInstructions
// Address: 10194518   Size: 1177 bytes
// Mangled: ?RemoveDuplicateInstructions@CProgram@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_RemoveDuplicateInstructions(int) */

long __thiscall D3DXShader_CProgram_RemoveDuplicateInstructions(CProgram *self,int param_1)

{
  int *piVar1;
  int iVar2;
  CInstruction *this_00;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int extraout_EDX;
  uint uVar10;
  _func_int_uint_uint_void_ptr *p_Var11;
  CD3DXNEW *unaff_ESI;
  int *piVar12;
  uint uVar13;
  uint unaff_EDI;
  bool bVar14;
  _func_int_uint_uint_void_ptr *local_4c;
  _func_int_uint_uint_void_ptr *local_48;
  _func_int_uint_uint_void_ptr *local_44;
  int *local_3c;
  int local_34;
  int *local_30;
  _func_int_uint_uint_void_ptr *local_28;
  uint local_20;
  uint local_1c;
  _func_int_uint_uint_void_ptr *local_18;
  
  local_4c = (_func_int_uint_uint_void_ptr *)0x0;
  local_18 = (_func_int_uint_uint_void_ptr *)0x0;
  puVar6 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar6 == (uint *)0x0) {
    uVar10 = 0x8007000e;
  }
  else {
    piVar1 = (int *)((int)&self->field_0x10 + 4);
    local_30 = (int *)0x0;
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      do {
        puVar9 = *(uint **)(*(int *)&self->field_0x18 + (int)local_30 * 4);
        uVar10 = *puVar9 & 0xfff00000;
        if (((((uVar10 != 0) && (((param_1 == 0 || (puVar9[9] == 0)) && (uVar10 != 0x10f00000)))) &&
             (((uVar10 != 0x20700000 && (uVar10 != 0x11100000)) && (uVar10 != 0x11200000)))) &&
            ((uVar10 != 0x11300000 && (uVar10 != 0x11400000)))) &&
           ((uVar10 != 0x20800000 && ((uVar10 != 0x20900000 && (uVar10 != 0x11500000)))))) {
          uVar10 = puVar9[3];
          uVar8 = 0;
          if (uVar10 != 0) {
            piVar12 = (int *)puVar9[4];
            do {
              if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                     *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                      *piVar12 * 4) + 4) * 4) + 4) & 0x1020) != 0)
              break;
              uVar8 = uVar8 + 1;
              piVar12 = piVar12 + 1;
            } while (uVar8 < uVar10);
            local_4c = local_18;
          }
          if (uVar10 <= uVar8) {
            puVar6[(int)local_4c] = (uint)local_30;
            local_4c = local_4c + 1;
            local_18 = local_4c;
          }
        }
        local_30 = (int *)((int)local_30 + 1);
      } while (local_30 < *(uint *)((int)&self->field_0x8 + 4));
    }
    bVar5 = false;
    while( true ) {
      bVar14 = false;
      IdentityRemap(self);
      HeapSort(local_4c,(uint *)self,unaff_EDI,unaff_ESI);
      if (local_4c == (_func_int_uint_uint_void_ptr *)0x0) break;
      local_28 = (_func_int_uint_uint_void_ptr *)0x1;
      puVar9 = puVar6;
      p_Var11 = local_4c;
      do {
        uVar10 = *puVar9;
        if ((uVar10 != 0xffffffff) && (local_44 = local_28, local_28 < p_Var11)) {
          do {
            uVar8 = puVar6[(int)local_44];
            if (uVar8 != 0xffffffff) {
              if (((uVar8 <= uVar10) ||
                  (iVar7 = CompareDuplicateInstructions(uVar10,uVar8,(int)self), iVar7 != 0)) &&
                 (iVar7 = InstructionIsSubset(uVar8,uVar10,(int)self), iVar7 == 0)) break;
              this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar10 * 4);
              puVar3 = *(undefined4 **)(*(int *)&self->field_0x18 + uVar8 * 4);
              uVar8 = *(uint *)(this_00->pad_0x0 + 4) / (*(uint *)this_00->pad_0x0 & 0xfffff);
              if ((*(uint *)this_00->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
                local_1c = 0;
                if (puVar3[3] != 0) {
                  do {
                    uVar4 = *(uint *)((int)&this_00->field_0x8 + 4);
                    local_20 = 0;
                    if (uVar4 != 0) {
                      local_34 = uVar4 << 2;
                      do {
                        uVar13 = 0;
                        if (uVar8 != 0) {
                          local_3c = (int *)(*(int *)&this_00->field_0x8 + local_20 * 4);
                          local_30 = (int *)(puVar3[2] + local_1c * 4);
                          do {
                            if (*(int *)(*(int *)(*piVar1 + *local_3c * 4) + 0x30) !=
                                *(int *)(*(int *)(*piVar1 + *local_30 * 4) + 0x30)) break;
                            uVar13 = uVar13 + 1;
                            local_30 = local_30 + puVar3[3];
                            local_3c = local_3c + *(int *)((int)&this_00->field_0x8 + 4);
                          } while (uVar13 < uVar8);
                        }
                        if (uVar13 == uVar8) {
LAB_10194840:
                          *(undefined4 *)
                           (*(int *)(*piVar1 + *(int *)(puVar3[4] + local_1c * 4) * 4) + 0x30) =
                               *(undefined4 *)(*(int *)&this_00->field_0x10 + local_20 * 4);
                          break;
                        }
                        iVar7 = CInstruction__IsSymetric(this_00);
                        if (iVar7 != 0) {
                          uVar13 = 0;
                          if (uVar8 != 0) {
                            local_30 = (int *)(*(int *)(extraout_EDX + 8) + local_1c * 4);
                            local_3c = (int *)(*(int *)&this_00->field_0x8 + local_34);
                            do {
                              if (*(int *)(*(int *)(*piVar1 + *local_3c * 4) + 0x30) !=
                                  *(int *)(*(int *)(*piVar1 + *local_30 * 4) + 0x30)) break;
                              uVar13 = uVar13 + 1;
                              local_3c = local_3c + -uVar4;
                              local_30 = local_30 + *(int *)(extraout_EDX + 0xc);
                            } while (uVar13 < uVar8);
                          }
                          if (uVar13 == uVar8) goto LAB_10194840;
                        }
                        local_34 = local_34 + 4;
                        local_20 = local_20 + 1;
                      } while (local_20 < uVar4);
                    }
                    local_1c = local_1c + 1;
                  } while (local_1c < (uint)puVar3[3]);
                  goto LAB_101948a7;
                }
              }
              else {
                uVar8 = 0;
                if (puVar3[3] != 0) {
                  do {
                    iVar7 = uVar8 * 4;
                    iVar2 = uVar8 * 4;
                    uVar8 = uVar8 + 1;
                    *(undefined4 *)(*(int *)(*piVar1 + *(int *)(puVar3[4] + iVar7) * 4) + 0x30) =
                         *(undefined4 *)(*(int *)&this_00->field_0x10 + iVar2);
                  } while (uVar8 < (uint)puVar3[3]);
LAB_101948a7:
                  p_Var11 = local_18;
                }
              }
              puVar6[(int)local_44] = 0xffffffff;
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[3] = 0;
              bVar5 = true;
              bVar14 = true;
            }
            local_44 = local_44 + 1;
          } while (local_44 < p_Var11);
        }
        puVar9 = puVar9 + 1;
        local_28 = local_28 + 1;
        local_4c = local_4c + -1;
      } while (local_4c != (_func_int_uint_uint_void_ptr *)0x0);
      if (!bVar14) break;
      local_4c = (_func_int_uint_uint_void_ptr *)0x0;
      local_18 = (_func_int_uint_uint_void_ptr *)0x0;
      local_48 = (_func_int_uint_uint_void_ptr *)0x0;
      do {
        uVar10 = puVar6[(int)local_48];
        if (uVar10 != 0xffffffff) {
          iVar7 = *(int *)(*(int *)&self->field_0x18 + uVar10 * 4);
          bVar14 = *(int *)(iVar7 + 4) == 0;
          if (*(int *)(iVar7 + 4) != 0) {
            piVar12 = *(int **)(iVar7 + 8);
            uVar8 = 0;
            do {
              if (*(int *)(*(int *)(*piVar1 + *piVar12 * 4) + 0x30) != *piVar12) break;
              uVar8 = uVar8 + 1;
              piVar12 = piVar12 + 1;
            } while (uVar8 < *(uint *)(iVar7 + 4));
            bVar14 = uVar8 == *(uint *)(iVar7 + 4);
            local_4c = local_18;
          }
          if (!bVar14) {
            puVar6[(int)local_4c] = uVar10;
            local_4c = local_4c + 1;
            local_18 = local_4c;
          }
        }
        local_48 = local_48 + 1;
      } while (local_48 < p_Var11);
      RemapArguments(self);
    }
    if (bVar5) {
      RemoveDuplicateArguments(self);
    }
    uVar10 = (uint)!bVar5;
  }
  BasePrivate__Delete(puVar6);
  return uVar10;
}

// ==========================================================================
// MergeInstructions_Input
// Address: 101949b7   Size: 104 bytes
// Mangled: ?MergeInstructions_Input@CProgram@D3DXShader@@AAEIPAVCInstruction@2@IIH@Z
// ==========================================================================
/* private: unsigned int __thiscall D3DXShader_CProgram_MergeInstructions_Input(class
   CInstruction *,unsigned int,unsigned int,int) */

uint __thiscall
D3DXShader_CProgram_MergeInstructions_Input
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_4 == 0) {
    uVar3 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) +
                     (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) * param_2 + param_3) * 4);
  }
  else {
    uVar4 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + param_3 * 4);
    uVar3 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) +
                     (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) + param_3) * 4);
    if (param_2 == 0) {
      if (uVar3 < uVar4) {
        uVar4 = uVar3;
      }
      uVar3 = uVar4;
    }
    else if (uVar3 < uVar4) {
      uVar3 = uVar4;
    }
  }
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  uVar4 = *(uint *)(*(int *)(iVar1 + uVar3 * 4) + 0x30);
  while (uVar2 = uVar4, uVar3 != uVar2) {
    uVar3 = uVar2;
    uVar4 = *(uint *)(*(int *)(iVar1 + uVar2 * 4) + 0x30);
  }
  return uVar3;
}

// ==========================================================================
// MergeInstructions
// Address: 10194a25   Size: 1225 bytes
// Mangled: ?MergeInstructions@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_MergeInstructions(void) */

long __thiscall D3DXShader_CProgram_MergeInstructions(CProgram *self)

{
  CInstruction *pCVar1;
  CInstruction *pCVar2;
  CInstruction *pCVar3;
  bool bVar4;
  _func_int_uint_uint_void_ptr *p_Var5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int extraout_EDX;
  int iVar15;
  CD3DXNEW *unaff_EBX;
  uint uVar16;
  uint unaff_ESI;
  void *unaff_EDI;
  bool bVar17;
  _func_int_uint_uint_void_ptr *local_4c;
  _func_int_uint_uint_void_ptr *local_48;
  uint local_38;
  int *local_34;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  _func_int_uint_uint_void_ptr *local_8;
  
  piVar6 = operator_new((uint)unaff_EDI,unaff_EBX);
  if (piVar6 != (int *)0x0) {
    local_2c = 0;
    do {
      local_4c = (_func_int_uint_uint_void_ptr *)0x0;
      bVar4 = false;
      local_8 = (_func_int_uint_uint_void_ptr *)0x0;
      ReadWriteInfo(self);
      IdentityRemap(self);
      local_1c = 0;
      if (*(int *)&self->field_0x8 != 0) {
        do {
          iVar14 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_1c * 4);
          if (*(int *)(iVar14 + 8) == -1) {
            if ((*(int *)(iVar14 + 0x48) != -1) &&
               (((byte)*(undefined4 *)
                        (*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar14 + 4) * 4) + 4) & 0x22)
                == 2)) {
              pCVar1 = *(CInstruction **)(*(int *)&self->field_0x18 + *(int *)(iVar14 + 0x48) * 4);
              if ((*(uint *)pCVar1->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
                uVar16 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
                if (uVar16 < 0x11400001) {
                  if ((((uVar16 != 0x11400000) && (uVar16 != 0x10f00000)) && (uVar16 != 0x11100000))
                     && (uVar16 != 0x11200000)) {
                    bVar17 = uVar16 == 0x11300000;
                    goto LAB_10194b44;
                  }
                }
                else if (((uVar16 != 0x11500000) && (uVar16 != 0x20700000)) &&
                        (uVar16 != 0x20800000)) {
                  bVar17 = uVar16 == 0x20900000;
LAB_10194b44:
                  if (!bVar17) {
                    uVar16 = 0;
                    local_28 = 0;
                    if (*(int *)((int)&pCVar1->field_0x8 + 4) != 0) {
                      puVar13 = *(uint **)&pCVar1->field_0x10;
                      do {
                        if (local_1c == *puVar13) break;
                        uVar16 = uVar16 + 1;
                        puVar13 = puVar13 + 1;
                      } while (uVar16 < *(uint *)((int)&pCVar1->field_0x8 + 4));
                      local_28 = uVar16;
                    }
                    uVar16 = *(uint *)pCVar1->pad_0x0;
                    local_20 = uVar16 & 0xfff00000;
                    uVar10 = *(uint *)(pCVar1->pad_0x0 + 4);
                    iVar7 = CInstruction__IsSymetric(pCVar1);
                    local_24 = 0;
                    if (extraout_EDX != 0) {
                      do {
                        uVar8 = MergeInstructions_Input(self,pCVar1,local_24,local_28,iVar7);
                        local_20 = local_20 * 0x83f + uVar8;
                        local_24 = local_24 + 1;
                      } while (local_24 < uVar10 / (uVar16 & 0xfffff));
                    }
                    *(uint *)(iVar14 + 0x40) = local_20;
                    piVar6[(int)local_8] = local_1c;
                    local_8 = local_8 + 1;
                    local_4c = local_8;
                    goto LAB_10194bdf;
                  }
                }
              }
            }
            local_4c = local_8;
          }
LAB_10194bdf:
          local_1c = local_1c + 1;
        } while (local_1c < *(uint *)&self->field_0x8);
      }
      HeapSort(local_4c,(uint *)self,unaff_ESI,unaff_EDI);
      if (local_4c == (_func_int_uint_uint_void_ptr *)0x0) goto LAB_10194ed4;
      local_48 = (_func_int_uint_uint_void_ptr *)0x1;
      piVar9 = piVar6;
      do {
        iVar14 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar9 * 4);
        pCVar1 = *(CInstruction **)(*(int *)&self->field_0x18 + *(int *)(iVar14 + 0x48) * 4);
        p_Var5 = local_48;
        if (*(int *)(iVar14 + 0x30) == *piVar9) {
          for (; p_Var5 < local_8; p_Var5 = p_Var5 + 1) {
            iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + piVar6[(int)p_Var5] * 4);
            if (*(int *)(iVar14 + 0x40) != *(int *)(iVar7 + 0x40)) break;
            if (((*(int *)(iVar7 + 0x30) == piVar6[(int)p_Var5]) &&
                (uVar16 = *(uint *)(iVar7 + 0x48), *(uint *)(iVar14 + 0x48) != uVar16)) &&
               ((*(int *)(iVar14 + 4) == *(int *)(iVar7 + 4) &&
                (((*(int *)(iVar14 + 0x14) == *(int *)(iVar7 + 0x14) &&
                  (*(int *)(iVar14 + 0x18) == *(int *)(iVar7 + 0x18))) &&
                 (((**(uint **)(*(int *)&self->field_0x18 + uVar16 * 4) ^ *(uint *)pCVar1->pad_0x0)
                  & 0xfff00000) == 0)))))) {
              uVar10 = *(uint *)(pCVar1->pad_0x0 + 4) / (*(uint *)pCVar1->pad_0x0 & 0xfffff);
              iVar7 = CInstruction__IsSymetric(pCVar1);
              local_38 = 0;
              do {
                if (local_38 == 0) {
                  local_28 = *(uint *)(iVar14 + 0x48);
                  uVar8 = uVar16;
                }
                else {
                  uVar8 = *(uint *)(iVar14 + 0x48);
                  local_28 = uVar16;
                }
                pCVar2 = *(CInstruction **)(*(int *)&self->field_0x18 + local_28 * 4);
                pCVar3 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
                local_1c = 0;
                if (*(int *)((int)&pCVar3->field_0x8 + 4) == 0) {
LAB_10194dc4:
                  local_1c = 0;
                  if (*(int *)((int)&pCVar3->field_0x8 + 4) != 0) {
                    do {
                      local_28 = 0;
                      if (*(int *)((int)&pCVar2->field_0x8 + 4) != 0) {
                        do {
                          uVar16 = 0;
                          if (uVar10 != 0) {
                            do {
                              uVar8 = MergeInstructions_Input(self,pCVar2,uVar16,local_28,iVar7);
                              uVar11 = MergeInstructions_Input(self,pCVar3,uVar16,local_1c,iVar7);
                              if (uVar8 != uVar11) break;
                              uVar16 = uVar16 + 1;
                            } while (uVar16 < uVar10);
                          }
                        } while ((uVar16 != uVar10) &&
                                (local_28 = local_28 + 1,
                                local_28 < *(uint *)((int)&pCVar2->field_0x8 + 4)));
                      }
                      *(undefined4 *)
                       (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                *(int *)(*(int *)&pCVar3->field_0x10 + local_1c * 4) * 4) + 0x30) =
                           *(undefined4 *)(*(int *)&pCVar2->field_0x10 + local_28 * 4);
                      local_1c = local_1c + 1;
                    } while (local_1c < *(uint *)((int)&pCVar3->field_0x8 + 4));
                  }
                  *(undefined4 *)pCVar3->pad_0x0 = 0;
                  bVar4 = true;
                  break;
                }
                local_34 = *(int **)&pCVar3->field_0x10;
                do {
                  if (*(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *local_34 * 4) +
                               0x54) <= local_28) break;
                  local_24 = 0;
                  if (*(int *)((int)&pCVar2->field_0x8 + 4) != 0) {
                    do {
                      uVar8 = 0;
                      if (uVar10 != 0) {
                        do {
                          uVar11 = MergeInstructions_Input(self,pCVar3,uVar8,local_1c,iVar7);
                          uVar12 = MergeInstructions_Input(self,pCVar2,uVar8,local_24,iVar7);
                          if (uVar12 != uVar11) break;
                          uVar8 = uVar8 + 1;
                        } while (uVar8 < uVar10);
                      }
                    } while ((uVar8 != uVar10) &&
                            (local_24 = local_24 + 1,
                            local_24 < *(uint *)((int)&pCVar2->field_0x8 + 4)));
                  }
                  if (local_24 == *(uint *)((int)&pCVar2->field_0x8 + 4)) break;
                  local_1c = local_1c + 1;
                  local_34 = local_34 + 1;
                } while (local_1c < *(uint *)((int)&pCVar3->field_0x8 + 4));
                if (*(uint *)((int)&pCVar3->field_0x8 + 4) <= local_1c) goto LAB_10194dc4;
                local_38 = local_38 + 1;
              } while (local_38 < 2);
            }
          }
        }
        piVar9 = piVar9 + 1;
        local_48 = local_48 + 1;
        local_4c = local_4c + -1;
      } while (local_4c != (_func_int_uint_uint_void_ptr *)0x0);
      if (!bVar4) goto LAB_10194ed4;
      uVar16 = 0;
      if (*(int *)&self->field_0x8 != 0) {
        iVar14 = *(int *)((int)&self->field_0x10 + 4);
        do {
          iVar7 = *(int *)(iVar14 + uVar16 * 4);
          iVar15 = *(int *)(iVar7 + 0x30);
          while (iVar15 != *(int *)(*(int *)(iVar14 + iVar15 * 4) + 0x30)) {
            iVar15 = *(int *)(*(int *)(iVar14 + iVar15 * 4) + 0x30);
            *(int *)(iVar7 + 0x30) = iVar15;
            iVar14 = *(int *)((int)&self->field_0x10 + 4);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)&self->field_0x8);
      }
      RemapArguments(self);
      local_2c = local_2c + 1;
    } while( true );
  }
  uVar16 = 0x8007000e;
LAB_10194ee0:
  BasePrivate__Delete(piVar6);
  return uVar16;
LAB_10194ed4:
  uVar16 = (uint)(local_2c == 0);
  goto LAB_10194ee0;
}

// ==========================================================================
// ReorderBinary
// Address: 10194ef4   Size: 6818 bytes
// Mangled: ?ReorderBinary@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_ReorderBinary(void) */

long __thiscall D3DXShader_CProgram_ReorderBinary(CProgram *self)

{
  undefined8 *puVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  int *piVar9;
  CInstruction *pCVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  CInstruction *pCVar14;
  int iVar15;
  CInstruction *pCVar16;
  undefined4 uVar17;
  CInstruction *extraout_EDX;
  CInstruction *pCVar18;
  CInstruction *pCVar19;
  CInstruction *this_00;
  CProgram *pCVar20;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 uVar21;
  int iVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  uint local_84;
  uint local_80;
  CInstruction *local_78;
  CInstruction *local_74;
  CInstruction *local_70;
  undefined8 local_6c;
  CInstruction *local_64;
  CInstruction *local_60;
  CInstruction *local_5c;
  CProgram *local_58;
  CInstruction *local_54;
  CInstruction *local_50;
  CInstruction *local_4c;
  CInstruction *local_48;
  CInstruction *local_44;
  CInstruction *local_40;
  int local_3c;
  CInstruction *local_38;
  CInstruction *local_34;
  CInstruction *local_30;
  CInstruction *local_2c;
  int local_28 [4];
  int *local_18 [4];
  int *local_8;
  
  local_8 = (int *)(___security_cookie ^ (uint)(local_18 + 5));
  local_84 = 0xffffffff;
  local_80 = 0xffffffff;
  local_70 = (CInstruction *)0x0;
  local_78 = (CInstruction *)0x0;
  local_5c = (CInstruction *)0x0;
  local_58 = self;
  ReadWriteInfo(self);
  uVar12 = 0;
  local_3c = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar12 * 4) + 0x40) =
           0xffffffff;
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)&self->field_0x8);
  }
  local_40 = (CInstruction *)0x0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      local_54 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_40 * 4);
      uVar12 = *(uint *)local_54->pad_0x0 & 0xfff00000;
      if ((((uVar12 != 0) &&
           ((pCVar16 = *(CInstruction **)((int)&local_54->field_0x8 + 4),
            pCVar16 == (CInstruction *)0x0 ||
            ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + **(int **)&local_54->field_0x10 * 4
                         ) & 0x40) == 0)))) && ((uVar12 == 0x20400000 || (uVar12 == 0x20500000))))
         && (local_2c = (CInstruction *)0x0, pCVar16 != (CInstruction *)0x0)) {
        do {
          local_30 = (CInstruction *)0x0;
          local_18[0] = (int *)(*(int *)&local_54->field_0x8 + (int)local_2c * 4);
          local_18[1] = (int *)(*(int *)&local_54->field_0x8 +
                               (int)(local_2c->pad_0x0 + (int)pCVar16->pad_0x0) * 4);
          local_38 = (CInstruction *)0x0;
          pCVar19 = local_2c;
          do {
            uVar12 = 0;
            iVar15 = *(int *)((int)&self->field_0x10 + 4);
            local_28[0] = *(int *)(iVar15 + *local_18[0] * 4);
            local_28[1] = *(undefined4 *)(iVar15 + *local_18[1] * 4);
            iVar15 = *(int *)((int)local_28 + (int)local_38);
            if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar15 + 4) * 4) + 4) & 2)
                 != 0) && (*(int *)(iVar15 + 8) == -1)) {
              puVar11 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar15 + 0x48) * 4);
              if (((*(uint *)local_54->pad_0x0 ^ *puVar11) & 0xfff00000) == 0) {
                if (puVar11[3] != 0) {
                  piVar9 = (int *)puVar11[4];
                  do {
                    if (*piVar9 == **(int **)((int)local_18 + (int)local_38)) break;
                    uVar12 = uVar12 + 1;
                    piVar9 = piVar9 + 1;
                  } while (uVar12 < puVar11[3]);
                }
                local_34 = (CInstruction *)0xffffffff;
                local_18[2] = (int *)(puVar11[2] + uVar12 * 4);
                local_18[3] = (int *)(puVar11[2] + (puVar11[3] + uVar12) * 4);
                local_48 = (CInstruction *)*local_18[2];
                iVar15 = *(int *)((int)&self->field_0x10 + 4);
                pCVar16 = (CInstruction *)*local_18[3];
                local_28[2] = *(undefined4 *)(iVar15 + (int)local_48 * 4);
                local_28[3] = *(undefined4 *)(iVar15 + (int)pCVar16 * 4);
                local_60 = (CInstruction *)0x0;
                puVar11 = *(uint **)((int)local_28 + (int)local_38);
                if ((puVar11[0x17] == 1) && (local_48 != pCVar16)) {
                  AddSequence(self,**(uint **)((int)local_18 + (int)(local_30->pad_0x0 + 4)),
                              (uint *)&local_34,(double *)&local_6c);
                  local_60 = local_34;
                  uVar12 = AddSequence(self,**(uint **)((int)local_18 + (int)local_38),
                                       (uint *)&local_60,(double *)&local_6c);
                  local_60 = (CInstruction *)(~uVar12 >> 0x1f);
                }
                local_4c = (CInstruction *)(4 - (int)local_38);
                local_64 = (CInstruction *)&DAT_00000002;
                do {
                  pCVar16 = local_54;
                  pCVar20 = local_58;
                  local_48 = (CInstruction *)(5 - (int)local_64);
                  local_44 = (CInstruction *)local_28[(int)local_64];
                  local_50 = *(CInstruction **)&self->field_0x10;
                  local_74 = *(CInstruction **)
                              (*(int *)(local_50->pad_0x0 + *(int *)((int)local_44 + 4) * 4) + 4);
                  if ((((((uint)local_74 & 0x100) != 0) && (*(int *)((int)local_44 + 8) == -1)) &&
                      ((*(uint *)(*(int *)(local_50->pad_0x0 +
                                          *(int *)(*(int *)((int)local_28 + (int)local_4c) + 4) * 4)
                                 + 4) & 0x100) != 0)) &&
                     (*(int *)(*(int *)((int)local_28 + (int)local_4c) + 8) == -1)) {
                    uVar21 = 0;
                    uVar12 = *(uint *)local_54->pad_0x0 & 0xfff00000;
                    if (uVar12 == 0x20400000) {
                      uVar21 = (undefined4)
                               ((ulonglong)
                                (*(double *)
                                  (*(int *)((int)local_28 + (int)(local_30->pad_0x0 + 4)) + 0x20) +
                                *(double *)((int)local_44 + 0x20)) >> 0x20);
                    }
                    else if (uVar12 == 0x20500000) {
                      uVar21 = (undefined4)
                               ((ulonglong)
                                (*(double *)
                                  (*(int *)((int)local_28 + (int)(local_30->pad_0x0 + 4)) + 0x20) *
                                *(double *)((int)local_44 + 0x20)) >> 0x20);
                    }
                    **(int **)((int)local_18 + (int)local_38) = *local_18[(int)local_48];
                    uVar12 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                        (double)CONCAT44(unaff_EDI,uVar21));
                    **(uint **)((int)local_18 + (int)(local_30->pad_0x0 + 4)) = uVar12;
                    *(undefined4 *)
                     (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                              *(int *)(*(int *)&pCVar16->field_0x10 + (int)local_2c * 4) * 4) + 0x40
                     ) = 0xffffffff;
LAB_10195347:
                    local_3c = 1;
                    pCVar19 = local_2c;
                    goto LAB_101951ed;
                  }
                  if (puVar11[0x17] == 1) {
                    iVar15 = *(int *)((int)local_28 + (int)local_4c);
                    self = pCVar20;
                    if (((*(int *)(iVar15 + 0x48) == -1) ||
                        (*(uint *)(iVar15 + 0x48) < puVar11[0x12])) && (*(int *)(iVar15 + 8) == -1))
                    {
                      if (((((uint)local_74 & 0x100) == 0) || (*(int *)((int)local_44 + 8) != -1))
                         || ((*(uint *)(*(int *)(local_50->pad_0x0 + *(int *)(iVar15 + 4) * 4) + 4)
                             & 0x100) != 0)) {
                        if (*local_18[(int)local_48] == *local_18[(int)local_64]) goto LAB_101951d6;
                        if (local_60 == (CInstruction *)0x0) {
                          local_74 = local_34;
                          lVar7 = AddSequence(local_58,*local_18[(int)local_64],(uint *)&local_74,
                                              (double *)&local_6c);
                          if (lVar7 < 0) goto LAB_101951c1;
                        }
                        else {
LAB_101951c1:
                          if (**(int **)((int)local_18 + (int)local_4c) != *local_18[(int)local_64])
                          goto LAB_101951d6;
                        }
                        piVar9 = *(int **)((int)local_18 + (int)(local_30->pad_0x0 + 4));
                        iVar15 = *piVar9;
                        piVar2 = local_18[(int)local_48];
                        *piVar9 = *piVar2;
                        *piVar2 = iVar15;
                      }
                      else {
                        piVar9 = *(int **)((int)local_18 + (int)(local_30->pad_0x0 + 4));
                        piVar2 = local_18[(int)local_64];
                        iVar15 = *piVar9;
                        *piVar9 = *piVar2;
                        *piVar2 = iVar15;
                      }
                      puVar11[0x18] = 0;
                      puVar11[0x19] = 0;
                      *puVar11 = *puVar11 & 0xfffffff0;
                      puVar11[0x10] = 0xffffffff;
                      *(undefined4 *)
                       (*(int *)(*(int *)((int)&pCVar20->field_0x10 + 4) +
                                *(int *)(*(int *)&local_54->field_0x10 + (int)local_2c * 4) * 4) +
                       0x40) = 0xffffffff;
                      goto LAB_10195347;
                    }
                  }
LAB_101951d6:
                  local_64 = (CInstruction *)(local_64->pad_0x0 + 1);
                } while (local_64 < (CInstruction *)&DAT_00000004);
              }
              pCVar19 = local_2c;
            }
LAB_101951ed:
            local_30 = (CInstruction *)((int)&local_30[-1].field_0x70 + 4);
            local_38 = (CInstruction *)(local_38->pad_0x0 + 4);
          } while (local_38 < (CInstruction *)0x8);
          pCVar16 = *(CInstruction **)((int)&local_54->field_0x8 + 4);
          local_2c = (CInstruction *)(pCVar19->pad_0x0 + 1);
        } while (local_2c < pCVar16);
      }
      local_40 = (CInstruction *)(GhidraSub(&(local_40), 0x0, 8) + 1);
    } while (local_40 < *(CInstruction **)((int)&self->field_0x8 + 4));
    if (local_3c != 0) {
      local_5c = (CInstruction *)0x1;
      local_3c = 0;
      ReadWriteInfo(self);
    }
  }
  local_60 = (CInstruction *)0x0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      local_2c = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_60 * 4);
      uVar12 = *(uint *)local_2c->pad_0x0 & 0xfff00000;
      if (((uVar12 != 0) &&
          ((iVar15 = *(int *)((int)&local_2c->field_0x8 + 4), iVar15 == 0 ||
           ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + **(int **)&local_2c->field_0x10 * 4)
            & 0x40) == 0)))) && ((uVar12 == 0x30000000 || (uVar12 == 0x11000000)))) {
        local_34 = (CInstruction *)0x0;
        if (iVar15 != 0) {
          do {
            pCVar16 = *(CInstruction **)(*(int *)&local_2c->field_0x8 + (int)local_34 * 4);
            local_40 = *(CInstruction **)(*(int *)((int)&self->field_0x10 + 4) + (int)pCVar16 * 4);
            iVar15 = *(int *)(*(int *)&self->field_0x10 + *(int *)(GhidraSub(&(local_40), 0x0, 8) + 4) * 4);
            while (((*(byte *)(iVar15 + 4) & 2) != 0 && (*(int *)&GhidraSub(&(local_40), 0x8, 8) == -1))) {
              uVar12 = *(uint *)((int)&local_2c->field_0x8 + 4);
              if (uVar12 < *(uint *)(local_2c->pad_0x0 + 4)) {
                puVar8 = (undefined4 *)(*(int *)&local_2c->field_0x8 + uVar12 * 4);
                do {
                  if (pCVar16 == (CInstruction *)*puVar8) goto LAB_101954c1;
                  uVar12 = uVar12 + 1;
                  puVar8 = puVar8 + 1;
                } while (uVar12 < *(uint *)(local_2c->pad_0x0 + 4));
              }
              uVar12 = 0;
              puVar11 = *(uint **)(*(int *)&GhidraSub(&(local_58), 0x18, 8) + *(int *)GhidraSub(&(local_40), 0x48, 8) * 4);
              if (puVar11[3] != 0) {
                puVar8 = (undefined4 *)puVar11[4];
                do {
                  if ((CInstruction *)*puVar8 == pCVar16) break;
                  uVar12 = uVar12 + 1;
                  puVar8 = puVar8 + 1;
                } while (uVar12 < puVar11[3]);
              }
              if ((*puVar11 & 0xfff00000) == 0x20400000) {
                local_74 = *(CInstruction **)(puVar11[2] + uVar12 * 4);
                if (local_74 != *(CInstruction **)(puVar11[2] + (puVar11[3] + uVar12) * 4)) break;
                pCVar19 = local_74;
              }
              else {
                if ((*puVar11 & 0xfff00000) != 0x20500000) break;
                pCVar19 = *(CInstruction **)(puVar11[2] + uVar12 * 4);
                pCVar18 = *(CInstruction **)(puVar11[2] + (puVar11[3] + uVar12) * 4);
                iVar15 = *(int *)(*(int *)((int)&GhidraSub(&(local_58), 0x10, 8) + 4) + (int)pCVar19 * 4);
                if (((*(uint *)(*(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) + *(int *)(iVar15 + 4) * 4) +
                               4) & 0x100) == 0) || (*(double *)(iVar15 + 0x20) <= 0.0)) {
                  iVar15 = *(int *)(*(int *)((int)&GhidraSub(&(local_58), 0x10, 8) + 4) + (int)pCVar18 * 4);
                  local_40 = pCVar19;
                  if (((*(uint *)(*(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) + *(int *)(iVar15 + 4) * 4)
                                 + 4) & 0x100) == 0) || (*(double *)(iVar15 + 0x20) <= 0.0)) break;
                }
                else {
                  pCVar19 = pCVar18;
                }
              }
              local_40 = *(CInstruction **)
                          (*(int *)((int)&GhidraSub(&(local_58), 0x10, 8) + 4) + (int)pCVar19 * 4);
              iVar15 = *(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) + *(int *)(GhidraSub(&(local_40), 0x0, 8) + 4) * 4)
              ;
              pCVar16 = pCVar19;
            }
LAB_101954c1:
            if (*(CInstruction **)(*(int *)&local_2c->field_0x8 + (int)local_34 * 4) != pCVar16) {
              *(CInstruction **)(*(int *)&local_2c->field_0x8 + (int)local_34 * 4) = pCVar16;
              local_3c = 1;
            }
            local_34 = (CInstruction *)(local_34->pad_0x0 + 1);
            self = local_58;
          } while (local_34 < *(CInstruction **)((int)&local_2c->field_0x8 + 4));
        }
      }
      local_60 = (CInstruction *)(local_60->pad_0x0 + 1);
    } while (local_60 < *(CInstruction **)((int)&self->field_0x8 + 4));
  }
  if (local_3c != 0) {
    local_5c = (CInstruction *)0x1;
    local_3c = 0;
    ReadWriteInfo(self);
  }
  local_44 = (CInstruction *)0x0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      local_38 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_44 * 4);
      uVar12 = *(uint *)local_38->pad_0x0 & 0xfff00000;
      if (((uVar12 != 0) &&
          (((*(int *)((int)&local_38->field_0x8 + 4) == 0 ||
            ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + **(int **)&local_38->field_0x10 * 4
                         ) & 0x40) == 0)) && (uVar12 == 0x30000000)))) &&
         (local_30 = (CInstruction *)0x0, *(int *)((int)&local_38->field_0x8 + 4) != 0)) {
        do {
          pCVar16 = (CInstruction *)0x0;
          local_74 = *(CInstruction **)(*(int *)&local_38->field_0x8 + (int)local_30 * 4);
          iVar15 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_74 * 4);
          if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar15 + 4) * 4) + 4) & 2)
               != 0) && (*(int *)(iVar15 + 8) == -1)) {
            puVar11 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar15 + 0x48) * 4);
            pCVar19 = pCVar16;
            if (puVar11[3] != 0) {
              puVar8 = (undefined4 *)puVar11[4];
              do {
                if ((CInstruction *)*puVar8 == local_74) break;
                pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
                puVar8 = puVar8 + 1;
              } while (pCVar19 < (CInstruction *)puVar11[3]);
            }
            local_74 = (CInstruction *)(*puVar11 & 0xfff00000);
            if (local_74 == (CInstruction *)0x10100000) {
              local_48 = (CInstruction *)0x1;
            }
            else {
              if (local_74 != (CInstruction *)0x20500000) goto LAB_1019587b;
              local_48 = (CInstruction *)&DAT_00000002;
            }
            uVar12 = puVar11[3];
            local_4c = *(CInstruction **)((int)&self->field_0x10 + 4);
            GhidraSub(&(local_6c), 4, 4) = (CInstruction *)(uVar12 * -4);
            local_40 = (CInstruction *)0x0;
            local_34 = (CInstruction *)(puVar11[2] + (int)pCVar19 * 4);
            local_60 = (CInstruction *)(puVar11[2] + (int)(pCVar19->pad_0x0 + uVar12) * 4);
            do {
              local_50 = *(CInstruction **)local_34->pad_0x0;
              iVar15 = *(int *)((int)&self->field_0x10 + 4);
              local_2c = *(CInstruction **)(iVar15 + (int)local_50 * 4);
              if (local_74 != (CInstruction *)0x20500000) {
LAB_1019566e:
                local_54 = *(CInstruction **)&local_38->field_0x8;
                self = local_58;
                if ((((local_50 ==
                       *(CInstruction **)
                        (local_54->pad_0x0 +
                        (int)(local_30->pad_0x0 + *(int *)((int)&local_38->field_0x8 + 4) * 2) * 4))
                     && (local_64 = *(CInstruction **)
                                     (local_54->pad_0x0 +
                                     (int)(local_30->pad_0x0 +
                                          *(int *)((int)&local_38->field_0x8 + 4)) * 4),
                        (*(uint *)(*(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) +
                                           *(int *)(*(int *)(GhidraSub(&(local_4c), 0x0, 8) + (int)local_64 * 4)
                                                   + 4) * 4) + 4) & 0x100) != 0)) &&
                    (iVar15 = *(int *)(*(int *)((int)&GhidraSub(&(local_58), 0x10, 8) + 4) + (int)local_64 * 4)
                    , *(int *)(iVar15 + 8) == -1)) && (*(double *)(iVar15 + 0x20) == 0.0)) {
                  *(CInstruction **)(local_54->pad_0x0 + (int)local_30 * 4) = local_50;
                  *(CInstruction **)
                   (*(int *)&local_38->field_0x8 +
                   (int)(local_30->pad_0x0 + *(int *)((int)&local_38->field_0x8 + 4)) * 4) =
                       local_50;
                  *(CInstruction **)
                   (*(int *)&local_38->field_0x8 +
                   (int)(local_30->pad_0x0 + *(int *)((int)&local_38->field_0x8 + 4) * 2) * 4) =
                       local_64;
                }
                else {
                  if ((((*(byte *)(*(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) +
                                           *(int *)(local_2c->pad_0x0 + 4) * 4) + 4) & 2) == 0) ||
                      (*(int *)&local_2c->field_0x8 != -1)) ||
                     (puVar11 = *(uint **)(*(int *)&GhidraSub(&(local_58), 0x18, 8) +
                                          *(int *)local_2c->pad_0x48 * 4),
                     (*puVar11 & 0xfff00000) != 0x30000000)) goto LAB_101957bc;
                  local_2c = (CInstruction *)0x0;
                  if (puVar11[3] != 0) {
                    puVar8 = (undefined4 *)puVar11[4];
                    local_2c = pCVar16;
                    do {
                      if ((CInstruction *)*puVar8 == local_50) break;
                      local_2c = (CInstruction *)(local_2c->pad_0x0 + 1);
                      puVar8 = puVar8 + 1;
                    } while (local_2c < (CInstruction *)puVar11[3]);
                  }
                  local_50 = (CInstruction *)puVar11[2];
                  pbVar3 = *(byte **)(*(int *)((int)&GhidraSub(&(local_58), 0x10, 8) + 4) +
                                     *(int *)(local_50->pad_0x0 +
                                             (int)(local_2c->pad_0x0 + puVar11[3]) * 4) * 4);
                  local_54 = *(CInstruction **)
                              (*(int *)((int)&GhidraSub(&(local_58), 0x10, 8) + 4) +
                              *(int *)(local_50->pad_0x0 +
                                      (int)(local_2c->pad_0x0 + puVar11[3] * 2) * 4) * 4);
                  if ((*pbVar3 & 8) == 0) {
                    if ((((*(uint *)(*(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) +
                                             *(int *)(pbVar3 + 4) * 4) + 4) & 0x100) == 0) ||
                        (*(int *)(pbVar3 + 8) != -1)) || (*(double *)(pbVar3 + 0x20) <= 0.0))
                    goto LAB_101957bc;
                    local_64 = (CInstruction *)0x1;
                  }
                  else {
                    local_64 = (CInstruction *)0x0;
                  }
                  if ((local_54->pad_0x0[0] & 8) == 0) {
                    if ((((*(uint *)(*(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) +
                                             *(int *)(local_54->pad_0x0 + 4) * 4) + 4) & 0x100) == 0
                         ) || (*(int *)&local_54->field_0x8 != -1)) ||
                       ((double)local_54->field_0x20 <= 0.0)) goto LAB_101957bc;
                    local_40 = (CInstruction *)0x1;
                  }
                  else {
                    local_40 = (CInstruction *)0x0;
                  }
                  iVar15 = *(int *)((int)&local_38->field_0x8 + 4);
                  iVar22 = *(int *)&local_38->field_0x8;
                  uVar21 = *(undefined4 *)(iVar22 + (int)(local_30->pad_0x0 + iVar15) * 4);
                  uVar4 = *(undefined4 *)(iVar22 + (int)(local_30->pad_0x0 + iVar15 * 2) * 4);
                  *(undefined4 *)(iVar22 + (int)local_30 * 4) =
                       *(undefined4 *)(local_50->pad_0x0 + (int)local_2c * 4);
                  uVar17 = uVar21;
                  if (local_64 != (CInstruction *)0x0) {
                    uVar17 = uVar4;
                  }
                  if (local_40 != (CInstruction *)0x0) {
                    uVar21 = uVar4;
                  }
                  *(undefined4 *)
                   (*(int *)&local_38->field_0x8 +
                   (int)(local_30->pad_0x0 + *(int *)((int)&local_38->field_0x8 + 4)) * 4) = uVar17;
                  *(undefined4 *)
                   (*(int *)&local_38->field_0x8 +
                   (int)(local_30->pad_0x0 + *(int *)((int)&local_38->field_0x8 + 4) * 2) * 4) =
                       uVar21;
                }
                local_3c = 1;
                break;
              }
              iVar15 = *(int *)(iVar15 + *(int *)local_60->pad_0x0 * 4);
              if ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar15 + 4) * 4) + 4) &
                    0x100) != 0) && (*(int *)(iVar15 + 8) == -1)) &&
                 (*(double *)(iVar15 + 0x20) < 0.0)) goto LAB_1019566e;
LAB_101957bc:
              local_40 = (CInstruction *)(GhidraSub(&(local_40), 0x0, 8) + 1);
              local_34 = (CInstruction *)(local_34->pad_0x0 + uVar12 * 4);
              local_60 = (CInstruction *)((int)local_60 + (int)GhidraSub(&(local_6c), 4, 4));
            } while (local_40 < local_48);
          }
LAB_1019587b:
          local_30 = (CInstruction *)(local_30->pad_0x0 + 1);
        } while (local_30 < *(CInstruction **)((int)&local_38->field_0x8 + 4));
      }
      local_44 = (CInstruction *)(GhidraSub(&(local_44), 0x0, 8) + 1);
    } while (local_44 < *(CInstruction **)((int)&self->field_0x8 + 4));
    if (local_3c != 0) {
      local_5c = (CInstruction *)0x1;
      local_3c = 0;
      ReadWriteInfo(self);
    }
  }
  local_30 = (CInstruction *)0x0;
  if (*(int *)((int)&self->field_0x8 + 4) == 0) {
    iVar15 = local_3c;
  }
  else {
    do {
      pCVar16 = (CInstruction *)0x0;
      local_2c = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_30 * 4);
      uVar12 = *(uint *)local_2c->pad_0x0 & 0xfff00000;
      if (((uVar12 != 0) &&
          ((*(int *)((int)&local_2c->field_0x8 + 4) == 0 ||
           ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + **(int **)&local_2c->field_0x10 * 4)
            & 0x40) == 0)))) && (uVar12 == 0x10500000)) {
        local_44 = (CInstruction *)0xffffffff;
        local_4c = (CInstruction *)0xffffffff;
        local_64 = (CInstruction *)0x0;
        if (*(int *)(local_2c->pad_0x0 + 4) != 0) {
          do {
            GhidraSub(&(local_6c), 4, 4) = *(CInstruction **)(*(int *)&local_2c->field_0x8 + (int)local_64 * 4);
            iVar15 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)GhidraSub(&(local_6c), 4, 4) * 4);
            if ((((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar15 + 4) * 4) + 4) & 2
                  ) != 0) && (*(int *)(iVar15 + 8) == -1)) &&
               (local_38 = *(CInstruction **)
                            (*(int *)&self->field_0x18 + *(int *)(iVar15 + 0x48) * 4),
               (*(uint *)local_38->pad_0x0 & 0xfff00000) == 0x20500000)) {
              local_50 = (CInstruction *)0x0;
              if (*(int *)((int)&local_38->field_0x8 + 4) != 0) {
                puVar8 = *(undefined4 **)&local_38->field_0x10;
                local_50 = pCVar16;
                do {
                  if ((CInstruction *)*puVar8 == GhidraSub(&(local_6c), 4, 4)) break;
                  local_50 = (CInstruction *)(local_50->pad_0x0 + 1);
                  puVar8 = puVar8 + 1;
                } while (local_50 < *(CInstruction **)((int)&local_38->field_0x8 + 4));
              }
              local_48 = (CInstruction *)0x1;
              local_60 = (CInstruction *)0x0;
              do {
                iVar15 = *(int *)((int)&self->field_0x10 + 4);
                iVar22 = *(int *)(*(int *)&local_38->field_0x8 +
                                 (int)(local_50->pad_0x0 +
                                      *(int *)((int)&local_38->field_0x8 + 4) * (int)local_60) * 4);
                local_34 = *(CInstruction **)(iVar15 + iVar22 * 4);
                if ((((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                         *(int *)(local_34->pad_0x0 + 4) * 4) + 4) & 2) != 0) &&
                    (*(int *)&local_34->field_0x8 == -1)) &&
                   (GhidraSub(&(local_6c), 4, 4) =
                         *(CInstruction **)
                          (*(int *)&self->field_0x18 + *(int *)local_34->pad_0x48 * 4),
                   (*(uint *)(GhidraSub(&(local_6c), 4, 4))->pad_0x0 & 0xfff00000) == 0x10600000)) {
                  if (*(int *)(local_34->pad_0x48 + 0x14) == 1) {
                    local_40 = *(CInstruction **)local_34->pad_0x0;
                    uVar12 = **(uint **)(iVar15 + *(int *)(*(int *)&local_2c->field_0x10 +
                                                          (int)local_64 * 4) * 4) | (uint)local_40;
                    uVar13 = uVar12 & 0xe000000;
                    if ((uVar12 & 0x8000000) == 0) {
                      if ((uVar12 & 0x4000000) == 0) {
                        if ((uVar12 & 0x2000000) != 0) {
                          uVar13 = 0x2000000;
                        }
                      }
                      else {
                        uVar13 = 0x4000000;
                      }
                    }
                    else {
                      uVar13 = 0x8000000;
                    }
                    if (((uint)local_40 & 0xe000000) != uVar13) {
                      local_3c = 1;
                      *(uint *)local_34->pad_0x0 = (uint)local_40 & 0xf1ffffff | uVar13;
                      iVar15 = *(int *)((int)&self->field_0x10 + 4);
                    }
                  }
                  if ((((self->pad_0x40[0x2c] & 0x40) != 0) &&
                      (*(int *)((int)&local_2c->field_0x8 + 4) == 1)) &&
                     ((**(uint **)(iVar15 + *(int *)(*(int *)&local_2c->field_0x10 +
                                                    (int)local_64 * 4) * 4) & 0x2000000) != 0)) {
                    pCVar19 = pCVar16;
                    if (*(int *)((int)&(GhidraSub(&(local_6c), 4, 4))->field_0x8 + 4) != 0) {
                      piVar9 = *(int **)&(GhidraSub(&(local_6c), 4, 4))->field_0x10;
                      do {
                        if (*piVar9 == iVar22) break;
                        pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
                        piVar9 = piVar9 + 1;
                      } while (pCVar19 < *(CInstruction **)((int)&(GhidraSub(&(local_6c), 4, 4))->field_0x8 + 4));
                      self = local_58;
                    }
                    local_44 = *(CInstruction **)
                                (*(int *)&(GhidraSub(&(local_6c), 4, 4))->field_0x8 + (int)pCVar19 * 4);
                    local_4c = *(CInstruction **)
                                (*(int *)&local_38->field_0x8 +
                                (int)(local_50->pad_0x0 +
                                     *(int *)((int)&local_38->field_0x8 + 4) * (int)local_48) * 4);
                  }
                }
                local_60 = (CInstruction *)(local_60->pad_0x0 + 1);
                local_48 = (CInstruction *)((int)&local_48[-1].field_0x70 + 7);
              } while (local_60 < (CInstruction *)&DAT_00000002);
            }
            local_64 = (CInstruction *)(local_64->pad_0x0 + 1);
          } while (local_64 < *(CInstruction **)(local_2c->pad_0x0 + 4));
          if (local_44 != (CInstruction *)0xffffffff) {
            uVar12 = CBaseProgram__AddInstruction
                               ((CBaseProgram *)self,0x50100004,0xffffffff,0xffffffff);
            if ((uVar12 == 0xffffffff) ||
               (uVar13 = CBaseProgram__AddInstruction
                                   ((CBaseProgram *)self,0x10000001,0xffffffff,0xffffffff),
               uVar13 == 0xffffffff)) goto LAB_10196987;
            pCVar16 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar12 * 4);
            pCVar19 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar13 * 4);
            local_40 = pCVar19;
            CInstruction__Instance(pCVar16,local_2c);
            CInstruction__Instance(pCVar19,extraout_EDX);
            *(CInstruction **)(*(int *)&pCVar16->field_0x8 + 4) = local_44;
            **(undefined4 **)&pCVar16->field_0x8 = local_44;
            *(CInstruction **)(*(int *)&pCVar16->field_0x8 + 0xc) = local_4c;
            *(CInstruction **)(*(int *)&pCVar16->field_0x8 + 8) = local_4c;
            local_44 = (CInstruction *)0x0;
            do {
              uVar12 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)&self->field_0x88,0,0,
                                  (double)((ulonglong)unaff_EDI << 0x20));
              pCVar19 = local_40;
              *(uint *)(GhidraSub(&(local_44), 0x0, 8) + *(int *)&pCVar16->field_0x10) = uVar12;
              if (uVar12 == 0xffffffff) goto LAB_10196987;
              iVar15 = *(int *)((int)&self->field_0x10 + 4);
              *(undefined4 *)
               (*(int *)(iVar15 + *(int *)(GhidraSub(&(local_44), 0x0, 8) + *(int *)&pCVar16->field_0x10) * 4) +
               0x14) = *(undefined4 *)
                        (*(int *)(iVar15 + **(int **)&local_2c->field_0x10 * 4) + 0x14);
              iVar15 = *(int *)((int)&self->field_0x10 + 4);
              *(undefined4 *)
               (*(int *)(iVar15 + *(int *)(GhidraSub(&(local_44), 0x0, 8) + *(int *)&pCVar16->field_0x10) * 4) +
               0x18) = *(undefined4 *)
                        (*(int *)(iVar15 + **(int **)&local_2c->field_0x10 * 4) + 0x18);
              iVar15 = *(int *)((int)&self->field_0x10 + 4);
              puVar11 = *(uint **)(iVar15 + *(int *)(GhidraSub(&(local_44), 0x0, 8) +
                                                    *(int *)&pCVar16->field_0x10) * 4);
              *puVar11 = *puVar11 |
                         **(uint **)(iVar15 + **(int **)&local_2c->field_0x10 * 4) & 0xe000000;
              local_44 = (CInstruction *)(GhidraSub(&(local_44), 0x0, 8) + 4);
            } while (local_44 < (CInstruction *)0x10);
            **(undefined4 **)&GhidraSub(&(local_40), 0x8, 8) =
                 *(undefined4 *)(*(int *)&pCVar16->field_0x10 + 8);
            puVar8 = *(undefined4 **)&GhidraSub(&(local_40), 0x10, 8);
            *puVar8 = **(undefined4 **)&local_2c->field_0x10;
            CInstruction___scalar_deleting_destructor_(local_2c,(uint)puVar8);
            piVar9 = (int *)((int)&self->field_0x8 + 4);
            *piVar9 = *piVar9 + -1;
            pCVar18 = (CInstruction *)(*(int *)((int)&self->field_0x8 + 4) - 1);
            if (local_30 < pCVar18) {
              do {
                *(undefined4 *)(*(int *)&self->field_0x18 + (int)pCVar18 * 4) =
                     *(undefined4 *)(*(int *)&self->field_0x18 + -4 + (int)pCVar18 * 4);
                pCVar18 = (CInstruction *)((int)&pCVar18[-1].field_0x70 + 7);
              } while (local_30 < pCVar18);
              pCVar19 = local_40;
            }
            *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_30 * 4) = pCVar16;
            *(CInstruction **)(*(int *)&self->field_0x18 + 4 + (int)local_30 * 4) = pCVar19;
            ReadWriteInfo(self);
            local_3c = 1;
          }
        }
      }
      local_30 = (CInstruction *)(local_30->pad_0x0 + 1);
    } while (local_30 < *(CInstruction **)((int)&self->field_0x8 + 4));
    iVar15 = local_3c;
    if (local_3c != 0) {
      local_5c = (CInstruction *)0x1;
      local_3c = 0;
      ReadWriteInfo(self);
      iVar15 = 0;
    }
  }
  local_2c = (CInstruction *)0x0;
  pCVar16 = (CInstruction *)0x0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar11 = *(uint **)(*(int *)&self->field_0x18 + (int)local_2c * 4);
      if (((*puVar11 & 0xfff00000) != 0) &&
         ((((puVar11[3] == 0 ||
            ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + *(int *)puVar11[4] * 4) & 0x40) ==
             0)) && ((*puVar11 & 0xfff00000) == 0x10400000)) &&
          (local_50 = (CInstruction *)0x0, puVar11[1] != 0)))) {
        do {
          uVar12 = 0;
          GhidraSub(&(local_6c), 4, 4) = *(CInstruction **)(puVar11[2] + (int)local_50 * 4);
          iVar15 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)GhidraSub(&(local_6c), 4, 4) * 4);
          if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar15 + 4) * 4) + 4) & 2)
               != 0) && (*(int *)(iVar15 + 8) == -1)) {
            puVar5 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar15 + 0x48) * 4);
            if ((*puVar5 & 0xfff00000) == 0x20400000) {
              pCVar20 = self;
              if (puVar5[3] != 0) {
                puVar8 = (undefined4 *)puVar5[4];
                do {
                  if ((CInstruction *)*puVar8 == GhidraSub(&(local_6c), 4, 4)) break;
                  uVar12 = uVar12 + 1;
                  puVar8 = puVar8 + 1;
                } while (uVar12 < puVar5[3]);
                pCVar20 = local_58;
              }
              GhidraSub(&(local_6c), 4, 4) = *(CInstruction **)((int)&pCVar20->field_0x10 + 4);
              local_40 = (CInstruction *)(puVar5[3] * 4);
              local_48 = (CInstruction *)0x0;
              local_34 = (CInstruction *)(puVar5[2] + uVar12 * 4);
              do {
                local_74 = *(CInstruction **)
                            ((GhidraSub(&(local_6c), 4, 4))->pad_0x0 + *(int *)local_34->pad_0x0 * 4);
                self = local_58;
                if ((((*(uint *)(*(int *)(*(int *)&pCVar20->field_0x10 +
                                         *(int *)(local_74->pad_0x0 + 4) * 4) + 4) & 0x100) != 0) &&
                    ((local_74->pad_0x0[0] & 2) != 0)) && (*(int *)&local_74->field_0x8 == -1)) {
                  local_3c = 1;
                  *(undefined4 *)(puVar11[2] + (int)local_50 * 4) =
                       *(undefined4 *)(puVar5[2] + ((1 - (int)local_48) * puVar5[3] + uVar12) * 4);
                  break;
                }
                local_48 = (CInstruction *)(GhidraSub(&(local_48), 0x0, 8) + 1);
                local_34 = (CInstruction *)(GhidraSub(&(local_40), 0x0, 8) + (int)local_34->pad_0x0);
              } while (local_48 < (CInstruction *)0x2);
            }
          }
          local_50 = (CInstruction *)(local_50->pad_0x0 + 1);
        } while (local_50 < (CInstruction *)puVar11[1]);
      }
      pCVar16 = *(CInstruction **)((int)&self->field_0x8 + 4);
      local_2c = (CInstruction *)(local_2c->pad_0x0 + 1);
    } while (local_2c < pCVar16);
    iVar15 = local_3c;
    if (local_3c != 0) goto LAB_10196971;
  }
  if (local_5c != (CInstruction *)0x0) goto LAB_10196971;
  local_50 = (CInstruction *)0x0;
  if (pCVar16 == (CInstruction *)0x0) {
LAB_1019693a:
    lVar7 = RemoveDeadCode(self);
    if (((lVar7 < 0) || (lVar7 = CompactInstructions(self), lVar7 < 0)) ||
       (lVar7 = CompactArguments(self), lVar7 < 0)) goto LAB_10196971;
  }
  else {
    do {
      local_64 = (CInstruction *)((int)&pCVar16[-1].field_0x70 + 7);
      pCVar16 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_64 * 4);
      pCVar19 = *(CInstruction **)((int)&pCVar16->field_0x8 + 4);
      local_54 = pCVar16;
      if ((pCVar19 == (CInstruction *)0x0) ||
         ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + **(int **)&pCVar16->field_0x10 * 4) &
          0x40) == 0)) {
        uVar12 = *(uint *)pCVar16->pad_0x0 & 0xfff00000;
        if ((uVar12 == 0x20400000) || (uVar12 == 0x20500000)) {
          if (local_50 < pCVar19) {
            local_50 = (CInstruction *)0x10;
            if ((CInstruction *)0x10 < pCVar19) {
              local_50 = pCVar19;
            }
            BasePrivate__Delete(local_70);
            local_70 = operator_new(unaff_EDI,unaff_ESI);
            if (local_70 == (CInstruction *)0x0) goto LAB_10196971;
            BasePrivate__Delete(local_78);
            local_78 = operator_new(unaff_EDI,unaff_ESI);
            if (local_78 == (CInstruction *)0x0) goto LAB_10196971;
          }
          local_5c = (CInstruction *)0x0;
          dVar25 = 2.0;
          dVar24 = -1.0;
          dVar23 = 1.0;
          if (pCVar19 != (CInstruction *)0x0) {
            local_34 = local_70;
            local_40 = local_78;
            do {
              *(undefined4 *)local_34->pad_0x0 = 0xffffffff;
              *(double *)GhidraSub(&(local_40), 0x0, 8) = dVar23;
              lVar7 = AddSequence(self,*(uint *)(*(int *)&pCVar16->field_0x10 + (int)local_5c * 4),
                                  (uint *)local_34,(double *)local_40);
              if ((lVar7 < 0) ||
                 (*(int *)local_34->pad_0x0 ==
                  *(int *)(*(int *)&pCVar16->field_0x10 + (int)local_5c * 4))) break;
              local_5c = (CInstruction *)(local_5c->pad_0x0 + 1);
              local_40 = (CInstruction *)&GhidraSub(&(local_40), 0x8, 8);
              local_34 = (CInstruction *)(local_34->pad_0x0 + 4);
            } while (local_5c < pCVar19);
          }
          pCVar18 = (CInstruction *)0x0;
          if (local_5c == pCVar19) {
            pCVar10 = (CInstruction *)0x1;
            local_60 = (CInstruction *)0x1;
            local_40 = (CInstruction *)0x1;
            pCVar14 = pCVar18;
            if (pCVar19 == (CInstruction *)0x0) {
LAB_10195fe2:
              if (dVar25 == *(double *)local_78->pad_0x0) {
                uVar12 = (uint)pCVar19 & 0xfffff | 0x20400000;
                if (*(uint *)pCVar16->pad_0x0 != uVar12) {
                  *(uint *)pCVar16->pad_0x0 = uVar12;
                  local_3c = 1;
                  if (*(uint *)(pCVar16->pad_0x0 + 4) < (uint)((int)pCVar19 * 2)) {
                    puVar11 = CInstruction__Alloc(unaff_EDI);
                    *(uint **)&pCVar16->field_0x8 = puVar11;
                    if (puVar11 == (uint *)0x0) goto LAB_10196971;
                    *(int *)(pCVar16->pad_0x0 + 4) = (int)pCVar19 * 2;
                    memset(puVar11,0xff,(int)pCVar19 << 3);
                  }
                }
                pCVar18 = (CInstruction *)0x0;
                if (pCVar19 != (CInstruction *)0x0) {
                  iVar15 = (int)pCVar19 << 2;
                  do {
                    if (*(int *)(*(int *)&pCVar16->field_0x8 + (int)pCVar18 * 4) !=
                        *(int *)(local_70->pad_0x0 + (int)pCVar18 * 4)) {
                      *(int *)(*(int *)&pCVar16->field_0x8 + (int)pCVar18 * 4) =
                           *(int *)(local_70->pad_0x0 + (int)pCVar18 * 4);
                      local_3c = 1;
                    }
                    if (*(int *)(iVar15 + *(int *)&pCVar16->field_0x8) !=
                        *(int *)(local_70->pad_0x0 + (int)pCVar18 * 4)) {
                      *(int *)(iVar15 + *(int *)&pCVar16->field_0x8) =
                           *(int *)(local_70->pad_0x0 + (int)pCVar18 * 4);
                      local_3c = 1;
                    }
                    pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
                    iVar15 = iVar15 + 4;
                  } while (pCVar18 < pCVar19);
LAB_101961dc:
                  self = local_58;
                }
              }
              else {
                if (dVar23 == *(double *)local_78->pad_0x0) {
                  *(CInstruction **)(pCVar16->pad_0x0 + 4) = pCVar19;
                  *(uint *)pCVar16->pad_0x0 = (uint)pCVar19 & 0xfffff | 0x10000000;
                  GhidraSub(&(local_6c), 4, 4) = pCVar18;
                  if (pCVar19 != (CInstruction *)0x0) {
                    do {
                      *(undefined4 *)(*(int *)&pCVar16->field_0x8 + (int)pCVar18 * 4) =
                           *(undefined4 *)(local_70->pad_0x0 + (int)pCVar18 * 4);
                      pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
                    } while (pCVar18 < pCVar19);
LAB_10196180:
                    self = local_58;
                  }
                }
                else {
                  if (*(double *)local_78->pad_0x0 != 0.0) {
                    if (dVar24 != *(double *)local_78->pad_0x0) goto LAB_101961e6;
                    uVar12 = (uint)pCVar19 & 0xfffff | 0x10100000;
                    if (*(uint *)pCVar16->pad_0x0 != uVar12) {
                      *(uint *)pCVar16->pad_0x0 = uVar12;
                      *(CInstruction **)(pCVar16->pad_0x0 + 4) = pCVar19;
                      local_3c = 1;
                    }
                    if (pCVar19 != (CInstruction *)0x0) {
                      do {
                        if (*(int *)(*(int *)&pCVar16->field_0x8 + (int)pCVar18 * 4) !=
                            *(int *)(local_70->pad_0x0 + (int)pCVar18 * 4)) {
                          *(int *)(*(int *)&pCVar16->field_0x8 + (int)pCVar18 * 4) =
                               *(int *)(local_70->pad_0x0 + (int)pCVar18 * 4);
                          local_3c = 1;
                        }
                        pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
                      } while (pCVar18 < pCVar19);
                      goto LAB_101961dc;
                    }
                    goto LAB_101962fd;
                  }
                  *(CInstruction **)(pCVar16->pad_0x0 + 4) = pCVar19;
                  *(uint *)pCVar16->pad_0x0 = (uint)pCVar19 & 0xfffff | 0x10000000;
                  if ((local_80 == 0xffffffff) &&
                     (local_80 = CBaseProgram__AddArgument
                                           ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                            (double)((ulonglong)unaff_EDI << 0x20)),
                     local_80 == 0xffffffff)) goto LAB_10196971;
                  pCVar18 = (CInstruction *)0x0;
                  if (pCVar19 != (CInstruction *)0x0) {
                    if ((CInstruction *)0x3 < pCVar19) {
                      puVar1 = &pCVar16->field_0x8;
                      puVar11 = *(uint **)puVar1;
                      pCVar16 = local_54;
                      if ((puVar1 < puVar11) ||
                         (GhidraSub(&(local_6c), 4, 4) =
                               (CInstruction *)(puVar11 + (int)((int)&pCVar19[-1].field_0x70 + 7)),
                         (CInstruction *)(puVar11 + (int)((int)&pCVar19[-1].field_0x70 + 7)) <
                         puVar1)) {
                        do {
                          pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 4);
                        } while (pCVar18 < (CInstruction *)((uint)pCVar19 & 0xfffffffc));
                        for (iVar15 = ((uint)pCVar19 >> 2 & 0xfffffff) << 2; iVar15 != 0;
                            iVar15 = iVar15 + -1) {
                          *puVar11 = local_80;
                          puVar11 = puVar11 + 1;
                        }
                        self = local_58;
                        GhidraSub(&(local_6c), 4, 4) = pCVar18;
                        if (pCVar19 <= pCVar18) goto LAB_10196183;
                      }
                    }
                    do {
                      *(uint *)(*(int *)&pCVar16->field_0x8 + (int)pCVar18 * 4) = local_80;
                      pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 1);
                    } while (pCVar18 < pCVar19);
                    goto LAB_10196180;
                  }
                }
LAB_10196183:
                local_3c = 1;
              }
            }
            else {
              do {
                if (pCVar14 != (CInstruction *)0x0) {
                  if (*(double *)(local_78->pad_0x0 + (int)pCVar14 * 8) ==
                      *(double *)(local_78->pad_0x0 + (int)pCVar14 * 8 + -8)) {
                    pCVar10 = local_40;
                  }
                  else {
                    pCVar10 = pCVar18;
                    local_40 = pCVar18;
                  }
                }
                if ((*(double *)(local_78->pad_0x0 + (int)pCVar14 * 8) < dVar24) ||
                   (dVar23 < *(double *)(local_78->pad_0x0 + (int)pCVar14 * 8))) {
                  local_60 = pCVar18;
                }
                puVar6 = pCVar14->pad_0x0;
                pCVar14 = (CInstruction *)(puVar6 + 1);
              } while ((CInstruction *)(puVar6 + 1) < pCVar19);
              self = local_58;
              if (pCVar10 != (CInstruction *)0x0) goto LAB_10195fe2;
LAB_101961e6:
              if (((*(uint *)(self->pad_0x40 + 0x2c) & 0x100000) == 0) ||
                 (local_60 != (CInstruction *)0x0)) {
                uVar12 = (uint)pCVar19 & 0xfffff | 0x20500000;
                if (*(uint *)pCVar16->pad_0x0 != uVar12) {
                  *(uint *)pCVar16->pad_0x0 = uVar12;
                  local_3c = 1;
                  if (*(uint *)(pCVar16->pad_0x0 + 4) < (uint)((int)pCVar19 * 2)) {
                    puVar11 = CInstruction__Alloc(unaff_EDI);
                    *(uint **)&pCVar16->field_0x8 = puVar11;
                    if (puVar11 == (uint *)0x0) goto LAB_10196971;
                    *(int *)(pCVar16->pad_0x0 + 4) = (int)pCVar19 * 2;
                    memset(puVar11,0xff,(int)pCVar19 << 3);
                  }
                }
                local_38 = (CInstruction *)0x0;
                if (pCVar19 != (CInstruction *)0x0) {
                  local_2c = (CInstruction *)((int)pCVar19 << 2);
                  do {
                    self = local_58;
                    if (*(int *)(*(int *)&pCVar16->field_0x8 + (int)local_38 * 4) !=
                        *(int *)(local_70->pad_0x0 + (int)local_38 * 4)) {
                      local_3c = 1;
                      *(int *)(*(int *)&pCVar16->field_0x8 + (int)local_38 * 4) =
                           *(int *)(local_70->pad_0x0 + (int)local_38 * 4);
                    }
                    if ((((*(int *)(local_2c->pad_0x0 + *(int *)&pCVar16->field_0x8) == -1) ||
                         (GhidraSub(&(local_6c), 4, 4) =
                               *(CInstruction **)
                                (*(int *)((int)&GhidraSub(&(local_58), 0x10, 8) + 4) +
                                *(int *)(local_2c->pad_0x0 + *(int *)&pCVar16->field_0x8) * 4),
                         GhidraSub(&(local_6c), 4, 4) == (CInstruction *)0x0)) ||
                        ((*(uint *)(*(int *)(*(int *)&GhidraSub(&(local_58), 0x10, 8) +
                                            *(int *)((GhidraSub(&(local_6c), 4, 4))->pad_0x0 + 4) * 4) + 4) &
                         0x100) == 0)) ||
                       ((*(int *)&(GhidraSub(&(local_6c), 4, 4))->field_0x8 != -1 ||
                        ((double)(GhidraSub(&(local_6c), 4, 4))->field_0x20 !=
                         *(double *)(local_78->pad_0x0 + (int)local_38 * 8))))) {
                      uVar12 = CBaseProgram__AddArgument
                                         ((CBaseProgram *)local_58,*(uint *)&GhidraSub(&(local_58), 0x78, 8),0,
                                          0,(double)CONCAT44(unaff_EDI,
                                                             (int)((ulonglong)
                                                                   *(undefined8 *)
                                                                    (local_78->pad_0x0 +
                                                                    (int)local_38 * 8) >> 0x20)));
                      *(uint *)(local_2c->pad_0x0 + *(int *)&pCVar16->field_0x8) = uVar12;
                      if (*(int *)(local_2c->pad_0x0 + *(int *)&pCVar16->field_0x8) == -1)
                      goto LAB_10196971;
                      local_3c = 1;
                    }
                    local_2c = (CInstruction *)(local_2c->pad_0x0 + 4);
                    local_38 = (CInstruction *)(local_38->pad_0x0 + 1);
                  } while (local_38 < pCVar19);
                }
              }
            }
          }
        }
LAB_101962fd:
        pCVar19 = (CInstruction *)0x0;
        if ((*(uint *)pCVar16->pad_0x0 & 0xfff00000) == 0x20500000) {
          local_38 = *(CInstruction **)((int)&pCVar16->field_0x8 + 4);
          local_4c = pCVar19;
          local_44 = pCVar19;
          local_34 = pCVar19;
          if (local_38 != (CInstruction *)0x0) {
            while( true ) {
              *(uint *)(local_70->pad_0x0 + (int)local_4c * 4) = 0xffffffff;
              local_2c = (CInstruction *)0xffffffff;
              local_30 = (CInstruction *)0xffffffff;
              local_48 = (CInstruction *)0xffffffff;
              local_5c = (CInstruction *)0xffffffff;
              lVar7 = RangeSequence(self,*(uint *)(*(int *)&pCVar16->field_0x10 + (int)local_4c * 4)
                                    ,(uint *)(local_70->pad_0x0 + (int)local_4c * 4),
                                    (uint *)&local_2c,(uint *)&local_30,(uint *)&local_48,
                                    (uint *)&local_5c);
              if (lVar7 < 0) break;
              if ((local_2c != (CInstruction *)0xffffffff) &&
                 (local_30 != (CInstruction *)0xffffffff)) {
                iVar15 = *(int *)((int)&self->field_0x10 + 4);
                if (*(double *)(*(int *)(iVar15 + (int)local_2c * 4) + 0x20) <
                    *(double *)(*(int *)(iVar15 + (int)local_30 * 4) + 0x20)) {
                  local_2c = (CInstruction *)0xffffffff;
                }
                else {
                  local_30 = (CInstruction *)0xffffffff;
                }
              }
              if (local_5c == (CInstruction *)0xffffffff) {
LAB_1019641c:
                if ((local_48 == (CInstruction *)0xffffffff) &&
                   (local_2c != (CInstruction *)0xffffffff)) {
                  pCVar18 = (CInstruction *)0x1;
                  iVar15 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_2c * 4);
                  goto LAB_1019648a;
                }
                if (((local_5c != (CInstruction *)0xffffffff) ||
                    (local_48 != (CInstruction *)0xffffffff)) ||
                   (local_30 == (CInstruction *)0xffffffff)) goto LAB_10196459;
                pCVar19 = (CInstruction *)0x20300000;
                iVar15 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_30 * 4);
                pCVar18 = (CInstruction *)0x0;
              }
              else {
                if (local_48 != (CInstruction *)0xffffffff) {
                  iVar15 = *(int *)((int)&self->field_0x10 + 4);
                  if (*(double *)(*(int *)(iVar15 + (int)local_48 * 4) + 0x20) <
                      *(double *)(*(int *)(iVar15 + (int)local_5c * 4) + 0x20)) {
                    local_5c = (CInstruction *)0xffffffff;
                  }
                  else {
                    local_48 = (CInstruction *)0xffffffff;
                  }
                }
                if (local_5c == (CInstruction *)0xffffffff) goto LAB_1019641c;
LAB_10196459:
                if ((local_2c != (CInstruction *)0xffffffff) ||
                   (local_30 != (CInstruction *)0xffffffff)) break;
                if (local_48 == (CInstruction *)0xffffffff) {
                  if (local_5c == (CInstruction *)0xffffffff) break;
                  iVar15 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_5c * 4);
                  pCVar18 = (CInstruction *)0x0;
LAB_1019648a:
                  pCVar19 = (CInstruction *)0x20200000;
                }
                else {
                  GhidraSub(&(local_6c), 4, 4) = (CInstruction *)0x20300000;
                  pCVar18 = (CInstruction *)0x1;
                  iVar15 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_48 * 4);
                  pCVar19 = (CInstruction *)0x20300000;
                }
              }
              *(undefined8 *)(local_78->pad_0x0 + (int)local_4c * 8) =
                   *(undefined8 *)(iVar15 + 0x20);
              pCVar16 = local_54;
              if (local_4c == (CInstruction *)0x0) {
                local_44 = pCVar19;
                local_34 = pCVar18;
              }
              else if ((pCVar19 != local_44) || (pCVar18 != local_34)) break;
              local_4c = (CInstruction *)(GhidraSub(&(local_4c), 0x0, 8) + 1);
              if (local_38 <= local_4c) break;
            }
          }
          pCVar19 = local_38;
          if (local_4c == local_38) {
            local_40 = (CInstruction *)((uint)local_38 & 0xfffff);
            if ((self->pad_0x40[0x2c] & 0x80) == 0) {
              *(uint *)pCVar16->pad_0x0 =
                   ((uint)local_44 ^ (uint)local_38) & 0xfffff ^ (uint)local_44;
              pCVar19 = (CInstruction *)0x0;
              if (local_34 != (CInstruction *)0x0) {
                pCVar19 = local_38;
              }
              GhidraSub(&(local_6c), 4, 4) = (CInstruction *)0x0;
              pCVar18 = local_38;
              if (local_34 != (CInstruction *)0x0) {
                pCVar18 = (CInstruction *)0x0;
              }
              local_60 = (CInstruction *)0x0;
              if (local_38 != (CInstruction *)0x0) {
                local_40 = *(CInstruction **)&pCVar16->field_0x8;
                local_48 = (CInstruction *)((int)pCVar18 << 2);
                local_34 = (CInstruction *)((int)pCVar19 << 2);
                do {
                  self = local_58;
                  *(undefined4 *)(GhidraSub(&(local_40), 0x0, 8) + (int)local_34->pad_0x0) =
                       *(undefined4 *)(local_70->pad_0x0 + (int)local_60 * 4);
                  uVar12 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)local_58,*(uint *)&GhidraSub(&(local_58), 0x78, 8),0,0,
                                      (double)CONCAT44(unaff_EDI,
                                                       (int)((ulonglong)
                                                             *(undefined8 *)
                                                              (local_78->pad_0x0 + (int)local_60 * 8
                                                              ) >> 0x20)));
                  *(uint *)(GhidraSub(&(local_48), 0x0, 8) + *(int *)&pCVar16->field_0x8) = uVar12;
                  local_40 = *(CInstruction **)&pCVar16->field_0x8;
                  if (*(int *)(GhidraSub(&(local_48), 0x0, 8) + (int)GhidraSub(&(local_40), 0x0, 8)) == -1) goto LAB_10196971;
                  local_34 = (CInstruction *)(local_34->pad_0x0 + 4);
                  local_48 = (CInstruction *)(GhidraSub(&(local_48), 0x0, 8) + 4);
                  local_60 = (CInstruction *)(local_60->pad_0x0 + 1);
                } while (local_60 < local_38);
              }
              local_3c = 1;
            }
            else {
              local_60 = (CInstruction *)
                         CBaseProgram__AddInstruction
                                   ((CBaseProgram *)self,(uint)local_40 | 0x10100000,(uint)local_38,
                                    (uint)local_38);
              GhidraSub(&(local_6c), 4, 4) =
                   (CInstruction *)
                   CBaseProgram__AddInstruction
                             ((CBaseProgram *)self,(uint)local_40 | 0x20400000,(int)pCVar19 * 2,
                              (uint)pCVar19);
              uVar12 = CBaseProgram__AddInstruction
                                 ((CBaseProgram *)self,(uint)local_40 | 0x30000000,(int)pCVar19 * 3,
                                  (uint)pCVar19);
              pCVar16 = local_54;
              if (((local_60 == (CInstruction *)0xffffffff) ||
                  (GhidraSub(&(local_6c), 4, 4) == (CInstruction *)0xffffffff)) || (uVar12 == 0xffffffff))
              goto LAB_10196971;
              iVar15 = *(int *)&self->field_0x18;
              local_30 = *(CInstruction **)(iVar15 + (int)GhidraSub(&(local_6c), 4, 4) * 4);
              local_4c = *(CInstruction **)(iVar15 + (int)local_60 * 4);
              local_2c = *(CInstruction **)(iVar15 + uVar12 * 4);
              CInstruction__Instance(local_4c,local_54);
              CInstruction__Instance(local_30,pCVar16);
              CInstruction__Instance(this_00,pCVar16);
              if (local_34 == (CInstruction *)0x0) {
                local_34 = (CInstruction *)0x0;
                if (pCVar19 != (CInstruction *)0x0) {
                  do {
                    uVar12 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                        (double)CONCAT44(unaff_EDI,
                                                         (int)((ulonglong)
                                                               *(undefined8 *)
                                                                (local_78->pad_0x0 +
                                                                (int)local_34 * 8) >> 0x20)));
                    *(uint *)(*(int *)&GhidraSub(&(local_4c), 0x8, 8) + (int)local_34 * 4) = uVar12;
                    *(undefined4 *)(*(int *)&local_30->field_0x8 + (int)local_34 * 4) =
                         *(undefined4 *)(local_70->pad_0x0 + (int)local_34 * 4);
                    if (*(int *)(*(int *)&GhidraSub(&(local_4c), 0x8, 8) + (int)local_34 * 4) == -1)
                    goto LAB_10196971;
                    local_34 = (CInstruction *)(local_34->pad_0x0 + 1);
                  } while (local_34 < pCVar19);
                }
              }
              else {
                local_5c = (CInstruction *)0x0;
                if (pCVar19 != (CInstruction *)0x0) {
                  do {
                    *(undefined4 *)(*(int *)&GhidraSub(&(local_4c), 0x8, 8) + (int)local_5c * 4) =
                         *(undefined4 *)(local_70->pad_0x0 + (int)local_5c * 4);
                    uVar12 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                        (double)CONCAT44(unaff_EDI,
                                                         (int)((ulonglong)
                                                               *(undefined8 *)
                                                                (local_78->pad_0x0 +
                                                                (int)local_5c * 8) >> 0x20)));
                    *(uint *)(*(int *)&local_30->field_0x8 + (int)local_5c * 4) = uVar12;
                    if (*(int *)(*(int *)&local_30->field_0x8 + (int)local_5c * 4) == -1)
                    goto LAB_10196971;
                    local_5c = (CInstruction *)(local_5c->pad_0x0 + 1);
                    pCVar16 = local_54;
                  } while (local_5c < pCVar19);
                }
              }
              if (((local_84 == 0xffffffff) &&
                  (local_84 = CBaseProgram__AddArgument
                                        ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                         (double)CONCAT44(unaff_EDI,0x3ff00000)),
                  local_84 == 0xffffffff)) ||
                 ((local_80 == 0xffffffff &&
                  (local_80 = CBaseProgram__AddArgument
                                        ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                         (double)((ulonglong)unaff_EDI << 0x20)),
                  local_80 == 0xffffffff)))) goto LAB_10196971;
              pCVar20 = local_58;
              if (local_38 != (CInstruction *)0x0) {
                iVar15 = (int)local_38 << 3;
                if (local_44 == (CInstruction *)0x20300000) {
                  iVar22 = (int)local_38 << 2;
                  pCVar16 = local_38;
                  do {
                    *(uint *)(iVar22 + *(int *)&local_2c->field_0x8) = local_84;
                    *(uint *)(iVar15 + *(int *)&local_2c->field_0x8) = local_80;
                    iVar22 = iVar22 + 4;
                    iVar15 = iVar15 + 4;
                    pCVar16 = (CInstruction *)((int)&pCVar16[-1].field_0x70 + 7);
                  } while (pCVar16 != (CInstruction *)0x0);
                }
                else {
                  iVar22 = (int)local_38 << 2;
                  pCVar16 = local_38;
                  do {
                    *(uint *)(iVar22 + *(int *)&local_2c->field_0x8) = local_80;
                    *(uint *)(iVar15 + *(int *)&local_2c->field_0x8) = local_84;
                    iVar22 = iVar22 + 4;
                    iVar15 = iVar15 + 4;
                    pCVar16 = (CInstruction *)((int)&pCVar16[-1].field_0x70 + 7);
                  } while (pCVar16 != (CInstruction *)0x0);
                }
                local_48 = (CInstruction *)((int)local_38 << 2);
                local_34 = (CInstruction *)0x0;
                do {
                  pCVar16 = local_54;
                  uVar12 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)pCVar20,*(uint *)&pCVar20->field_0x88,0,0,
                                      (double)((ulonglong)unaff_EDI << 0x20));
                  *(uint *)(*(int *)&GhidraSub(&(local_4c), 0x10, 8) + (int)local_34 * 4) = uVar12;
                  uVar12 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)pCVar20,*(uint *)&pCVar20->field_0x88,0,0,
                                      (double)((ulonglong)unaff_EDI << 0x20));
                  *(uint *)(*(int *)&local_30->field_0x10 + (int)local_34 * 4) = uVar12;
                  *(undefined4 *)(*(int *)&local_2c->field_0x10 + (int)local_34 * 4) =
                       *(undefined4 *)(*(int *)&pCVar16->field_0x10 + (int)local_34 * 4);
                  GhidraSub(&(local_6c), 4, 4) =
                       *(CInstruction **)(*(int *)&GhidraSub(&(local_4c), 0x10, 8) + (int)local_34 * 4);
                  if ((GhidraSub(&(local_6c), 4, 4) == (CInstruction *)0xffffffff) ||
                     (*(int *)(*(int *)&local_30->field_0x10 + (int)local_34 * 4) == -1))
                  goto LAB_10196971;
                  *(CInstruction **)(GhidraSub(&(local_48), 0x0, 8) + *(int *)&local_30->field_0x8) =
                       GhidraSub(&(local_6c), 4, 4);
                  *(undefined4 *)(*(int *)&local_2c->field_0x8 + (int)local_34 * 4) =
                       *(undefined4 *)(*(int *)&local_30->field_0x10 + (int)local_34 * 4);
                  local_34 = (CInstruction *)(local_34->pad_0x0 + 1);
                  local_48 = (CInstruction *)(GhidraSub(&(local_48), 0x0, 8) + 4);
                  self = pCVar20;
                  pCVar16 = local_54;
                } while (local_34 < local_38);
              }
              pCVar19 = (CInstruction *)(*(int *)((int)&self->field_0x8 + 4) + -3);
              while (local_64 < pCVar19) {
                pCVar19 = (CInstruction *)((int)&pCVar19[-1].field_0x70 + 7);
                *(undefined4 *)(*(int *)&self->field_0x18 + 0xc + (int)pCVar19 * 4) =
                     *(undefined4 *)(*(int *)&self->field_0x18 + (int)pCVar19 * 4);
              }
              *(CInstruction **)(*(int *)&self->field_0x18 + 4 + (int)local_64 * 4) = local_4c;
              *(CInstruction **)(*(int *)&self->field_0x18 + 8 + (int)local_64 * 4) = local_30;
              *(CInstruction **)(*(int *)&self->field_0x18 + 0xc + (int)local_64 * 4) = local_2c;
              *(undefined4 *)pCVar16->pad_0x0 = 0;
              local_3c = 1;
            }
          }
        }
      }
      pCVar16 = local_64;
    } while (local_64 != (CInstruction *)0x0);
    iVar15 = local_3c;
    if (local_3c == 0) goto LAB_1019693a;
  }
  GhidraSub(&(local_6c), 4, 4) = (CInstruction *)(uint)(iVar15 == 0);
LAB_10196971:
  BasePrivate__Delete(local_70);
  BasePrivate__Delete(local_78);
LAB_10196987:
  lVar7 = __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// SimplifyAddresses
// Address: 1019699c   Size: 771 bytes
// Mangled: ?SimplifyAddresses@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_SimplifyAddresses(void) */

long __thiscall D3DXShader_CProgram_SimplifyAddresses(CProgram *self)

{
  double dVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  double dVar18;
  int *local_28;
  uint local_1c;
  int local_14;
  uint local_10;
  
  bVar9 = false;
  bVar17 = false;
  bVar10 = false;
  bVar11 = false;
  bVar12 = false;
  local_10 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_10 * 4);
      if ((*(int *)((int)&self->field_0x70 + 4) != *(int *)(iVar2 + 4)) &&
         (local_28 = (int *)(iVar2 + 8), *local_28 != -1)) {
        bVar17 = !bVar9;
        bVar9 = bVar10;
        if (bVar17) {
          ReadWriteInfo(self);
          bVar9 = true;
        }
        iVar3 = *local_28;
        iVar16 = *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar3 * 4) + 0x48);
        if ((iVar16 == -1) ||
           (puVar4 = *(uint **)(*(int *)&self->field_0x18 + iVar16 * 4),
           (*puVar4 & 0xfff00000) != 0x10000000)) {
          local_14 = iVar3;
        }
        else {
          uVar14 = 0;
          if (puVar4[3] != 0) {
            piVar13 = (int *)puVar4[4];
            do {
              if (*piVar13 == iVar3) break;
              uVar14 = uVar14 + 1;
              piVar13 = piVar13 + 1;
            } while (uVar14 < puVar4[3]);
          }
          local_28 = (int *)(puVar4[2] + uVar14 * 4);
          local_14 = *local_28;
        }
        iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_14 * 4);
        if ((*(uint *)(self->pad_0x40 + 0x2c) & 0x1000000) == 0) {
          dVar18 = 0.5;
        }
        else {
          dVar18 = 0.0;
        }
        uVar14 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar16 + 4) * 4) + 4);
        bVar10 = bVar9;
        if (((uVar14 & 0x100) == 0) || (*(int *)(iVar16 + 8) != -1)) {
          bVar17 = bVar12;
          if (((uVar14 & 2) == 0) ||
             ((*(int *)(iVar16 + 0x48) == -1 ||
              (puVar4 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar16 + 0x48) * 4),
              (*puVar4 & 0xfff00000) != 0x20400000)))) goto LAB_10196c55;
          uVar14 = 0;
          local_1c = 0;
          if (puVar4[3] != 0) {
            piVar13 = (int *)puVar4[4];
            do {
              if (*piVar13 == local_14) break;
              uVar14 = uVar14 + 1;
              piVar13 = piVar13 + 1;
            } while (uVar14 < puVar4[3]);
            local_1c = uVar14;
          }
          iVar16 = *(int *)(puVar4[2] + local_1c * 4);
          iVar5 = *(int *)((int)&self->field_0x10 + 4);
          pbVar6 = *(byte **)(iVar5 + iVar16 * 4);
          iVar7 = *(int *)(puVar4[2] + (puVar4[3] + local_1c) * 4);
          pbVar8 = *(byte **)(iVar5 + iVar7 * 4);
          if (((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(pbVar6 + 4) * 4) + 4) &
                 0x100) == 0) || (*(int *)(pbVar6 + 8) != -1)) || ((*pbVar6 & 4) == 0)) ||
             (((*pbVar6 & 2) == 0 && ((*pbVar8 & 2) == 0)))) {
            if ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(pbVar8 + 4) * 4) + 4) &
                  0x100) == 0) || ((*(int *)(pbVar8 + 8) != -1 || ((*pbVar8 & 4) == 0)))) ||
               (((*pbVar6 & 2) == 0 && ((*pbVar8 & 2) == 0)))) goto LAB_10196c55;
            dVar1 = *(double *)(pbVar8 + 0x20);
          }
          else {
            dVar1 = *(double *)(pbVar6 + 0x20);
            iVar16 = iVar7;
          }
          if (local_14 == *(int *)(iVar2 + 8)) {
            uVar14 = 0;
            if (*(int *)&self->field_0x8 != 0) {
              do {
                iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar14 * 4);
                if (iVar3 == *(int *)(iVar2 + 8)) {
                  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + (int)(dVar18 + dVar1);
                  *(int *)(iVar2 + 8) = iVar16;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)&self->field_0x8);
            }
          }
          else {
            uVar14 = 0;
            if (*(int *)&self->field_0x8 != 0) {
              do {
                iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar14 * 4);
                if (iVar3 == *(int *)(iVar2 + 8)) {
                  piVar13 = (int *)(iVar2 + 0xc);
                  *piVar13 = *piVar13 + (int)(dVar18 + dVar1);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)&self->field_0x8);
            }
            *local_28 = iVar16;
          }
        }
        else {
          uVar15 = 0;
          uVar14 = (int)(dVar18 + *(double *)(iVar16 + 0x20)) + *(int *)(iVar2 + 0xc);
          bVar17 = *(int *)&self->field_0x8 == 0;
          if (*(int *)&self->field_0x8 != 0) {
            do {
              if (((((uVar15 != local_10) &&
                    (iVar3 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar15 * 4),
                    *(int *)(iVar3 + 4) == *(int *)(iVar2 + 4))) && (*(int *)(iVar3 + 8) == -1)) &&
                  ((*(uint *)(iVar3 + 0xc) == uVar14 &&
                   (*(int *)(iVar3 + 0x10) == *(int *)(iVar2 + 0x10))))) &&
                 ((*(int *)(iVar3 + 0x14) == *(int *)(iVar2 + 0x14) &&
                  (*(int *)(iVar3 + 0x18) == *(int *)(iVar2 + 0x18))))) {
                if (!bVar11) {
                  IdentityRemap(self);
                  bVar11 = true;
                }
                *(uint *)(iVar2 + 0x30) = uVar15;
                break;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(uint *)&self->field_0x8);
            bVar17 = uVar15 == *(uint *)&self->field_0x8;
          }
          if (bVar17) {
            *(undefined4 *)(iVar2 + 8) = 0xffffffff;
            *(uint *)(iVar2 + 0xc) = uVar14;
            if (*(uint *)(*(int *)(*(int *)&self->field_0x10 + (int)*(CProgram **)(iVar2 + 4) * 4) +
                         8) <= uVar14) {
              Error(*(CProgram **)(iVar2 + 4),(CNode *)self,*(uint *)(iVar2 + 0x60),(char *)0xfa7,
                    "array index out of bounds");
              return -0x7fffbffb;
            }
          }
        }
        bVar12 = true;
        bVar17 = bVar12;
      }
LAB_10196c55:
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)&self->field_0x8);
    if (bVar17) {
      if (bVar11) {
        RemapArguments(self);
      }
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// SimplifyPredicates
// Address: 10196ca5   Size: 1843 bytes
// Mangled: ?SimplifyPredicates@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_SimplifyPredicates(void) */

long __thiscall D3DXShader_CProgram_SimplifyPredicates(CProgram *self)

{
  uint *puVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 unaff_EDI;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double dVar22;
  uint local_28;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  
  ReadWriteInfo(self);
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  uVar20 = 0;
  uVar21 = 0;
  dVar22 = 1.0;
  bVar9 = false;
  local_28 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + local_28 * 4);
      uVar11 = *puVar1;
      if (((uVar11 & 0xfff00000) != 0) && ((uVar11 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
        uVar11 = puVar1[1] / (uVar11 & 0xfffff);
        local_10 = 0;
        if (uVar11 != 0) {
          do {
            uVar19 = 0;
            local_14 = 0;
            uVar17 = 0;
            uVar16 = puVar1[3];
            if (puVar1[3] != 0) {
              do {
                iVar18 = *(int *)((int)&self->field_0x10 + 4);
                uVar17 = *(uint *)(puVar1[2] + (uVar16 * local_10 + uVar19) * 4);
                iVar2 = *(int *)(iVar18 + *(int *)(puVar1[4] + uVar19 * 4) * 4);
                if ((**(byte **)(iVar18 + uVar17 * 4) & 1) != 0) {
                  iVar18 = *(int *)(iVar2 + 0x14);
                  local_20 = *(int *)(iVar2 + 0x18);
                  if (iVar18 != -1) {
                    iVar15 = *(int *)&self->field_0x18;
                    do {
                      iVar13 = *(int *)(iVar15 + *(int *)(*(int *)(*(int *)((int)&self->field_0x10 +
                                                                           4) + iVar18 * 4) + 0x48)
                                                 * 4);
                      uVar16 = 0;
                      if (*(int *)(iVar13 + 0xc) != 0) {
                        piVar12 = *(int **)(iVar13 + 0x10);
                        do {
                          if (*piVar12 == iVar18) break;
                          uVar16 = uVar16 + 1;
                          piVar12 = piVar12 + 1;
                        } while (uVar16 < *(uint *)(iVar13 + 0xc));
                      }
                      if (local_20 == 0) {
                        iVar13 = MulSequence(self,*(uint *)(*(int *)(iVar13 + 8) + uVar16 * 4),
                                             uVar17);
                        if (iVar13 != 0) {
                          uVar14 = 0;
                          goto LAB_10196df6;
                        }
                      }
                      else {
                        iVar13 = MulSequence(self,uVar17,
                                             *(uint *)(*(int *)(iVar13 + 8) + uVar16 * 4));
                        if (iVar13 != 0) {
                          uVar14 = 1;
LAB_10196df6:
                          *(undefined4 *)(iVar2 + 0x40) = uVar14;
                          local_14 = local_14 + 1;
                          break;
                        }
                      }
                      iVar13 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar18 * 4);
                      iVar18 = *(int *)(iVar13 + 0x14);
                      local_20 = *(int *)(iVar13 + 0x18);
                    } while (iVar18 != -1);
                  }
                }
                uVar17 = puVar1[3];
                uVar19 = uVar19 + 1;
                uVar16 = uVar17;
              } while (uVar19 < uVar17);
            }
            if ((local_14 == uVar17) && (uVar16 = 0, uVar17 != 0)) {
              do {
                iVar18 = *(int *)((int)&self->field_0x10 + 4);
                iVar2 = *(int *)(iVar18 + *(int *)(puVar1[2] + (uVar17 * local_10 + uVar16) * 4) * 4
                                );
                iVar15 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4);
                if (*(int *)(*(int *)(iVar18 + *(int *)(puVar1[4] + uVar16 * 4) * 4) + 0x40) == 0) {
                  if (((*(uint *)(iVar15 + 4) & 0x100) == 0) ||
                     ((double)CONCAT44(uVar21,uVar20) != *(double *)(iVar2 + 0x20))) {
                    if (local_18 == 0xffffffff) {
                      local_18 = CBaseProgram__AddArgument
                                           ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                            (double)CONCAT44(unaff_EDI,uVar21));
                      dVar22 = 1.0;
                      uVar20 = 0;
                      uVar21 = 0;
                    }
                    uVar17 = local_18;
                    goto LAB_10196ea1;
                  }
                }
                else if (((*(uint *)(iVar15 + 4) & 0x100) == 0) ||
                        (dVar22 != *(double *)(iVar2 + 0x20))) {
                  if (local_1c == 0xffffffff) {
                    local_1c = CBaseProgram__AddArgument
                                         ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                          (double)CONCAT44(unaff_EDI,
                                                           (int)((ulonglong)dVar22 >> 0x20)));
                    dVar22 = 1.0;
                    uVar20 = 0;
                    uVar21 = 0;
                  }
                  uVar17 = local_1c;
LAB_10196ea1:
                  *(uint *)(puVar1[2] + (puVar1[3] * local_10 + uVar16) * 4) = uVar17;
                  bVar9 = true;
                }
                uVar17 = puVar1[3];
                uVar16 = uVar16 + 1;
              } while (uVar16 < uVar17);
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar11);
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < *(uint *)((int)&self->field_0x8 + 4));
  }
  bVar8 = false;
  IdentityRemap(self);
  local_10 = 0;
  bVar10 = bVar9;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + local_10 * 4);
      if ((*puVar1 & 0xfff00000) != 0) {
        uVar17 = 0;
        uVar11 = 0;
        bVar9 = bVar10;
        if (puVar1[3] != 0) {
          do {
            iVar18 = *(int *)((int)&self->field_0x10 + 4);
            iVar2 = *(int *)(iVar18 + *(int *)(puVar1[4] + uVar17 * 4) * 4);
            iVar15 = *(int *)(iVar2 + 0x14);
            iVar13 = *(int *)(iVar2 + 0x18);
            if (iVar15 != -1) {
              do {
                pbVar3 = *(byte **)(iVar18 + iVar15 * 4);
                if ((*pbVar3 & 0x80) == 0) break;
                if (iVar13 == 0) {
                  if ((double)CONCAT44(uVar21,uVar20) != *(double *)(pbVar3 + 0x20))
                  goto LAB_10196fa2;
                }
                else if ((double)CONCAT44(uVar21,uVar20) == *(double *)(pbVar3 + 0x20)) {
LAB_10196fa2:
                  iVar13 = 0;
                  iVar15 = -1;
                  bVar9 = true;
                  break;
                }
                iVar15 = *(int *)(pbVar3 + 0x14);
                iVar13 = *(int *)(pbVar3 + 0x18);
                bVar9 = true;
              } while (iVar15 != -1);
            }
            *(int *)(iVar2 + 0x14) = iVar15;
            uVar17 = uVar17 + 1;
            *(int *)(iVar2 + 0x18) = iVar13;
            uVar11 = puVar1[3];
          } while (uVar17 < uVar11);
        }
        uVar17 = *puVar1;
        uVar16 = uVar17 & 0xfff00000;
        bVar10 = bVar9;
        if ((uVar16 == 0x10f00000) || (uVar16 == 0x11400000)) {
          uVar16 = 0;
          uVar19 = 0;
          uVar17 = 0;
          if (uVar11 != 0) {
            do {
              iVar18 = *(int *)((int)&self->field_0x10 + 4);
              puVar6 = *(uint **)(iVar18 + *(int *)(puVar1[4] + uVar19 * 4) * 4);
              puVar7 = *(undefined4 **)(iVar18 + *(int *)(puVar1[2] + uVar19 * 4) * 4);
              if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar7[1] * 4) + 4) & 0x100) == 0
                  ) || (puVar7[2] != -1)) {
                if (((byte)*puVar7 & 0xc) == 0xc) {
                  uVar11 = *puVar6 | 0x80;
                  *(ulonglong *)(puVar6 + 8) = CONCAT44(uVar21,uVar20);
                }
                else {
                  uVar11 = *puVar6 & 0xffffff7f;
                }
                *puVar6 = uVar11;
              }
              else {
                uVar11 = *puVar6 | 0x80;
                *puVar6 = uVar11;
                if ((double)CONCAT44(uVar21,uVar20) != *(double *)(puVar7 + 8)) {
                  uVar20 = SUB84(dVar22,0);
                  uVar21 = (undefined4)((ulonglong)dVar22 >> 0x20);
                }
                *(ulonglong *)(puVar6 + 8) = CONCAT44(uVar21,uVar20);
              }
              if (-1 < (char)uVar11) {
                *(undefined4 *)(puVar1[4] + uVar16 * 4) = *(undefined4 *)(puVar1[4] + uVar19 * 4);
                *(undefined4 *)(puVar1[2] + uVar16 * 4) = *(undefined4 *)(puVar1[2] + uVar19 * 4);
                uVar16 = uVar16 + 1;
              }
              uVar17 = puVar1[3];
              uVar19 = uVar19 + 1;
              uVar20 = 0;
              uVar21 = 0;
            } while (uVar19 < uVar17);
          }
          if (uVar16 != uVar17) {
            puVar1[1] = uVar16;
            puVar1[3] = uVar16;
            *puVar1 = -(uint)(uVar16 != 0) & (uVar16 & 0xfffff | 0x10f00000);
LAB_10197164:
            bVar9 = true;
            bVar10 = true;
          }
        }
        else if ((uVar16 == 0x20700000) || (uVar16 == 0x20800000)) {
          uVar16 = puVar1[1] / (uVar17 & 0xfffff);
          local_1c = 0;
          local_14 = 0;
          uVar17 = 0;
          if (uVar11 != 0) {
            do {
              iVar18 = *(int *)(puVar1[4] + local_14 * 4);
              iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar18 * 4);
              if ((*(int *)(iVar2 + 0x14) != -1) || (*(int *)(iVar2 + 0x18) != 0)) {
                iVar15 = *(int *)(puVar1[2] + local_14 * 4);
                iVar13 = *(int *)(puVar1[2] + (local_14 + uVar11) * 4);
                iVar4 = *(int *)((int)&self->field_0x10 + 4);
                iVar5 = *(int *)(iVar4 + iVar15 * 4);
                if ((*(int *)(iVar5 + 0x14) == -1) && (*(int *)(iVar5 + 0x18) == 0)) {
                  *(undefined4 *)(*(int *)(iVar4 + iVar13 * 4) + 4) =
                       *(undefined4 *)&self->field_0x88;
                  *(int *)(iVar2 + 0x30) = iVar13;
                }
                else {
                  iVar13 = *(int *)(iVar4 + iVar13 * 4);
                  if ((*(int *)(iVar13 + 0x14) != -1) || (*(int *)(iVar13 + 0x18) != 0)) {
                    uVar11 = 0;
                    *(int *)(puVar1[4] + local_1c * 4) = iVar18;
                    if (uVar16 != 0) {
                      do {
                        iVar18 = puVar1[3] * uVar11;
                        uVar11 = uVar11 + 1;
                        *(undefined4 *)(puVar1[2] + (iVar18 + local_1c) * 4) =
                             *(undefined4 *)(puVar1[2] + (local_14 + iVar18) * 4);
                      } while (uVar11 < uVar16);
                    }
                    local_1c = local_1c + 1;
                    goto LAB_10197271;
                  }
                  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)&self->field_0x88;
                  *(int *)(iVar2 + 0x30) = iVar15;
                }
                bVar8 = true;
              }
LAB_10197271:
              uVar11 = puVar1[3];
              local_14 = local_14 + 1;
              uVar17 = uVar11;
            } while (local_14 < uVar11);
          }
          if (local_1c != uVar17) {
            uVar11 = 0;
            local_18 = local_1c;
            if (uVar16 != 0) {
              iVar18 = 0;
              do {
                memcpy((void *)(puVar1[2] + iVar18),(void *)(puVar1[2] + puVar1[3] * uVar11 * 4),
                       local_1c * 4);
                uVar11 = uVar11 + 1;
                iVar18 = iVar18 + local_1c * 4;
              } while (uVar11 < uVar16);
            }
LAB_101970d4:
            if (local_18 == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = (*puVar1 ^ local_18) & 0xfffff ^ *puVar1;
            }
            *puVar1 = uVar11;
            puVar1[3] = local_18;
            puVar1[1] = uVar16 * local_18;
            goto LAB_10197164;
          }
        }
        else if ((uVar17 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          uVar16 = puVar1[1] / (uVar17 & 0xfffff);
          local_18 = 0;
          local_1c = 0;
          uVar17 = 0;
          if (uVar11 != 0) {
            do {
              uVar11 = puVar1[4];
              iVar18 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                               *(int *)(uVar11 + local_1c * 4) * 4);
              if ((*(int *)(iVar18 + 0x14) != -1) || (*(int *)(iVar18 + 0x18) != 0)) {
                *(undefined4 *)(uVar11 + local_18 * 4) = *(undefined4 *)(uVar11 + local_1c * 4);
                local_28 = 0;
                if (uVar16 != 0) {
                  do {
                    *(undefined4 *)(puVar1[2] + (puVar1[3] * local_28 + local_18) * 4) =
                         *(undefined4 *)(puVar1[2] + (puVar1[3] * local_28 + local_1c) * 4);
                    local_28 = local_28 + 1;
                  } while (local_28 < uVar16);
                }
                local_18 = local_18 + 1;
              }
              uVar17 = puVar1[3];
              local_1c = local_1c + 1;
            } while (local_1c < uVar17);
          }
          if (local_18 != uVar17) {
            uVar11 = 0;
            if (uVar16 != 0) {
              iVar18 = 0;
              do {
                memcpy((void *)(iVar18 + puVar1[2]),(void *)(puVar1[2] + puVar1[3] * uVar11 * 4),
                       local_18 * 4);
                uVar11 = uVar11 + 1;
                iVar18 = iVar18 + local_18 * 4;
              } while (uVar11 < uVar16);
            }
            goto LAB_101970d4;
          }
        }
        else if (uVar11 != 0) {
          iVar18 = 0;
          if (uVar11 != 0) {
            piVar12 = (int *)puVar1[4];
            do {
              iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar12 * 4);
              if ((*(int *)(iVar2 + 0x14) != -1) || (*(int *)(iVar2 + 0x18) != 0)) {
                iVar18 = iVar18 + 1;
              }
              piVar12 = piVar12 + 1;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            if (iVar18 != 0) goto LAB_101973a4;
          }
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[3] = 0;
          goto LAB_10197164;
        }
      }
LAB_101973a4:
      local_10 = local_10 + 1;
      dVar22 = 1.0;
      uVar20 = 0;
      uVar21 = 0;
    } while (local_10 < *(uint *)((int)&self->field_0x8 + 4));
    if (bVar8) {
      RemapArguments(self);
    }
  }
  return (uint)!bVar9;
}

// ==========================================================================
// PropagatePredicates_Depth
// Address: 101973de   Size: 49 bytes
// Mangled: ?PropagatePredicates_Depth@CProgram@D3DXShader@@AAEXIPAI@Z
// ==========================================================================
/* private: void __thiscall D3DXShader_CProgram_PropagatePredicates_Depth(unsigned int,unsigned
   int *) */

void D3DXShader_CProgram_PropagatePredicates_Depth(CProgram *self,uint param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  uVar3 = 0;
  iVar2 = *(int *)(*(int *)(iVar1 + param_1 * 4) + 0x14);
  if (iVar2 != -1) {
    do {
      uVar3 = uVar3 + 1;
      iVar2 = *(int *)(*(int *)(iVar1 + iVar2 * 4) + 0x14);
    } while (iVar2 != -1);
    if (*param_2 < uVar3) {
      *param_2 = uVar3;
    }
  }
  return;
}

// ==========================================================================
// PropagatePredicates
// Address: 10197415   Size: 1634 bytes
// Mangled: ?PropagatePredicates@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_PropagatePredicates(void) */

long __thiscall D3DXShader_CProgram_PropagatePredicates(CProgram *self)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  CProgram *this_00;
  uint local_24;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint local_c;
  CProgram *local_8;
  
  uVar12 = 0;
  bVar4 = false;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar11 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar12 * 4);
      iVar9 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar11 + 4) * 4);
      *(undefined4 *)(iVar11 + 0x30) = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(iVar11 + 0x40) = *(undefined4 *)(iVar11 + 0x18);
      if ((*(byte *)(iVar9 + 4) & 0x10) == 0) {
        if ((*(uint *)(iVar9 + 4) & 0x11028) == 0) {
          *(undefined4 *)(iVar11 + 0x18) = 0;
          goto LAB_10197467;
        }
      }
      else {
        *(undefined4 *)(iVar11 + 0x18) = 1;
LAB_10197467:
        *(undefined4 *)(iVar11 + 0x14) = 0xffffffff;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)&self->field_0x8);
  }
  iVar11 = *(int *)((int)&self->field_0x8 + 4);
  local_8 = self;
  while (iVar11 != 0) {
    iVar11 = iVar11 + -1;
    puVar3 = *(uint **)(*(int *)&self->field_0x18 + iVar11 * 4);
    if ((*puVar3 & 0xfff00000) != 0) {
      uVar12 = puVar3[3];
      if (1 < uVar12) {
        uVar8 = 1;
        do {
          iVar9 = *(int *)((int)&self->field_0x10 + 4);
          MergePredicates(self,*(CArgument **)(iVar9 + *(int *)puVar3[4] * 4),
                          *(CArgument **)(iVar9 + ((int *)puVar3[4])[uVar8] * 4));
          uVar12 = puVar3[3];
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar12);
      }
      local_c = 1;
      if (1 < uVar12) {
        do {
          iVar9 = *(int *)((int)&self->field_0x10 + 4);
          *(undefined4 *)(*(int *)(iVar9 + ((int *)puVar3[4])[local_c] * 4) + 0x14) =
               *(undefined4 *)(*(int *)(iVar9 + *(int *)puVar3[4] * 4) + 0x14);
          iVar9 = *(int *)((int)&self->field_0x10 + 4);
          *(undefined4 *)(*(int *)(iVar9 + ((int *)puVar3[4])[local_c] * 4) + 0x18) =
               *(undefined4 *)(*(int *)(iVar9 + *(int *)puVar3[4] * 4) + 0x18);
          uVar12 = puVar3[3];
          local_c = local_c + 1;
        } while (local_c < uVar12);
      }
      uVar10 = 0;
      uVar8 = *puVar3;
      uVar6 = uVar8 & 0xfff00000;
      if (((uVar6 == 0x20700000) || (uVar6 == 0x20800000)) || (uVar6 == 0x11500000)) {
        if (uVar12 != 0) {
          do {
            iVar9 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)(*(int *)(iVar9 + *(int *)(puVar3[4] + uVar10 * 4) * 4) + 0x14) =
                 *(undefined4 *)
                  (*(int *)(iVar9 + *(int *)(*(int *)(iVar9 + *(int *)(puVar3[2] + uVar10 * 4) * 4)
                                            + 0x14) * 4) + 0x14);
            iVar2 = *(int *)((int)&self->field_0x10 + 4);
            iVar9 = uVar10 * 4;
            iVar1 = uVar10 * 4;
            uVar10 = uVar10 + 1;
            *(undefined4 *)(*(int *)(iVar2 + *(int *)(puVar3[4] + iVar1) * 4) + 0x18) =
                 *(undefined4 *)
                  (*(int *)(iVar2 + *(int *)(*(int *)(iVar2 + *(int *)(puVar3[2] + iVar9) * 4) +
                                            0x14) * 4) + 0x18);
          } while (uVar10 < puVar3[3]);
        }
      }
      else if (uVar6 == 0x11200000) {
        puVar7 = (uint *)(puVar3[1] / (uVar8 & 0xfffff));
        local_c = 0;
        local_18 = puVar7;
        if (uVar12 != 0) {
          do {
            uVar12 = local_c;
            local_14 = (uint *)0x0;
            if (puVar7 != (uint *)0x0) {
              do {
                local_10 = *(uint **)(puVar3[2] + (puVar3[3] * (int)local_14 + uVar12) * 4);
                if (local_10 != (uint *)0xffffffff) {
                  iVar9 = *(int *)((int)&self->field_0x10 + 4);
                  do {
                    MergePredicates(self,*(CArgument **)(iVar9 + (int)local_10 * 4),
                                    *(CArgument **)
                                     (iVar9 + *(int *)(*(int *)(iVar9 + *(int *)(puVar3[4] +
                                                                                uVar12 * 4) * 4) +
                                                      0x14) * 4));
                    iVar9 = *(int *)((int)&self->field_0x10 + 4);
                    local_10 = *(uint **)(*(int *)(iVar9 + (int)local_10 * 4) + 8);
                  } while (local_10 != (uint *)0xffffffff);
                }
                local_14 = (uint *)((int)local_14 + 1);
              } while (local_14 < local_18);
              puVar7 = local_18;
            }
            local_c = local_c + 1;
          } while (local_c < puVar3[3]);
        }
      }
      else {
        uVar6 = puVar3[1];
        if ((uVar8 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          puVar7 = (uint *)(uVar6 / (uVar8 & 0xfffff));
          local_c = 0;
          local_10 = puVar7;
          if (uVar12 != 0) {
            do {
              uVar12 = local_c;
              local_14 = (uint *)0x0;
              if (puVar7 != (uint *)0x0) {
                do {
                  for (local_18 = *(uint **)(puVar3[2] + (puVar3[3] * (int)local_14 + uVar12) * 4);
                      local_18 != (uint *)0xffffffff;
                      local_18 = *(uint **)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                    (int)local_18 * 4) + 8)) {
                    iVar9 = *(int *)((int)&self->field_0x10 + 4);
                    MergePredicates(self,*(CArgument **)(iVar9 + (int)local_18 * 4),
                                    *(CArgument **)(iVar9 + *(int *)(puVar3[4] + uVar12 * 4) * 4));
                  }
                  local_14 = (uint *)((int)local_14 + 1);
                } while (local_14 < local_10);
                local_18 = (uint *)0xffffffff;
                puVar7 = local_10;
              }
              local_c = local_c + 1;
            } while (local_c < puVar3[3]);
          }
        }
        else if (uVar12 == 0) {
          if (uVar6 != 0) {
            do {
              *(undefined4 *)
               (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(puVar3[2] + uVar10 * 4) * 4
                        ) + 0x14) = 0xffffffff;
              iVar9 = uVar10 * 4;
              uVar10 = uVar10 + 1;
              *(undefined4 *)
               (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(puVar3[2] + iVar9) * 4) +
               0x18) = 1;
            } while (uVar10 < puVar3[1]);
          }
        }
        else {
          local_18 = (uint *)0x0;
          if (uVar6 != 0) {
            do {
              iVar9 = *(int *)(puVar3[2] + (int)local_18 * 4);
              if (iVar9 != -1) {
                do {
                  iVar1 = *(int *)((int)&self->field_0x10 + 4);
                  MergePredicates(self,*(CArgument **)(iVar1 + iVar9 * 4),
                                  *(CArgument **)(iVar1 + *(int *)puVar3[4] * 4));
                  iVar9 = *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar9 * 4) + 8);
                } while (iVar9 != -1);
              }
              local_18 = (uint *)((int)local_18 + 1);
            } while (local_18 < (uint *)puVar3[1]);
          }
        }
      }
    }
  }
  local_24 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar3 = *(uint **)(*(int *)&self->field_0x18 + local_24 * 4);
      uVar12 = *puVar3 & 0xfff00000;
      if (((((uVar12 != 0) && (uVar12 != 0x10f00000)) &&
           ((uVar12 != 0x20700000 && ((uVar12 != 0x11100000 && (uVar12 != 0x11200000)))))) &&
          (uVar12 != 0x11300000)) &&
         ((((uVar12 != 0x11400000 && (uVar12 != 0x20800000)) && (uVar12 != 0x20900000)) &&
          (uVar12 != 0x11500000)))) {
        local_10 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) + *(uint *)puVar3[4] * 4);
        if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + local_10[1] * 4) + 4) & 0x1000) == 0) {
          local_1c = 0;
          local_c = 0;
          PropagatePredicates_Depth(self,*(uint *)puVar3[4],&local_1c);
          puVar7 = (uint *)local_10[2];
          uVar12 = 0;
          local_18 = puVar7;
          if (puVar7 != (uint *)0xffffffff) {
            iVar11 = *(int *)((int)&self->field_0x10 + 4);
            do {
              PropagatePredicates_Depth(self,(uint)puVar7,&local_c);
              puVar7 = *(uint **)(*(int *)(iVar11 + (int)puVar7 * 4) + 8);
            } while (puVar7 != (uint *)0xffffffff);
            uVar12 = local_c;
          }
          local_14 = (uint *)puVar3[1];
          if (local_14 != (uint *)0x0) {
            local_18 = (uint *)puVar3[2];
            iVar11 = *(int *)((int)&self->field_0x10 + 4);
            do {
              uVar12 = *local_18;
              if (uVar12 != 0xffffffff) {
                do {
                  PropagatePredicates_Depth(self,uVar12,&local_c);
                  uVar12 = *(uint *)(*(int *)(iVar11 + uVar12 * 4) + 8);
                } while (uVar12 != 0xffffffff);
              }
              local_18 = local_18 + 1;
              local_14 = (uint *)((int)local_14 - 1);
            } while (local_14 != (uint *)0x0);
            local_14 = (uint *)0x0;
            uVar12 = local_c;
          }
          local_10 = (uint *)local_10[5];
          if (uVar12 < local_1c) {
            local_1c = local_1c - uVar12;
            do {
              if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                     *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                      (int)local_10 * 4) + 4) * 4) + 4) & 0x8000) !=
                  0) {
                local_c = 0;
                if (puVar3[3] != 0) {
                  do {
                    iVar11 = *(int *)((int)&self->field_0x10 + 4);
                    *(undefined4 *)(*(int *)(iVar11 + *(int *)(puVar3[4] + local_c * 4) * 4) + 0x18)
                         = *(undefined4 *)(*(int *)(iVar11 + (int)local_10 * 4) + 0x18);
                    iVar11 = *(int *)((int)&GhidraSub(&(local_8), 0x10, 8) + 4);
                    *(undefined4 *)(*(int *)(iVar11 + *(int *)(puVar3[4] + local_c * 4) * 4) + 0x14)
                         = *(undefined4 *)(*(int *)(iVar11 + (int)local_10 * 4) + 0x14);
                    local_c = local_c + 1;
                    self = local_8;
                  } while (local_c < puVar3[3]);
                }
              }
              local_1c = local_1c - 1;
              local_10 = *(uint **)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                            (int)local_10 * 4) + 0x14);
            } while (local_1c != 0);
          }
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 < *(uint *)((int)&self->field_0x8 + 4));
  }
  this_00 = local_8;
  iVar11 = *(int *)&self->field_0x8;
  if (iVar11 != 0) {
    piVar13 = *(int **)((int)&self->field_0x10 + 4);
    do {
      iVar9 = *piVar13;
      if ((*(int *)(iVar9 + 0x30) != *(int *)(iVar9 + 0x14)) ||
         (*(int *)(iVar9 + 0x40) != *(int *)(iVar9 + 0x18))) {
        bVar4 = true;
      }
      piVar13 = piVar13 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    if (bVar4) {
      ReadWriteInfo(local_8);
      do {
        uVar12 = *(uint *)((int)&this_00->field_0x8 + 4);
        bVar4 = true;
        bVar5 = true;
        if (uVar12 == 0) {
          return 0;
        }
        do {
          uVar12 = uVar12 - 1;
          local_10 = *(uint **)(*(int *)&this_00->field_0x18 + uVar12 * 4);
          if ((*local_10 & 0xfff00000) != 0) {
            uVar8 = local_10[3];
            uVar6 = uVar12;
            if (uVar8 != 0) {
              iVar11 = *(int *)((int)&this_00->field_0x10 + 4);
              piVar13 = (int *)local_10[4];
              do {
                iVar9 = *(int *)(*(int *)(iVar11 + *piVar13 * 4) + 0x14);
                if (iVar9 != -1) {
                  iVar9 = *(int *)(iVar11 + iVar9 * 4);
                  if (uVar6 < *(uint *)(iVar9 + 0x48)) {
                    uVar6 = *(uint *)(iVar9 + 0x48);
                  }
                }
                piVar13 = piVar13 + 1;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
              this_00 = local_8;
            }
            uVar8 = local_10[1];
            if (uVar8 != 0) {
              piVar13 = (int *)local_10[2];
              do {
                iVar11 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) + *piVar13 * 4);
                if (*(int *)(iVar11 + 0x48) != -1) {
                  if (uVar6 < *(uint *)(iVar11 + 0x48)) {
                    uVar6 = *(uint *)(iVar11 + 0x48);
                  }
                }
                piVar13 = piVar13 + 1;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
              this_00 = local_8;
            }
            bVar4 = bVar5;
            if (uVar6 != uVar12) {
              if (uVar12 < uVar6) {
                uVar8 = uVar12;
                do {
                  *(undefined4 *)(*(int *)&this_00->field_0x18 + uVar8 * 4) =
                       *(undefined4 *)(*(int *)&this_00->field_0x18 + 4 + uVar8 * 4);
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar6);
              }
              *(uint **)(*(int *)&this_00->field_0x18 + uVar6 * 4) = local_10;
              ReadWriteInfo(this_00);
              bVar5 = false;
              bVar4 = false;
            }
          }
        } while (uVar12 != 0);
      } while (!bVar4);
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// CompactOutputs
// Address: 10197a7d   Size: 741 bytes
// Mangled: ?CompactOutputs@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CompactOutputs(void) */

long __thiscall D3DXShader_CProgram_CompactOutputs(CProgram *self)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  CInstruction *this_00;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int extraout_EDX;
  uint uVar15;
  int *local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  
  if ((self->pad_0x40[0x2c] & 1) == 0) {
    bVar8 = false;
    ReadWriteInfo(self);
    iVar9 = *(int *)((int)&self->field_0x8 + 4);
    if (iVar9 != 0) {
      do {
        iVar1 = *(int *)&self->field_0x18;
        iVar9 = iVar9 + -1;
        puVar2 = *(uint **)(iVar1 + iVar9 * 4);
        uVar10 = *puVar2 & 0xfff00000;
        if ((uVar10 == 0x10000000) || (uVar10 == 0x20700000)) {
          uVar10 = 0;
          if (puVar2[3] != 0) {
            piVar14 = (int *)puVar2[4];
            do {
              if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                     *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                      *piVar14 * 4) + 4) * 4) + 4) & 0x20) == 0)
              break;
              uVar10 = uVar10 + 1;
              piVar14 = piVar14 + 1;
            } while (uVar10 < puVar2[3]);
            if (uVar10 < puVar2[3]) goto LAB_10197d48;
          }
          uVar10 = puVar2[1];
          uVar12 = 0;
          if (uVar10 != 0) {
            piVar14 = (int *)puVar2[2];
            do {
              if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                     *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                      *piVar14 * 4) + 4) * 4) + 4) & 2) == 0) break;
              uVar12 = uVar12 + 1;
              piVar14 = piVar14 + 1;
            } while (uVar12 < uVar10);
            if (uVar12 < uVar10) goto LAB_10197d48;
          }
          uVar12 = *puVar2 & 0xfffff;
          uVar10 = uVar10 / uVar12;
          local_20 = 0;
          if (uVar10 != 0) {
            local_1c = 0;
            do {
              if (uVar12 != 0) {
                iVar3 = *(int *)((int)&self->field_0x10 + 4);
                local_2c = (int *)(puVar2[2] + local_1c);
                uVar15 = 0;
                do {
                  this_00 = *(CInstruction **)
                             (iVar1 + *(int *)(*(int *)(iVar3 + *local_2c * 4) + 0x48) * 4);
                  iVar11 = CInstruction__IsSpecial(this_00);
                  uVar13 = 0;
                  uVar4 = *(uint *)((int)&this_00->field_0x8 + 4);
                  if (uVar4 != 0) {
                    piVar14 = *(int **)&this_00->field_0x10;
                    do {
                      iVar5 = *(int *)(iVar3 + *piVar14 * 4);
                      if (((1 < *(uint *)(iVar5 + 0x5c)) || (*(int *)(iVar5 + 0x54) != extraout_EDX)
                          ) || ((iVar11 != 0 &&
                                (uVar13 != *(uint *)(*(int *)(iVar3 + *(int *)(puVar2[4] +
                                                                              uVar15 * 4) * 4) +
                                                    0x10))))) break;
                      uVar13 = uVar13 + 1;
                      piVar14 = piVar14 + 1;
                    } while (uVar13 < uVar4);
                  }
                  if (uVar13 < uVar4) break;
                  uVar15 = uVar15 + 1;
                  local_2c = local_2c + 1;
                } while (uVar15 < uVar12);
                if (uVar15 < uVar12) break;
              }
              local_20 = local_20 + 1;
              local_1c = local_1c + uVar12 * 4;
            } while (local_20 < uVar10);
            if (local_20 < uVar10) goto LAB_10197d48;
          }
          local_1c = 0;
          if (puVar2[3] != 0) {
            do {
              local_2c = (int *)(local_1c * 4);
              puVar6 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) +
                                 *(int *)(puVar2[4] + (int)local_2c) * 4);
              if (uVar10 != 0) {
                local_28 = uVar10;
                do {
                  puVar7 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) +
                                     *(int *)((int)local_2c + puVar2[2]) * 4);
                  uVar15 = *puVar7;
                  if ((*puVar7 & 0xe000000) < (*puVar6 & 0xe000000)) {
                    uVar15 = *puVar6;
                  }
                  *puVar7 = *puVar7 ^ (uVar15 ^ *puVar7) & 0xe000000;
                  puVar7[1] = puVar6[1];
                  puVar7[2] = puVar6[2];
                  puVar7[3] = puVar6[3];
                  puVar7[4] = puVar6[4];
                  if (puVar7[0x18] == 0) {
                    puVar7[0x18] = puVar6[0x18];
                    puVar7[0x19] = puVar6[0x19];
                  }
                  local_2c = (int *)((int)local_2c + uVar12 * 4);
                  local_28 = local_28 - 1;
                  puVar7[0x1a] = puVar6[0x1a];
                  puVar7[0x1b] = puVar6[0x1b];
                  puVar7[0x1c] = puVar6[0x1c];
                } while (local_28 != 0);
              }
              puVar6[1] = *(uint *)((int)&self->field_0x70 + 4);
              local_1c = local_1c + 1;
            } while (local_1c < puVar2[3]);
          }
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[3] = 0;
          bVar8 = true;
        }
LAB_10197d48:
        if (iVar9 == 0) {
          return (uint)!bVar8;
        }
      } while( true );
    }
  }
  return 1;
}

// ==========================================================================
// CProgram__CompactArguments
// Address: 10197d68   Size: 307 bytes
// Mangled: ?CompactArguments@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CompactArguments(void) */

long __thiscall D3DXShader_CProgram_CompactArguments(CProgram *self)

{
  uint *puVar1;
  int iVar2;
  CArgument *this_00;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  uint local_8;
  
  bVar3 = false;
  ReadWriteInfo(self);
  uVar5 = 0;
  if (*(int *)&self->field_0x4 != 0) {
    do {
      iVar4 = *(int *)(*(int *)&self->field_0x10 + uVar5 * 4);
      if (((*(uint *)(iVar4 + 4) & 0x400) != 0) && (*(int *)(iVar4 + 0x28) == -1)) {
        bVar3 = true;
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffbff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x4);
  }
  uVar6 = 0;
  local_8 = 0;
  uVar5 = 0;
  uVar7 = uVar6;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) + local_8 * 4);
      uVar5 = *puVar1;
      if (puVar1[0x15] == 0xffffffff) {
        if (((uVar5 & 0x10000000) == 0) &&
           (iVar4 = *(int *)(*(int *)&self->field_0x10 + puVar1[1] * 4),
           (*(uint *)(iVar4 + 4) >> 0xb & 1) == 0 || (*(uint *)(iVar4 + 4) & 0x300) == 0)) {
          iVar4 = -1;
        }
        else {
          iVar4 = 1;
          *puVar1 = uVar5 | 0x10000000;
          puVar1[0x15] = 1;
        }
        if ((iVar4 != -1) || (puVar1[0x12] != 0xffffffff)) goto LAB_10197e23;
        uVar5 = 0xffffffff;
        uVar6 = uVar7;
      }
      else {
        *puVar1 = uVar5 & 0xefffffff;
LAB_10197e23:
        uVar6 = uVar7 + 1;
        uVar5 = uVar7;
      }
      local_8 = local_8 + 1;
      puVar1[0xc] = uVar5;
      uVar5 = *(uint *)&self->field_0x8;
      uVar7 = uVar6;
    } while (local_8 < uVar5);
  }
  if (uVar6 == uVar5) {
    uVar5 = (uint)!bVar3;
  }
  else {
    RemapArguments(self);
    iVar4 = 0;
    uVar6 = 0;
    uVar5 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar2 = *(int *)((int)&self->field_0x10 + 4);
        this_00 = *(CArgument **)(iVar2 + uVar6 * 4);
        if ((*(int *)((int)&this_00->field_0x50 + 4) == -1) && (*(int *)&this_00->field_0x48 == -1))
        {
          CArgument___scalar_deleting_destructor_(this_00,(uint)this_00);
          uVar6 = extraout_EDX;
        }
        else {
          *(CArgument **)(iVar2 + iVar4 * 4) = this_00;
          iVar4 = iVar4 + 1;
        }
        uVar5 = *(uint *)&self->field_0x8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    memset((void *)(*(int *)((int)&self->field_0x10 + 4) + iVar4 * 4),0,(uVar5 - iVar4) * 4);
    *(int *)&self->field_0x8 = iVar4;
    uVar5 = 0;
  }
  return uVar5;
}

// ==========================================================================
// CProgram__CompactInstructions
// Address: 10197ea1   Size: 93 bytes
// Mangled: ?CompactInstructions@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CompactInstructions(void) */

long __thiscall D3DXShader_CProgram_CompactInstructions(CProgram *self)

{
  CInstruction *this_00;
  uint uVar1;
  uint uVar2;
  uint extraout_EDX;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  uVar1 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar2 * 4);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0) {
        CInstruction___scalar_deleting_destructor_(this_00,(uint)this_00);
        uVar2 = extraout_EDX;
      }
      else {
        *(CInstruction **)(*(int *)&self->field_0x18 + uVar3 * 4) = this_00;
        uVar3 = uVar3 + 1;
      }
      uVar1 = *(uint *)((int)&self->field_0x8 + 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if (uVar3 != uVar1) {
    memset((void *)(*(int *)&self->field_0x18 + uVar3 * 4),0,(uVar1 - uVar3) * 4);
    *(uint *)((int)&self->field_0x8 + 4) = uVar3;
  }
  return (uint)(uVar3 == uVar1);
}

// ==========================================================================
// IsVarying
// Address: 10197f04   Size: 59 bytes
// Mangled: ?IsVarying@CProgram@D3DXShader@@AAEHI@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_IsVarying(unsigned int) */

int __thiscall D3DXShader_CProgram_IsVarying(CProgram *self,uint param_1)

{
  int iVar1;
  byte *pbVar2;
  
  if (param_1 != 0xffffffff) {
    iVar1 = *(int *)((int)&self->field_0x10 + 4);
    do {
      pbVar2 = *(byte **)(iVar1 + param_1 * 4);
      if (((*pbVar2 & 0x20) != 0) ||
         ((*(int *)(pbVar2 + 0x38) != -1 &&
          ((**(byte **)(iVar1 + *(int *)(pbVar2 + 0x38) * 4) & 0x20) != 0)))) {
        return 1;
      }
      param_1 = *(uint *)(pbVar2 + 8);
    } while (param_1 != 0xffffffff);
  }
  return 0;
}

// ==========================================================================
// MarkVarying
// Address: 10197f45   Size: 658 bytes
// Mangled: ?MarkVarying@CProgram@D3DXShader@@AAEJXZ
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_MarkVarying(void) */

long __thiscall D3DXShader_CProgram_MarkVarying(CProgram *self)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  ReadWriteInfo(self);
  uVar6 = 0;
  uVar5 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) + uVar5 * 4);
      iVar3 = *(int *)(*(int *)&self->field_0x10 + puVar1[1] * 4);
      uVar4 = *puVar1 & 0xffffffdf;
      *puVar1 = uVar4;
      if ((*(uint *)(iVar3 + 4) & 0x210) == 0x10) {
        uVar4 = uVar4 | 0x20;
        *puVar1 = uVar4;
      }
      if ((*(uint *)(iVar3 + 4) & 0x800) != 0) {
        *puVar1 = uVar4 | 0x20;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x8);
  }
  local_18 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + local_18 * 4);
      uVar5 = *puVar1 & 0xfff00000;
      if (uVar5 != 0) {
        if ((((uVar5 == 0x50100000) || (uVar5 == 0x11000000)) || (uVar5 == 0x11200000)) ||
           ((*puVar1 & 0xf0000000) == 0x60000000)) {
          uVar5 = 0;
          if (puVar1[3] != 0) {
            do {
              puVar2 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) +
                                 *(int *)(puVar1[4] + uVar5 * 4) * 4);
              *puVar2 = *puVar2 | 0x20;
              uVar5 = uVar5 + 1;
            } while (uVar5 < puVar1[3]);
          }
        }
        else if (((uVar5 == 0x10f00000) || (uVar5 == 0x11100000)) || (uVar5 == 0x11400000)) {
          uVar5 = 0;
          if (puVar1[3] != 0) {
            do {
              puVar2 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) +
                                 *(int *)(puVar1[4] + uVar5 * 4) * 4);
              *puVar2 = *puVar2 | 0x20;
              uVar5 = uVar5 + 1;
            } while (uVar5 < puVar1[3]);
          }
        }
        else {
          local_8 = 0;
          uVar5 = 0;
          if (puVar1[3] != 0) {
            do {
              puVar2 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) +
                                 *(int *)(puVar1[4] + local_8 * 4) * 4);
              if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar2[1] * 4) + 4) & 0x1000) !=
                   0) && (iVar3 = IsVarying(self,puVar2[5]), iVar3 != 0)) {
                *puVar2 = *puVar2 | 0x20;
              }
              uVar5 = puVar1[3];
              local_8 = local_8 + 1;
            } while (local_8 < uVar5);
          }
          if ((*puVar1 & 0xf0000000) + 0xf0000000 < 0x30000001) {
            uVar4 = puVar1[1] / (*puVar1 & 0xfffff);
            local_8 = 0;
            if (uVar5 != 0) {
              do {
                local_c = 0;
                if (uVar4 != 0) {
                  local_10 = (uint *)(puVar1[2] + local_8 * 4);
                  do {
                    iVar3 = IsVarying(self,*local_10);
                    if (iVar3 != 0) {
                      puVar2 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) +
                                         *(int *)(puVar1[4] + local_8 * 4) * 4);
                      *puVar2 = *puVar2 | 0x20;
                      break;
                    }
                    local_c = local_c + 1;
                    local_10 = local_10 + uVar5;
                  } while (local_c < uVar4);
                }
                uVar5 = puVar1[3];
                local_8 = local_8 + 1;
              } while (local_8 < uVar5);
            }
          }
          else {
            local_14 = 0;
            if (puVar1[1] != 0) {
              local_10 = (uint *)puVar1[2];
              do {
                iVar3 = IsVarying(self,*local_10);
                if (iVar3 != 0) {
                  uVar5 = 0;
                  if (puVar1[3] != 0) {
                    do {
                      puVar2 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) +
                                         *(int *)(puVar1[4] + uVar5 * 4) * 4);
                      *puVar2 = *puVar2 | 0x20;
                      uVar5 = uVar5 + 1;
                    } while (uVar5 < puVar1[3]);
                  }
                  break;
                }
                local_14 = local_14 + 1;
                local_10 = local_10 + 1;
              } while (local_14 < puVar1[1]);
            }
          }
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)((int)&self->field_0x8 + 4));
  }
  if (*(int *)&self->field_0x8 != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4);
      if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + puVar1[1] * 4) + 4) & 0x20) != 0) {
        *puVar1 = *puVar1 | 0x20;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x8);
  }
  return 0;
}

// ==========================================================================
// StripVarying
// Address: 101981dd   Size: 548 bytes
// Mangled: ?StripVarying@CProgram@D3DXShader@@AAEJXZ
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_StripVarying(void) */

long __thiscall D3DXShader_CProgram_StripVarying(CProgram *self)

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  uint local_20;
  uint local_1c;
  uint local_14;
  
  uVar7 = 0;
  piVar1 = (int *)((int)&self->field_0x10 + 4);
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar7 * 4);
      iVar5 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar4 + 4) * 4);
      if (((*(byte *)(iVar5 + 4) & 0x30) != 0) && ((*(uint *)(iVar5 + 4) & 0x200) == 0)) {
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)((int)&self->field_0x70 + 4);
      }
      if ((*(byte *)(iVar5 + 4) & 4) != 0) {
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)&self->field_0x88;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)&self->field_0x8);
  }
  local_20 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)&self->field_0x18 + local_20 * 4);
      uVar7 = *puVar2;
      if ((uVar7 & 0xfff00000) != 0) {
        uVar6 = puVar2[3];
        uVar8 = 0;
        if (uVar6 != 0) {
          piVar9 = (int *)puVar2[4];
          uVar10 = uVar8;
          uVar12 = uVar6;
          do {
            iVar4 = *piVar9;
            piVar9 = piVar9 + 1;
            uVar8 = uVar10 + 1;
            if ((**(byte **)(*piVar1 + iVar4 * 4) & 0x20) == 0) {
              uVar8 = uVar10;
            }
            uVar12 = uVar12 - 1;
            uVar10 = uVar8;
          } while (uVar12 != 0);
        }
        if (uVar6 == uVar8) {
          *puVar2 = 0;
        }
        else {
          if ((uVar8 < uVar6) && ((uVar7 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
            uVar7 = puVar2[1] / (uVar7 & 0xfffff);
            uVar8 = 0;
            local_14 = 0;
            bVar13 = uVar6 != 0;
            uVar6 = uVar8;
            if (bVar13) {
              do {
                iVar4 = *(int *)(puVar2[4] + local_14 * 4);
                if ((**(byte **)(*piVar1 + iVar4 * 4) & 0x20) == 0) {
                  *(int *)(puVar2[4] + uVar8 * 4) = iVar4;
                  local_1c = 0;
                  if (uVar7 != 0) {
                    do {
                      *(undefined4 *)(puVar2[2] + (puVar2[3] * local_1c + uVar8) * 4) =
                           *(undefined4 *)(puVar2[2] + (puVar2[3] * local_1c + local_14) * 4);
                      local_1c = local_1c + 1;
                    } while (local_1c < uVar7);
                  }
                  uVar8 = uVar8 + 1;
                }
                local_14 = local_14 + 1;
                uVar6 = uVar8;
              } while (local_14 < puVar2[3]);
            }
            uVar8 = 1;
            if (1 < uVar7) {
              local_1c = uVar6 << 2;
              do {
                uVar10 = 0;
                if (uVar6 != 0) {
                  local_14 = local_1c;
                  do {
                    iVar4 = puVar2[3] * uVar8 + uVar10;
                    uVar10 = uVar10 + 1;
                    *(undefined4 *)(puVar2[2] + local_14) = *(undefined4 *)(puVar2[2] + iVar4 * 4);
                    local_14 = local_14 + 4;
                  } while (uVar10 < uVar6);
                }
                uVar8 = uVar8 + 1;
                local_1c = local_1c + uVar6 * 4;
              } while (uVar8 < uVar7);
            }
            puVar2[3] = uVar6;
            *puVar2 = *puVar2 ^ (*puVar2 ^ uVar6) & 0xfffff;
            puVar2[1] = uVar6 * uVar7;
          }
          uVar7 = 0;
          if (uVar6 != 0) {
            do {
              iVar4 = *(int *)(*piVar1 + *(int *)(puVar2[4] + uVar7 * 4) * 4);
              iVar5 = *(int *)(iVar4 + 0x14);
              uVar11 = *(undefined4 *)(iVar4 + 0x18);
              if (iVar5 != -1) {
                do {
                  pbVar3 = *(byte **)(*piVar1 + iVar5 * 4);
                  if ((*pbVar3 & 0x20) == 0) break;
                  iVar5 = *(int *)(pbVar3 + 0x14);
                  uVar11 = *(undefined4 *)(pbVar3 + 0x18);
                } while (iVar5 != -1);
              }
              uVar7 = uVar7 + 1;
              *(undefined4 *)(iVar4 + 0x18) = uVar11;
              *(int *)(iVar4 + 0x14) = iVar5;
            } while (uVar7 < puVar2[3]);
          }
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < *(uint *)((int)&self->field_0x8 + 4));
  }
  return 0;
}

// ==========================================================================
// StripUniform
// Address: 10198407   Size: 410 bytes
// Mangled: ?StripUniform@CProgram@D3DXShader@@AAEJXZ
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_StripUniform(void) */

long __thiscall D3DXShader_CProgram_StripUniform(CProgram *self)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint local_1c;
  int local_18;
  uint local_c;
  
  bVar2 = false;
  local_1c = 0;
  bVar3 = false;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      bVar2 = bVar3;
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + local_1c * 4);
      uVar4 = *puVar1;
      if (((uVar4 & 0xfff00000) != 0) && ((uVar4 & 0xfff00000) != 0x10100000)) {
        uVar7 = puVar1[3];
        uVar6 = 0;
        if (uVar7 != 0) {
          piVar8 = (int *)puVar1[4];
          do {
            if ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + *piVar8 * 4) & 0x20) == 0) {
              uVar6 = uVar6 + 1;
            }
            piVar8 = piVar8 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          if (uVar6 != 0) {
            bVar2 = true;
            if (puVar1[3] == uVar6) {
              *puVar1 = 0;
            }
            else if ((uVar6 < puVar1[3]) && ((uVar4 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
              uVar4 = puVar1[1] / (uVar4 & 0xfffff);
              uVar6 = 0;
              uVar7 = 0;
              do {
                iVar5 = *(int *)(puVar1[4] + uVar7 * 4);
                if ((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + iVar5 * 4) & 0x20) != 0) {
                  *(int *)(puVar1[4] + uVar6 * 4) = iVar5;
                  local_c = 0;
                  if (uVar4 != 0) {
                    do {
                      *(undefined4 *)(puVar1[2] + (puVar1[3] * local_c + uVar6) * 4) =
                           *(undefined4 *)(puVar1[2] + (puVar1[3] * local_c + uVar7) * 4);
                      local_c = local_c + 1;
                    } while (local_c < uVar4);
                  }
                  uVar6 = uVar6 + 1;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < puVar1[3]);
              uVar7 = 1;
              if (1 < uVar4) {
                local_18 = uVar6 << 2;
                do {
                  if (uVar6 != 0) {
                    uVar9 = 0;
                    local_c = local_18;
                    do {
                      iVar5 = puVar1[3] * uVar7 + uVar9;
                      uVar9 = uVar9 + 1;
                      *(undefined4 *)(local_c + puVar1[2]) = *(undefined4 *)(puVar1[2] + iVar5 * 4);
                      local_c = local_c + 4;
                    } while (uVar9 < uVar6);
                  }
                  uVar7 = uVar7 + 1;
                  local_18 = local_18 + uVar6 * 4;
                } while (uVar7 < uVar4);
              }
              puVar1[3] = uVar6;
              *puVar1 = *puVar1 ^ (*puVar1 ^ uVar6) & 0xfffff;
              puVar1[1] = uVar6 * uVar4;
            }
          }
        }
      }
      local_1c = local_1c + 1;
      bVar3 = bVar2;
    } while (local_1c < *(uint *)((int)&self->field_0x8 + 4));
  }
  return (uint)!bVar2;
}

// ==========================================================================
// InputsAreVRegisters
// Address: 101985a7   Size: 114 bytes
// Mangled: ?InputsAreVRegisters@CProgram@D3DXShader@@QAEHPAVCInstruction@2@@Z
// ==========================================================================
/* public: int __thiscall D3DXShader_CProgram_InputsAreVRegisters(class CInstruction
   *) */

int __thiscall D3DXShader_CProgram_InputsAreVRegisters(CProgram *self,CInstruction *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar2 = CInstruction__IsGradient(param_1);
  if (iVar2 != 0) {
    uVar3 = *(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfffff;
    iVar2 = *(int *)((int)&self->field_0x10 + 4);
    iVar1 = *(int *)(*(int *)(iVar2 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + uVar3 * 4) * 4) + 4);
    if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + iVar1 * 4) + 4) & 0x210) != 0) {
      uVar4 = 1;
      if (1 < uVar3) {
        piVar5 = (int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + 4 + uVar3 * 4);
        do {
          if (*(int *)(*(int *)(iVar2 + *piVar5 * 4) + 4) != iVar1) {
            return 0;
          }
          uVar4 = uVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar4 < uVar3);
      }
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// MergePredicates
// Address: 1019861f   Size: 198 bytes
// Mangled: ?MergePredicates@CProgram@D3DXShader@@AAEJPAVCArgument@2@0@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_MergePredicates(class CArgument
   *,class CArgument *) */

long D3DXShader_CProgram_MergePredicates(CProgram *self,CArgument *param_1,CArgument *param_2)

{
  CInstruction *this_00;
  int iVar1;
  long lVar2;
  CArgument *extraout_EDX;
  CArgument *pCVar3;
  int iVar4;
  int local_8;
  
  pCVar3 = param_2;
  if ((*(int *)&GhidraSub(&(param_1), 0x48, 8) != -1) &&
     (iVar4 = *(int *)((int)&GhidraSub(&(param_2), 0x10, 8) + 4), iVar4 != -1)) {
    local_8 = 0;
    iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar4 * 4);
    if (*(int *)(iVar4 + 0x48) != -1) {
      local_8 = CInstruction__IsLoop
                          (*(CInstruction **)
                            (*(int *)&self->field_0x18 + *(int *)(iVar4 + 0x48) * 4));
    }
    this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + *(int *)&GhidraSub(&(param_1), 0x48, 8) * 4);
    iVar1 = CInstruction__IsGradient(this_00);
    pCVar3 = extraout_EDX;
    if (iVar1 != 0) {
      iVar1 = InputsAreVRegisters(self,this_00);
      if ((iVar1 == 0) && (local_8 == 0)) {
        while( true ) {
          *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) = *(undefined4 *)(iVar4 + 0x14);
          *(undefined4 *)&GhidraSub(&(param_1), 0x18, 8) = *(undefined4 *)(iVar4 + 0x18);
          if (*(int *)(iVar4 + 0x14) == -1) {
            return 0;
          }
          iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar4 + 0x14) * 4);
          if (*(int *)(iVar4 + 0x48) == -1) break;
          iVar1 = CInstruction__IsLoop
                            (*(CInstruction **)
                              (*(int *)&self->field_0x18 + *(int *)(iVar4 + 0x48) * 4));
          if (iVar1 != 0) {
            return 0;
          }
        }
        return 0;
      }
      pCVar3 = param_2;
    }
  }
  lVar2 = MergePredicates(self,(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4),(int *)&GhidraSub(&(param_1), 0x18, 8),
                          *(uint *)((int)&pCVar3->field_0x10 + 4),*(int *)&pCVar3->field_0x18);
  return lVar2;
}

// ==========================================================================
// MergePredicates
// Address: 101986eb   Size: 292 bytes
// Mangled: ?MergePredicates@CProgram@D3DXShader@@AAEJPAIPAHIH@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_MergePredicates(unsigned int *,int *,unsigned
   int,int) */

long __thiscall
D3DXShader_CProgram_MergePredicates
          (CProgram *self,uint *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int local_10;
  int local_c;
  
  uVar2 = *param_1;
  if ((uVar2 == 0xffffffff) && (*param_2 == 0)) {
    *param_2 = param_4;
    *param_1 = param_3;
  }
  else {
    local_10 = param_4;
    if ((param_3 != 0xffffffff) || (param_4 != 0)) {
      uVar5 = 0;
      uVar4 = 0;
      if (uVar2 != 0xffffffff) {
        do {
          uVar5 = uVar5 + 1;
          uVar2 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar2 * 4) + 0x14);
        } while (uVar2 != 0xffffffff);
      }
      if (param_3 != 0xffffffff) {
        uVar2 = param_3;
        do {
          uVar4 = uVar4 + 1;
          uVar2 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar2 * 4) + 0x14);
        } while (uVar2 != 0xffffffff);
      }
      local_c = *param_2;
      uVar2 = *param_1;
      bVar6 = false;
      if (uVar4 < uVar5) {
        iVar3 = uVar5 - uVar4;
        do {
          iVar1 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar2 * 4);
          uVar5 = uVar5 - 1;
          local_c = *(int *)(iVar1 + 0x18);
          uVar2 = *(uint *)(iVar1 + 0x14);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        bVar6 = uVar4 < uVar5;
      }
      if (!bVar6 && uVar4 != uVar5) {
        iVar3 = uVar4 - uVar5;
        do {
          iVar1 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_3 * 4);
          local_10 = *(int *)(iVar1 + 0x18);
          param_3 = *(uint *)(iVar1 + 0x14);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      while( true ) {
        if ((local_c == local_10) && (uVar2 == param_3)) {
          *param_2 = local_c;
          *param_1 = uVar2;
          return 0;
        }
        if ((uVar2 == 0xffffffff) || (param_3 == 0xffffffff)) break;
        iVar3 = *(int *)((int)&self->field_0x10 + 4);
        iVar1 = *(int *)(iVar3 + uVar2 * 4);
        local_c = *(int *)(iVar1 + 0x18);
        uVar2 = *(uint *)(iVar1 + 0x14);
        iVar3 = *(int *)(iVar3 + param_3 * 4);
        local_10 = *(int *)(iVar3 + 0x18);
        param_3 = *(uint *)(iVar3 + 0x14);
      }
      *param_2 = 0;
      *param_1 = 0xffffffff;
    }
  }
  return 0;
}

// ==========================================================================
// MergeArguments
// Address: 10198815   Size: 90 bytes
// Mangled: ?MergeArguments@CProgram@D3DXShader@@AAEJII@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_MergeArguments(unsigned int,unsigned int) */

long __thiscall D3DXShader_CProgram_MergeArguments(CProgram *self,uint param_1,uint param_2)

{
  int iVar1;
  CArgument *pCVar2;
  CArgument *pCVar3;
  long lVar4;
  uint uVar5;
  
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  pCVar2 = *(CArgument **)(iVar1 + param_2 * 4);
  pCVar3 = *(CArgument **)(iVar1 + param_1 * 4);
  *(uint *)&pCVar2->field_0x30 = param_1;
  lVar4 = MergePredicates(self,pCVar3,pCVar2);
  if (-1 < lVar4) {
    uVar5 = *(uint *)pCVar2->pad_0x0;
    if ((*(uint *)pCVar2->pad_0x0 & 0xe000000) < (*(uint *)pCVar3->pad_0x0 & 0xe000000)) {
      uVar5 = *(uint *)pCVar3->pad_0x0;
    }
    *(uint *)pCVar3->pad_0x0 =
         *(uint *)pCVar3->pad_0x0 ^ (uVar5 ^ *(uint *)pCVar3->pad_0x0) & 0xe000000;
    if (*(int *)&pCVar3->field_0x60 == 0) {
      *(undefined4 *)&pCVar3->field_0x60 = *(undefined4 *)&pCVar2->field_0x60;
      *(undefined4 *)((int)&pCVar3->field_0x60 + 4) = *(undefined4 *)((int)&pCVar2->field_0x60 + 4);
    }
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// SimplifyUnary
// Address: 10198875   Size: 2062 bytes
// Mangled: ?SimplifyUnary@CProgram@D3DXShader@@AAEJPAVCInstruction@2@II@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_SimplifyUnary(class CInstruction
   *,unsigned int,unsigned int) */

long D3DXShader_CProgram_SimplifyUnary(CProgram *self,CInstruction *param_1,uint param_2,uint param_3)

{
  CProgram *this_00;
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_EDI;
  float10 fVar13;
  double dVar14;
  double dVar15;
  char *pcVar16;
  char *pcVar17;
  int *local_28;
  int *local_24;
  uint local_20;
  int *local_18;
  
  this_00 = *(CProgram **)GhidraSub(&(param_1), 0x0, 8);
  iVar3 = *(int *)((int)&self->field_0x10 + 4);
  uVar6 = *(uint *)(*(int *)(iVar3 + param_3 * 4) + 0x30);
  puVar1 = *(uint **)(iVar3 + uVar6 * 4);
  puVar2 = *(uint **)(iVar3 + param_2 * 4);
  if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar2[1] * 4) + 4) & 0x1001) != 1) {
    return 0;
  }
  uVar11 = *puVar1;
  uVar10 = (uint)this_00 & 0xfff00000;
  uVar9 = *puVar2;
  uVar7 = uVar9 & 0x40;
  if (uVar10 == 0x10000000) {
    *puVar2 = uVar9 | uVar11 & 0x1f;
    puVar2[0xc] = uVar6;
    return 0;
  }
  uVar8 = *puVar1 & 0x40 | uVar9;
  *puVar2 = uVar8;
  if (((uVar9 & 0xe000000) == 0) &&
     ((((uVar10 == 0x10100000 || (uVar10 == 0x10300000)) || (uVar10 == 0x10400000)) ||
      ((uVar10 == 0x10d00000 || (uVar10 == 0x10e00000)))))) {
    uVar8 = *puVar1 & 0xe000000 | uVar8;
    *puVar2 = uVar8;
  }
  if (uVar10 == 0x10100000) {
    uVar9 = (uVar11 & 0x1f) >> 1 & 4 | (uVar11 & 4) * 2 | uVar11 & 0x13;
LAB_101989bb:
    *puVar2 = uVar9 | uVar8;
  }
  else {
    if (uVar10 == 0x10300000) {
      uVar9 = 4;
      if ((uVar11 & 0xc) != 0xc) {
        uVar9 = uVar11 & 0xc;
      }
      goto LAB_101989bb;
    }
    if (((uVar10 == 0x10400000) || (uVar10 == 0x10500000)) || (uVar10 == 0x10700000)) {
      *puVar2 = *puVar2 | 4;
    }
  }
  uVar9 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + (int)puVar1[1] * 4) + 4);
  if (((uVar9 & 0x100) == 0) || (puVar1[2] != 0xffffffff)) {
    if ((((uVar11 & 1) == 0) || (((uint)this_00 & 0xfff00000) != 0x10400000)) &&
       (((uVar11 & 2) == 0 || (((uint)this_00 & 0xfff00000) != 0x10400000)))) {
      if ((uVar11 & 8) != 0) {
        if (((uint)this_00 & 0xfff00000) == 0x10600000) {
          if (uVar7 != 0) {
            return 0;
          }
          if ((uVar11 & 4) == 0) {
            Error(this_00,(CNode *)self,*(uint *)((int)&GhidraSub(&(param_1), 0x38, 8) + 4),(char *)0xfa2,
                  "indefinite logarithm");
            return 0;
          }
          return 0;
        }
        if (((uint)this_00 & 0xfff00000) == 0x10700000) {
          if (uVar7 != 0) {
            return 0;
          }
          Error(this_00,(CNode *)self,*(uint *)((int)&GhidraSub(&(param_1), 0x38, 8) + 4),(char *)0xfa3,
                "imaginary square root");
          goto LAB_1019905c;
        }
      }
      if (((uVar9 & 0x200) == 0) ||
         ((((uint)this_00 & 0xfff00000) != 0x10d00000 &&
          (((uint)this_00 & 0xfff00000) != 0x10e00000)))) {
        if (uVar7 != 0) {
          return 0;
        }
        if ((uVar9 & 2) == 0) {
          return 0;
        }
        if (((uint)this_00 & 0xfff00000) == 0x10100000) {
          uVar11 = puVar1[0x12];
          if ((**(uint **)(*(int *)&self->field_0x18 + uVar11 * 4) & 0xfff00000) != 0x10100000)
          goto LAB_10198daa;
LAB_10198e23:
          iVar3 = *(int *)(*(int *)&self->field_0x18 + uVar11 * 4);
          uVar11 = 0;
          if (*(int *)(iVar3 + 0xc) != 0) {
            puVar4 = *(uint **)(iVar3 + 0x10);
            do {
              if (*puVar4 == uVar6) break;
              uVar11 = uVar11 + 1;
              puVar4 = puVar4 + 1;
            } while (uVar11 < *(uint *)(iVar3 + 0xc));
            if (uVar11 < *(uint *)(iVar3 + 0xc)) {
              iVar3 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                              *(int *)(*(int *)(iVar3 + 8) + uVar11 * 4) * 4);
LAB_10198e64:
              uVar6 = *(uint *)(iVar3 + 0x30);
              goto LAB_10199072;
            }
          }
        }
        else {
          if (((uint)this_00 & 0xfff00000) == 0x10300000) {
            uVar11 = puVar1[0x12];
            if ((**(uint **)(*(int *)&self->field_0x18 + uVar11 * 4) & 0xfff00000) == 0x10300000)
            goto LAB_10198e23;
          }
          else {
LAB_10198daa:
            if (((uint)this_00 & 0xfff00000) == 0x10500000) {
              uVar11 = puVar1[0x12];
              if ((**(uint **)(*(int *)&self->field_0x18 + uVar11 * 4) & 0xfff00000) != 0x10600000)
              goto LAB_10198f8f;
              goto LAB_10198e23;
            }
          }
          if (((uint)this_00 & 0xfff00000) == 0x10600000) {
            uVar11 = puVar1[0x12];
            if ((**(uint **)(*(int *)&self->field_0x18 + uVar11 * 4) & 0xfff00000) != 0x10500000) {
              return 0;
            }
            goto LAB_10198e23;
          }
        }
        if (((uint)this_00 & 0xfff00000) == 0x10300000) {
          puVar1 = *(uint **)(*(int *)&self->field_0x18 + puVar1[0x12] * 4);
          if ((*puVar1 & 0xfff00000) != 0x20500000) {
            return 0;
          }
          uVar11 = 0;
          if (puVar1[3] != 0) {
            puVar4 = (uint *)puVar1[4];
            do {
              if (*puVar4 == uVar6) break;
              uVar11 = uVar11 + 1;
              puVar4 = puVar4 + 1;
            } while (uVar11 < puVar1[3]);
          }
          uVar6 = puVar1[3];
          local_20 = 0;
          local_24 = (int *)(puVar1[2] + uVar11 * 4);
          local_28 = (int *)(puVar1[2] + (uVar6 + uVar11) * 4);
          do {
            iVar3 = *local_24;
            iVar12 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar3 * 4);
            if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar12 + 4) * 4) + 4) & 2)
                 != 0) &&
               (puVar1 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar12 + 0x48) * 4),
               (*puVar1 & 0xfff00000) == 0x10700000)) {
              uVar11 = 0;
              if (puVar1[3] != 0) {
                piVar5 = (int *)puVar1[4];
                do {
                  if (*piVar5 == iVar3) break;
                  uVar11 = uVar11 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar11 < puVar1[3]);
              }
              if (*(int *)(puVar1[2] + uVar11 * 4) == *local_28) {
                iVar3 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar3 * 4);
                goto LAB_10198e64;
              }
            }
            local_20 = local_20 + 1;
            local_24 = local_24 + uVar6;
            local_28 = local_28 + -uVar6;
            if (1 < local_20) {
              return 0;
            }
          } while( true );
        }
        if (((uint)this_00 & 0xfff00000) != 0x10500000) {
          return 0;
        }
LAB_10198f8f:
        puVar1 = *(uint **)(*(int *)&self->field_0x18 + puVar1[0x12] * 4);
        if ((*puVar1 & 0xfff00000) != 0x20500000) {
          return 0;
        }
        uVar11 = 0;
        if (puVar1[3] != 0) {
          puVar4 = (uint *)puVar1[4];
          do {
            if (*puVar4 == uVar6) break;
            uVar11 = uVar11 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar11 < puVar1[3]);
        }
        uVar6 = 0;
        iVar3 = *(int *)((int)&self->field_0x10 + 4);
        local_18 = (int *)(puVar1[2] + uVar11 * 4);
        iVar12 = *(int *)&self->field_0x10;
        do {
          iVar3 = *(int *)(iVar3 + *local_18 * 4);
          if (((*(byte *)(*(int *)(iVar12 + *(int *)(iVar3 + 4) * 4) + 4) & 2) == 0) ||
             (puVar4 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar3 + 0x48) * 4),
             (*puVar4 & 0xfff00000) != 0x10600000)) {
            iVar3 = *(int *)((int)&self->field_0x10 + 4);
          }
          else {
            uVar11 = 0;
            if (puVar4[3] != 0) {
              piVar5 = (int *)puVar4[4];
              do {
                if (*piVar5 == *local_18) break;
                uVar11 = uVar11 + 1;
                piVar5 = piVar5 + 1;
              } while (uVar11 < puVar4[3]);
            }
            iVar3 = *(int *)((int)&self->field_0x10 + 4);
            if (((byte)**(undefined4 **)(iVar3 + *(int *)(puVar4[2] + uVar11 * 4) * 4) & 0xc) == 0xc
               ) break;
            iVar12 = *(int *)&self->field_0x10;
          }
          uVar6 = uVar6 + 1;
          local_18 = local_18 + puVar1[3];
          if (1 < uVar6) {
            return 0;
          }
        } while( true );
      }
    }
LAB_1019905c:
    uVar6 = 0;
  }
  else if (uVar10 < 0x10800001) {
    if (uVar10 == 0x10800000) {
      uVar6 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 8) >> 0x20);
      __o__libm_sse2_sin_precise();
    }
    else if (uVar10 == 0x10100000) {
      uVar6 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 8) >> 0x20) ^ 0x80000000;
    }
    else if (uVar10 == 0x10300000) {
      if ((uVar7 != 0) || (uVar6 = 0, *(double *)(puVar1 + 8) != 0.0)) {
        uVar6 = (uint)((ulonglong)(1.0 / *(double *)(puVar1 + 8)) >> 0x20);
      }
    }
    else if (uVar10 == 0x10400000) {
      iVar3 = __finite(*(double *)(puVar1 + 8));
      if (iVar3 == 0) goto LAB_10198a82;
      dVar14 = *(double *)(puVar1 + 8);
      fVar13 = (float10)floor();
      uVar6 = (uint)((ulonglong)(dVar14 - (double)fVar13) >> 0x20);
    }
    else if (uVar10 == 0x10500000) {
      uVar6 = 0x40000000;
      __libm_sse2_pow_precise();
    }
    else {
      if (uVar10 == 0x10600000) {
        if ((uVar7 == 0) && (*(double *)(puVar1 + 8) == 0.0)) {
          return 0;
        }
        if (*(double *)(puVar1 + 8) <= 0.0 && *(double *)(puVar1 + 8) != 0.0) {
          pcVar17 = "indefinite logarithm";
          pcVar16 = (char *)0xfa2;
          goto LAB_10198a73;
        }
        dVar15 = *(double *)(puVar1 + 8);
        __libm_sse2_log_precise();
        dVar14 = 2.0;
        __libm_sse2_log_precise();
      }
      else {
        if (uVar10 != 0x10700000) {
          return 0;
        }
        if (uVar7 == 0) {
          if (0.0 < *(double *)(puVar1 + 8) || *(double *)(puVar1 + 8) == 0.0) {
            if (*(double *)(puVar1 + 8) != 0.0) goto LAB_10198a8a;
            pcVar17 = "division by zero";
            pcVar16 = (char *)0xfa1;
          }
          else {
            pcVar17 = "imaginary square root";
            pcVar16 = (char *)0xfa3;
          }
LAB_10198a73:
          Error((CProgram *)puVar1[1],(CNode *)self,*(uint *)((int)&GhidraSub(&(param_1), 0x38, 8) + 4),pcVar16
                ,pcVar17);
          goto LAB_10198a82;
        }
LAB_10198a8a:
        dVar14 = *(double *)(puVar1 + 8);
        __libm_sse2_sqrt_precise();
        dVar15 = 1.0;
      }
      uVar6 = (uint)((ulonglong)(dVar15 / dVar14) >> 0x20);
    }
  }
  else if (uVar10 == 0x10900000) {
    uVar6 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 8) >> 0x20);
    __libm_sse2_cos_precise();
  }
  else if (uVar10 == 0x10a00000) {
    if ((uVar7 == 0) && ((*(double *)(puVar1 + 8) < -1.0 || (1.0 < *(double *)(puVar1 + 8))))) {
      pcVar17 = "indefinite arcsine";
      pcVar16 = (char *)0xfa5;
      goto LAB_10198a73;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 8) >> 0x20);
    __o__libm_sse2_asin_precise();
  }
  else if (uVar10 == 0x10b00000) {
    if ((uVar7 == 0) && ((*(double *)(puVar1 + 8) < -1.0 || (1.0 < *(double *)(puVar1 + 8))))) {
      pcVar17 = "indefinite arccosine";
      pcVar16 = (char *)0xfa6;
      goto LAB_10198a73;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 8) >> 0x20);
    __o__libm_sse2_acos_precise();
  }
  else if (uVar10 == 0x10c00000) {
    uVar6 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 8) >> 0x20);
    __o__libm_sse2_atan_precise();
  }
  else {
    if ((uVar10 != 0x10d00000) && (uVar10 != 0x10e00000)) {
      return 0;
    }
LAB_10198a82:
    uVar6 = 0;
  }
  uVar6 = CBaseProgram__AddArgument
                    ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                     (double)CONCAT44(unaff_EDI,uVar6));
LAB_10199072:
  puVar2[0xc] = uVar6;
  return 0;
}

// ==========================================================================
// SimplifyBinary
// Address: 10199089   Size: 4233 bytes
// Mangled: ?SimplifyBinary@CProgram@D3DXShader@@AAEJPAVCInstruction@2@III@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_SimplifyBinary(class CInstruction
   *,unsigned int,unsigned int,unsigned int) */

long __thiscall
D3DXShader_CProgram_SimplifyBinary
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  undefined4 unaff_EDI;
  uint *puVar11;
  bool bVar12;
  float10 fVar13;
  double dVar14;
  double dVar15;
  undefined8 local_54;
  undefined8 local_4c;
  uint *local_40;
  uint local_3c [2];
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  CProgram *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  iVar4 = *(int *)((int)&self->field_0x10 + 4);
  local_14 = *(uint **)GhidraSub(&(param_1), 0x0, 8);
  puVar5 = *(uint **)(iVar4 + param_2 * 4);
  local_c = *(uint **)(*(int *)(iVar4 + param_3 * 4) + 0x30);
  local_1c = *(uint **)(iVar4 + (int)local_c * 4);
  local_8 = *(uint **)(*(int *)(iVar4 + param_4 * 4) + 0x30);
  local_20 = *(uint **)(iVar4 + (int)local_8 * 4);
  if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar5[1] * 4) + 4) & 0x1001) != 1) {
    return 0;
  }
  local_2c = (uint *)*local_20;
  local_18 = (uint *)*local_1c;
  uVar1 = *puVar5;
  local_28 = (uint *)(uVar1 & 0x40);
  if (((uVar1 & 0xe000000) == 0) &&
     (((((uVar6 = (uint)local_14 & 0xfff00000, uVar6 == 0x20000000 || (uVar6 == 0x20100000)) ||
        (uVar6 == 0x20400000)) || ((uVar6 == 0x20700000 || (uVar6 == 0x20800000)))) ||
      (uVar6 == 0x20900000)))) {
    uVar6 = (uint)local_2c | (uint)local_18;
    if ((uVar6 & 0x8000000) == 0) {
      if ((uVar6 & 0x4000000) == 0) {
        if ((uVar6 & 0x2000000) == 0) goto LAB_10199177;
        uVar1 = uVar1 | 0x2000000;
      }
      else {
        uVar1 = uVar1 | 0x4000000;
      }
    }
    else {
      uVar1 = uVar1 | 0x8000000;
    }
    *puVar5 = uVar1;
  }
LAB_10199177:
  if (((*local_20 | *local_1c) & 0x40) != 0) {
    uVar1 = (uint)local_14 & 0xfff00000;
    if (uVar1 < 0x20600001) {
      if (((uVar1 == 0x20600000) || (uVar1 == 0x20000000)) ||
         ((uVar1 == 0x20100000 || ((uVar1 == 0x20400000 || (uVar1 == 0x20500000))))))
      goto LAB_101991cb;
    }
    else if ((uVar1 == 0x20700000) || ((uVar1 == 0x20800000 || (uVar1 == 0x20900000)))) {
LAB_101991cb:
      *puVar5 = *puVar5 | 0x40;
    }
  }
  uVar6 = 0;
  uVar1 = (uint)local_14 & 0xfff00000;
  if (uVar1 < 0x20400001) {
    if (uVar1 == 0x20400000) {
      uVar1 = (uint)local_18 & (uint)local_2c & 0xe;
      goto LAB_10199255;
    }
    if (uVar1 == 0x20000000) {
      uVar1 = ((uint)local_18 | (uint)local_2c) & 8;
    }
    else {
      if (uVar1 != 0x20100000) {
        if (uVar1 != 0x20200000) {
          if (uVar1 != 0x20300000) goto LAB_10199373;
        }
        *puVar5 = *puVar5 | 0x17;
        goto LAB_10199373;
      }
      uVar1 = ((uint)local_18 | (uint)local_2c) & 4;
    }
    *puVar5 = *puVar5 | uVar1 | (uint)local_18 & (uint)local_2c & 0x1f;
  }
  else if (uVar1 == 0x20500000) {
    uVar7 = (uint)local_18 & (uint)local_2c;
    uVar1 = uVar7 & 3 | *puVar5;
    *puVar5 = uVar1;
    if (((uVar7 & 4) != 0) || ((uVar7 & 8) != 0)) {
      uVar1 = uVar1 | 4;
      *puVar5 = uVar1;
    }
    if (((((uint)local_18 & 4) != 0) && (((uint)local_2c & 8) != 0)) ||
       ((((uint)local_18 & 8) != 0 && (((uint)local_2c & 4) != 0)))) {
      uVar1 = uVar1 | 8;
      *puVar5 = uVar1;
    }
    if (local_1c == local_20) {
      *puVar5 = uVar1 | 4;
      goto LAB_10199373;
    }
    iVar4 = *(int *)&self->field_0x10;
    if ((*(byte *)(*(int *)(iVar4 + local_1c[1] * 4) + 4) & 2) == 0) {
LAB_1019930e:
      if ((*(byte *)(*(int *)(iVar4 + local_20[1] * 4) + 4) & 2) != 0) {
        puVar10 = *(uint **)(*(int *)&self->field_0x18 + local_20[0x12] * 4);
        local_34 = puVar10;
        if (((*puVar10 & 0xfff00000) == 0x10100000) && (puVar8 = (uint *)0x0, puVar10[3] != 0)) {
          puVar3 = (undefined4 *)puVar10[4];
          do {
            if ((uint *)*puVar3 == local_8) break;
            puVar8 = (uint *)((int)puVar8 + 1);
            puVar3 = puVar3 + 1;
          } while (puVar8 < (uint *)puVar10[3]);
          if (puVar8 < (uint *)puVar10[3]) {
            puVar11 = local_c;
            goto LAB_10199365;
          }
        }
      }
    }
    else {
      puVar10 = *(uint **)(*(int *)&self->field_0x18 + local_1c[0x12] * 4);
      local_30 = puVar10;
      if ((*puVar10 & 0xfff00000) != 0x10100000) {
        iVar4 = *(int *)&self->field_0x10;
        goto LAB_1019930e;
      }
      puVar8 = (uint *)0x0;
      local_34 = (uint *)puVar10[3];
      if (local_34 != (uint *)0x0) {
        puVar3 = (undefined4 *)puVar10[4];
        do {
          if ((uint *)*puVar3 == local_c) break;
          puVar8 = (uint *)((int)puVar8 + 1);
          puVar3 = puVar3 + 1;
        } while (puVar8 < local_34);
      }
      if ((uint *)puVar10[3] <= puVar8) goto LAB_10199373;
      puVar11 = local_8;
LAB_10199365:
      if (*(uint **)(puVar10[2] + (int)puVar8 * 4) == puVar11) {
        *puVar5 = *puVar5 | 8;
      }
    }
  }
  else {
    if ((uVar1 != 0x20700000) && (uVar1 != 0x20800000)) {
      if (uVar1 != 0x20900000) goto LAB_10199373;
    }
    uVar1 = (uint)local_18 & (uint)local_2c & 0x1f;
LAB_10199255:
    *puVar5 = *puVar5 | uVar1;
  }
LAB_10199373:
  local_24 = self;
  local_10 = puVar5;
  if (local_28 != (uint *)0x0) goto LAB_10199404;
  if ((((uint)local_18 & 4) == 0) || (((uint)local_2c & 8) == 0)) {
LAB_101993de:
    if ((((uint)local_18 & 8) != 0) && (((uint)local_2c & 4) != 0)) {
      if (((uint)local_14 & 0xfff00000) != 0x20000000) {
        if (((uint)local_14 & 0xfff00000) == 0x20100000) goto LAB_1019a106;
        goto LAB_10199404;
      }
      goto LAB_1019a103;
    }
LAB_10199404:
    local_34 = *(uint **)(*(int *)(*(int *)&self->field_0x10 + local_1c[1] * 4) + 4);
    if ((((((uint)local_34 & 0x100) != 0) && (local_1c[2] == 0xffffffff)) &&
        ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + local_20[1] * 4) + 4) & 0x100) != 0)) &&
       (local_20[2] == 0xffffffff)) {
      local_4c = *(double *)(local_1c + 8);
      local_54 = *(double *)(local_20 + 8);
      uVar1 = (uint)local_14 & 0xfff00000;
      if (uVar1 == 0x20000000) {
        dVar15 = local_4c;
        if (local_54 <= local_4c) {
          dVar15 = local_54;
        }
        goto LAB_10199506;
      }
      if (uVar1 == 0x20100000) {
        dVar14 = local_54;
        if (local_54 <= local_4c) {
          dVar14 = local_4c;
        }
        goto LAB_101993c6;
      }
      if (uVar1 == 0x20200000) {
        if (local_54 <= local_4c) goto LAB_1019996b;
        goto LAB_101993be;
      }
      if (uVar1 != 0x20300000) {
        if (uVar1 == 0x20400000) {
          dVar14 = local_54 + local_4c;
        }
        else if (uVar1 == 0x20500000) {
          dVar14 = local_54 * local_4c;
        }
        else {
          if (uVar1 != 0x20600000) {
            return 0;
          }
          fVar13 = (float10)__CIatan2();
          local_54 = (double)fVar13;
          dVar14 = local_54;
        }
        goto LAB_101993c6;
      }
      if (local_54 <= local_4c) goto LAB_101993be;
      goto LAB_1019996b;
    }
    if (local_28 == (uint *)0x0) {
      if ((((uint)local_34 & 0x100) == 0) || (local_1c[2] != 0xffffffff)) {
        if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + local_20[1] * 4) + 4) & 0x100) != 0) &&
           (local_20[2] == 0xffffffff)) {
          if (((uint)local_34 & 0x100) != 0) goto LAB_1019955b;
          goto LAB_1019956b;
        }
        goto LAB_10199823;
      }
LAB_1019955b:
      if (local_1c[2] == 0xffffffff) {
        dVar15 = *(double *)(local_1c + 8);
        local_30 = local_8;
        puVar10 = local_2c;
      }
      else {
LAB_1019956b:
        dVar15 = *(double *)(local_20 + 8);
        local_30 = local_c;
        puVar10 = local_18;
      }
      uVar1 = (uint)local_14 & 0xfff00000;
      if (uVar1 == 0x20000000) {
        if ((dVar15 < 1.0) || (((uint)puVar10 & 1) == 0)) {
          if (0.0 < dVar15) {
            return 0;
          }
          if (((uint)puVar10 & 4) == 0) {
            return 0;
          }
LAB_10199506:
          dVar14 = dVar15;
          goto LAB_101993c6;
        }
LAB_101997fd:
        puVar5[0xc] = (uint)local_30;
        goto LAB_1019a10b;
      }
      if (uVar1 == 0x20100000) {
        if ((1.0 <= dVar15) && (((uint)puVar10 & 1) != 0)) goto LAB_10199506;
        if (0.0 < dVar15) {
          return 0;
        }
        uVar1 = (uint)puVar10 & 4;
LAB_1019973e:
        if (uVar1 == 0) {
          return 0;
        }
        goto LAB_101997fd;
      }
      if (uVar1 == 0x20200000) {
        dVar14 = 0.0;
        if (local_30 == local_8) {
          if ((dVar15 < 0.0) && (((uint)puVar10 & 4) != 0)) goto LAB_101993be;
          if (((dVar15 < 0.0) || (((uint)puVar10 & 8) == 0)) &&
             ((dVar15 < 1.0 || (((uint)puVar10 & 1) == 0)))) {
            bVar12 = dVar15 == 0.0;
LAB_10199731:
            if (GhidraIsNan(dVar15) == bVar12) {
              return 0;
            }
            uVar1 = (uint)puVar10 & 1;
            goto LAB_1019973e;
          }
        }
        else if ((0.0 < dVar15) || (((uint)puVar10 & 4) == 0)) {
          if ((0.0 < dVar15) && (((uint)puVar10 & 8) != 0)) goto LAB_101993be;
          if (dVar15 <= 1.0) {
            return 0;
          }
LAB_101997b8:
          dVar14 = 1.0;
          if (((uint)puVar10 & 1) == 0) {
            return 0;
          }
        }
        goto LAB_101993c6;
      }
      if (uVar1 == 0x20300000) {
        dVar14 = 0.0;
        if (local_30 == local_8) {
          if ((0.0 <= dVar15) || (((uint)puVar10 & 4) == 0)) {
            if ((dVar15 < 0.0) || (((uint)puVar10 & 8) == 0)) {
              if (dVar15 < 1.0) {
                return 0;
              }
              goto LAB_101997b8;
            }
            goto LAB_101993be;
          }
          goto LAB_101993c6;
        }
        if ((0.0 < dVar15) || (((uint)puVar10 & 4) == 0)) {
          if (((dVar15 <= 0.0) || (((uint)puVar10 & 8) == 0)) &&
             ((dVar15 <= 1.0 || (((uint)puVar10 & 1) == 0)))) {
            bVar12 = dVar15 == 1.0;
            goto LAB_10199731;
          }
          goto LAB_101993c6;
        }
        goto LAB_101993be;
      }
      if (uVar1 == 0x20400000) {
        if (dVar15 != 0.0) {
          return 0;
        }
        goto LAB_101997fd;
      }
      if (uVar1 == 0x20500000) {
        dVar14 = 0.0;
        if (dVar15 != 0.0) {
          if (dVar15 != 1.0) {
            if (dVar15 != 0.5) {
              return 0;
            }
            iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_30 * 4);
            if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                == 0) {
              return 0;
            }
            puVar10 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar4 + 0x48) * 4);
            if ((*puVar10 & 0xfff00000) != 0x20400000) {
              return 0;
            }
            if (puVar10[3] != 0) {
              puVar3 = (undefined4 *)puVar10[4];
              do {
                if ((uint *)*puVar3 == local_30) break;
                uVar6 = uVar6 + 1;
                puVar3 = puVar3 + 1;
              } while (uVar6 < puVar10[3]);
            }
            if (puVar10[3] <= uVar6) {
              return 0;
            }
            if (*(int *)(puVar10[2] + uVar6 * 4) == *(int *)(puVar10[2] + (puVar10[3] + uVar6) * 4))
            {
              puVar5[0xc] = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                              *(int *)(puVar10[2] + uVar6 * 4) * 4) + 0x30);
              return 0;
            }
            return 0;
          }
          goto LAB_101997fd;
        }
      }
      else {
        if (uVar1 != 0x20600000) {
          return 0;
        }
        dVar14 = 0.0;
        if (dVar15 != 0.0) {
          return 0;
        }
        if (local_30 != local_c) {
          return 0;
        }
      }
    }
    else {
LAB_10199823:
      if (local_1c == local_20) {
        uVar1 = (uint)local_14 & 0xfff00000;
        if ((uVar1 != 0x20000000) && (uVar1 != 0x20100000)) {
          if (uVar1 == 0x20200000) {
            if (local_28 != (uint *)0x0) {
              return 0;
            }
            goto LAB_1019996b;
          }
          if (uVar1 == 0x20300000) {
            if (local_28 != (uint *)0x0) {
              return 0;
            }
LAB_101993be:
            puVar5 = local_10;
            dVar14 = 1.0;
            goto LAB_101993c6;
          }
          if ((uVar1 != 0x20500000) || (((uint)local_18 & 1) == 0)) goto LAB_1019986f;
        }
LAB_1019a103:
        local_8 = local_c;
        goto LAB_1019a106;
      }
LAB_1019986f:
      if (local_28 != (uint *)0x0) {
        return 0;
      }
      if (((uint)local_14 & 0xfff00000) == 0x20400000) {
        if ((((*(byte *)(*(int *)(*(int *)&self->field_0x10 + local_20[1] * 4) + 4) & 2) != 0) &&
            (puVar10 = *(uint **)(*(int *)&self->field_0x18 + local_20[0x12] * 4),
            (*puVar10 & 0xfff00000) == 0x10100000)) && (uVar1 = 0, puVar10[3] != 0)) {
          puVar3 = (undefined4 *)puVar10[4];
          do {
            if ((uint *)*puVar3 == local_8) break;
            uVar1 = uVar1 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar1 < puVar10[3]);
          if ((uVar1 < puVar10[3]) && (local_c == *(uint **)(puVar10[2] + uVar1 * 4)))
          goto LAB_1019996b;
        }
        if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + local_1c[1] * 4) + 4) & 2) != 0) &&
           ((puVar10 = *(uint **)(*(int *)&self->field_0x18 + local_1c[0x12] * 4),
            (*puVar10 & 0xfff00000) == 0x10100000 && (uVar1 = 0, puVar10[3] != 0)))) {
          puVar3 = (undefined4 *)puVar10[4];
          do {
            if ((uint *)*puVar3 == local_c) break;
            uVar1 = uVar1 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar1 < puVar10[3]);
          if ((uVar1 < puVar10[3]) && (local_8 == *(uint **)(puVar10[2] + uVar1 * 4)))
          goto LAB_1019996b;
        }
        iVar4 = *(int *)&self->field_0x10;
        local_2c = (uint *)0x0;
        local_28 = (uint *)0x0;
        do {
          if (((uint)local_2c & 4) == 0) {
            local_18 = local_8;
            local_30 = local_c;
          }
          else {
            iVar4 = *(int *)&self->field_0x10;
            local_18 = local_c;
            local_30 = local_8;
          }
          if (((uint)local_2c & 2) == 0) {
LAB_101999e2:
            iVar4 = *(int *)((int)&self->field_0x10 + 4);
            iVar9 = *(int *)(iVar4 + (int)local_30 * 4);
            if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) & 2)
                 != 0) &&
               (local_34 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar9 + 0x48) * 4),
               (*local_34 & 0xfff00000) == 0x20400000)) {
              if (local_34[3] != 0) {
                puVar3 = (undefined4 *)local_34[4];
                uVar1 = 0;
                do {
                  if (local_30 == (uint *)*puVar3) {
                    uVar7 = local_34[2];
                    if (((uint)local_2c & 1) == 0) {
                      uVar2 = *(uint *)(uVar7 + (local_34[3] + uVar1) * 4);
                      iVar9 = *(int *)(uVar7 + uVar1 * 4);
                    }
                    else {
                      uVar2 = *(uint *)(uVar7 + uVar1 * 4);
                      iVar9 = *(int *)(uVar7 + (local_34[3] + uVar1) * 4);
                      local_3c[1] = uVar2;
                    }
                    iVar4 = *(int *)((int)&self->field_0x10 + 4);
                    local_28 = *(uint **)(*(int *)(iVar4 + uVar2 * 4) + 0x30);
                    local_40 = *(uint **)(*(int *)(iVar4 + iVar9 * 4) + 0x30);
                    goto LAB_10199a83;
                  }
                  uVar1 = uVar1 + 1;
                  puVar3 = puVar3 + 1;
                } while (uVar1 < local_34[3]);
                iVar4 = *(int *)((int)&self->field_0x10 + 4);
              }
LAB_10199a83:
              if (((uint)local_2c & 2) == 0) {
                iVar9 = *(int *)(iVar4 + (int)local_28 * 4);
                iVar4 = *(int *)&self->field_0x10;
                if ((*(byte *)(*(int *)(iVar4 + *(int *)(iVar9 + 4) * 4) + 4) & 2) == 0)
                goto LAB_10199add;
                puVar10 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar9 + 0x48) * 4);
                if ((*puVar10 & 0xfff00000) != 0x10100000) goto LAB_10199ada;
                uVar1 = 0;
                if (puVar10[3] != 0) {
                  puVar3 = (undefined4 *)puVar10[4];
                  do {
                    if (local_28 == (uint *)*puVar3) {
                      local_28 = *(uint **)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                    *(int *)(puVar10[2] + uVar1 * 4) * 4) + 0x30);
                      break;
                    }
                    uVar1 = uVar1 + 1;
                    puVar3 = puVar3 + 1;
                  } while (uVar1 < puVar10[3]);
                }
              }
              if (local_18 == local_28) {
                local_8 = local_40;
                goto LAB_1019a106;
              }
            }
LAB_10199ada:
            iVar4 = *(int *)&self->field_0x10;
          }
          else {
            iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_18 * 4);
            if ((*(byte *)(*(int *)(iVar4 + *(int *)(iVar9 + 4) * 4) + 4) & 2) != 0) {
              puVar10 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar9 + 0x48) * 4);
              if ((*puVar10 & 0xfff00000) == 0x10100000) {
                uVar1 = 0;
                if (puVar10[3] != 0) {
                  puVar3 = (undefined4 *)puVar10[4];
                  do {
                    if (local_18 == (uint *)*puVar3) {
                      local_18 = *(uint **)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                    *(int *)(puVar10[2] + uVar1 * 4) * 4) + 0x30);
                      break;
                    }
                    uVar1 = uVar1 + 1;
                    puVar3 = puVar3 + 1;
                  } while (uVar1 < puVar10[3]);
                }
                goto LAB_101999e2;
              }
              goto LAB_10199ada;
            }
          }
LAB_10199add:
          local_2c = (uint *)((int)local_2c + 1);
        } while (local_2c < (uint *)0x8);
      }
      else if (((uint)local_14 & 0xfff00000) == 0x20500000) {
        uVar1 = 0;
        local_54 = (double)CONCAT44(local_8,local_c);
        local_3c[1] = 0;
        local_3c[0] = 0;
        local_4c = 0.0;
        do {
          local_28 = *(uint **)((int)local_3c + (uVar1 - 0x18));
          while ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                    *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                     (int)local_28 * 4) + 4) * 4) + 4) & 2) != 0) {
            local_2c = *(uint **)(*(int *)&self->field_0x18 +
                                 *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                  (int)local_28 * 4) + 0x48) * 4);
            if ((*local_2c & 0xfff00000) == 0x10100000) {
              *(uint *)((int)local_3c + uVar1) = (uint)(*(int *)((int)local_3c + uVar1) == 0);
            }
            else {
              if ((*local_2c & 0xfff00000) != 0x10300000) break;
              *(uint *)((int)local_3c + (uVar1 - 0x10)) =
                   (uint)(*(int *)((int)local_3c + (uVar1 - 0x10)) == 0);
            }
            local_18 = (uint *)0x0;
            local_40 = (uint *)local_2c[3];
            if (local_40 != (uint *)0x0) {
              local_30 = (uint *)local_2c[4];
              while ((uint *)*local_30 != local_28) {
                local_30 = local_30 + 1;
                local_18 = (uint *)((int)local_18 + 1);
                if (local_40 <= local_18) {
                  return -0x7fffbffb;
                }
              }
              local_28 = *(uint **)(local_2c[2] + (int)local_18 * 4);
            }
            if ((uint *)local_2c[3] <= local_18) {
              return -0x7fffbffb;
            }
          }
          *(uint **)((int)local_3c + (uVar1 - 0x18)) = local_28;
          uVar1 = uVar1 + 4;
        } while (uVar1 < 8);
        if ((int)local_54 == GhidraSub(&(local_54), 4, 4)) {
          if ((int)local_4c != GhidraSub(&(local_4c), 4, 4)) {
            if (local_3c[0] == local_3c[1]) goto LAB_101993be;
            dVar14 = -1.0;
            goto LAB_101993c6;
          }
        }
      }
      else if ((((((uint)local_14 & 0xfff00000) == 0x20200000) &&
                (iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_c * 4),
                (*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                != 0)) && (((uint)local_2c & 1) != 0)) &&
              (puVar10 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar4 + 0x48) * 4),
              (*puVar10 & 0xfff00000) == 0x10100000)) {
        uVar1 = 0;
        if (puVar10[3] != 0) {
          puVar3 = (undefined4 *)puVar10[4];
          do {
            if ((uint *)*puVar3 == local_c) break;
            uVar1 = uVar1 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar1 < puVar10[3]);
        }
        if (*(uint **)(puVar10[2] + uVar1 * 4) == local_8) goto LAB_1019a106;
      }
      iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_c * 4);
      if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar4 + 4) * 4) + 4) & 2) == 0) {
        return 0;
      }
      local_40 = *(uint **)(*(int *)((int)&self->field_0x10 + 4) + (int)local_8 * 4);
      if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)((int)local_40 + 4) * 4) + 4) & 2)
          == 0) {
        return 0;
      }
      if (((((uint)local_14 & 0xfff00000) != 0x20500000) &&
          (((uint)local_14 & 0xfff00000) != 0x20200000)) &&
         (((uint)local_14 & 0xfff00000) != 0x20300000)) {
        return 0;
      }
      local_28 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar4 + 0x48) * 4);
      local_30 = *(uint **)(*(int *)&self->field_0x18 + *(int *)((int)local_40 + 0x48) * 4);
      if (((*local_28 & 0xfff00000) == 0x10100000) && ((*local_30 & 0xfff00000) == 0x10100000)) {
        uVar1 = 0;
        local_34 = (uint *)0x0;
        if (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) != 0) {
          puVar5 = *(uint **)&GhidraSub(&(param_1), 0x10, 8);
          do {
            if (param_2 == *puVar5) break;
            uVar1 = uVar1 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar1 < *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4));
          local_34 = (uint *)uVar1;
        }
        uVar1 = 0;
        if (local_28[3] != 0) {
          puVar3 = (undefined4 *)local_28[4];
          do {
            if (local_c == (uint *)*puVar3) break;
            uVar1 = uVar1 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar1 < local_28[3]);
        }
        if (local_30[3] != 0) {
          puVar3 = (undefined4 *)local_30[4];
          do {
            if (local_8 == (uint *)*puVar3) break;
            uVar6 = uVar6 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar6 < local_30[3]);
        }
        if (((uint)local_14 & 0xfff00000) == 0x20500000) {
          iVar4 = *(int *)(local_28[2] + uVar1 * 4);
          iVar9 = *(int *)(local_30[2] + uVar6 * 4);
        }
        else {
          iVar4 = *(int *)(local_30[2] + uVar6 * 4);
          iVar9 = *(int *)(local_28[2] + uVar1 * 4);
        }
        *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + (int)local_34 * 4) =
             *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar4 * 4) + 0x30);
        *(undefined4 *)
         (*(int *)&GhidraSub(&(param_1), 0x8, 8) + (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) + (int)local_34) * 4
         ) = *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar9 * 4) + 0x30);
        return 0;
      }
      if (((uint)local_14 & 0xfff00000) != 0x20500000) {
        return 0;
      }
      if (local_c == local_8) {
        local_30 = *(uint **)(*(int *)&self->field_0x18 +
                             *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                              (int)local_c * 4) + 0x48) * 4);
        if (((*local_30 & 0xfff00000) == 0x10300000) || ((*local_30 & 0xfff00000) == 0x10700000)) {
          puVar10 = (uint *)0x0;
          local_34 = (uint *)0x0;
          if (local_30[3] != 0) {
            puVar3 = (undefined4 *)local_30[4];
            do {
              if ((uint *)*puVar3 == local_c) break;
              puVar10 = (uint *)((int)puVar10 + 1);
              puVar3 = puVar3 + 1;
            } while (puVar10 < (uint *)local_30[3]);
            local_34 = puVar10;
          }
          iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                          *(int *)(local_30[2] + (int)local_34 * 4) * 4);
          if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar4 + 4) * 4) + 4) & 2) !=
               0) && (*(int *)(iVar4 + 8) == -1)) {
            puVar10 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar4 + 0x48) * 4);
            uVar1 = *puVar10 & 0xfff00000;
            if (((uVar1 == 0x10300000) || (uVar1 == 0x10700000)) &&
               ((*local_30 & 0xfff00000) != uVar1)) {
              uVar1 = 0;
              if (puVar10[3] != 0) {
                local_2c = (uint *)puVar10[4];
                do {
                  *(undefined4 *)((int)local_2c + uVar1 * 4) =
                       *(undefined4 *)(local_30[2] + (int)local_34 * 4);
                  local_2c = (uint *)puVar10[4];
                  if (*(int *)((int)local_2c + uVar1 * 4) != 0) break;
                  uVar1 = uVar1 + 1;
                } while (uVar1 < puVar10[3]);
              }
              local_8 = *(uint **)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                           *(int *)(puVar10[2] + uVar1 * 4) * 4) + 0x30);
              goto LAB_1019a106;
            }
          }
        }
      }
      local_4c = (double)(CONCAT44(*local_1c,(int)local_4c) & 0x1ffffffff);
      if ((*local_1c & 1) != 0) {
        iVar4 = MulSequence(self,(uint)local_c,(uint)local_8);
        if (iVar4 != 0) goto LAB_1019a106;
      }
      local_54 = (double)(CONCAT44(*local_20,(int)local_54) & 0x1ffffffff);
      if ((*local_20 & 1) != 0) {
        iVar4 = MulSequence(self,(uint)local_8,(uint)local_c);
        if (iVar4 != 0) goto LAB_1019a103;
      }
      local_20 = (uint *)puVar5[6];
      puVar10 = (uint *)0x0;
      local_18 = (uint *)0x1;
      local_1c = (uint *)0x1;
      local_34 = (uint *)puVar5[5];
      local_28 = (uint *)0x0;
      if (local_34 == (uint *)0xffffffff) {
        return 0;
      }
      local_40 = *(uint **)&self->field_0x18;
      iVar4 = *(int *)((int)&self->field_0x10 + 4);
      bVar12 = false;
      do {
        self = local_24;
        puVar5 = (uint *)0x0;
        local_2c = (uint *)local_40[*(int *)(*(int *)(iVar4 + (int)local_34 * 4) + 0x48)];
        local_30 = (uint *)0x0;
        local_14 = (uint *)local_2c[3];
        if (local_14 != (uint *)0x0) {
          puVar8 = (uint *)local_2c[4];
          do {
            if ((uint *)*puVar8 == local_34) break;
            puVar5 = (uint *)((int)puVar5 + 1);
            puVar8 = puVar8 + 1;
          } while (puVar5 < local_14);
          local_30 = puVar5;
        }
        if (GhidraSub(&(local_4c), 4, 4) != 0) {
          local_3c[1] = *(uint *)(local_2c[2] + (int)local_30 * 4);
          uVar1 = MulSequence(local_24,(uint)local_c,local_3c[1]);
          if (((uint)local_20 & uVar1) != 0) {
            bVar12 = true;
          }
          if (local_20 == (uint *)0x0) {
            iVar4 = MulSequence(self,local_3c[1],(uint)local_c);
            puVar10 = local_28;
            if (iVar4 != 0) {
              local_18 = (uint *)0x0;
              bVar12 = true;
            }
          }
          else {
            puVar10 = local_28;
          }
        }
        if (GhidraSub(&(local_54), 4, 4) != 0) {
          local_3c[1] = *(uint *)(local_2c[2] + (int)local_30 * 4);
          uVar1 = MulSequence(self,(uint)local_8,local_3c[1]);
          if (((uint)local_20 & uVar1) != 0) {
            local_28 = (uint *)1;
          }
          puVar10 = local_28;
          if (local_20 == (uint *)0x0) {
            iVar4 = MulSequence(self,local_3c[1],(uint)local_8);
            if (iVar4 == 0) {
              puVar10 = local_28;
            }
            else {
              local_1c = (uint *)0x0;
              local_28 = (uint *)0x1;
              puVar10 = (uint *)1;
            }
          }
        }
        iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_34 * 4);
        local_20 = *(uint **)(iVar4 + 0x18);
        local_34 = *(uint **)(iVar4 + 0x14);
        iVar4 = *(int *)((int)&self->field_0x10 + 4);
      } while (local_34 != (uint *)0xffffffff);
      local_34 = (uint *)0xffffffff;
      puVar5 = local_10;
      if (bVar12) {
        if (local_18 != (uint *)0x0) {
          if (puVar10 == (uint *)0x0) goto LAB_1019a106;
          if (local_1c != (uint *)0x0) {
            local_34 = (uint *)0xffffffff;
            goto LAB_101993be;
          }
        }
      }
      else {
        if (puVar10 == (uint *)0x0) {
          return 0;
        }
        if (local_1c != (uint *)0x0) goto LAB_1019a103;
      }
LAB_1019996b:
      puVar5 = local_10;
      dVar14 = 0.0;
    }
LAB_101993c6:
    local_8 = (uint *)CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                 (double)CONCAT44(unaff_EDI,(int)((ulonglong)dVar14 >> 0x20)));
  }
  else {
    uVar1 = (uint)local_14 & 0xfff00000;
    if (uVar1 != 0x20000000) {
      if (uVar1 == 0x20100000) goto LAB_1019a103;
      if (uVar1 != 0x20200000) {
        if (uVar1 != 0x20300000) goto LAB_101993de;
        goto LAB_101993be;
      }
      goto LAB_1019996b;
    }
  }
LAB_1019a106:
  puVar5[0xc] = (uint)local_8;
LAB_1019a10b:
  return 0;
}

// ==========================================================================
// SimplifyTernary
// Address: 1019a118   Size: 2031 bytes
// Mangled: ?SimplifyTernary@CProgram@D3DXShader@@AAEJPAVCInstruction@2@IIII@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_SimplifyTernary(class CInstruction
   *,unsigned int,unsigned int,unsigned int,unsigned int) */

long __thiscall
D3DXShader_CProgram_SimplifyTernary
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  long lVar15;
  uint uVar16;
  CInstruction *this_00;
  uint uVar17;
  ulong uVar18;
  uint local_a8;
  uint local_9c;
  int *local_98;
  int *local_94;
  int *local_8c;
  undefined1 local_88 [16];
  uint *local_78;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  uVar2 = *(uint *)(*(int *)(iVar1 + param_3 * 4) + 0x30);
  puVar3 = *(uint **)(iVar1 + param_2 * 4);
  uVar4 = *(uint *)(*(int *)(iVar1 + param_4 * 4) + 0x30);
  uVar5 = *(uint *)(*(int *)(iVar1 + param_5 * 4) + 0x30);
  pbVar6 = *(byte **)(iVar1 + uVar2 * 4);
  puVar13 = *(uint **)(iVar1 + uVar4 * 4);
  puVar7 = *(uint **)(iVar1 + uVar5 * 4);
  uVar17 = *puVar3;
  local_8c = (int *)(uVar17 & 0x40);
  if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar3[1] * 4) + 4) & 0x1001) != 1)
  goto LAB_1019a8f6;
  if (((uVar17 & 0xe000000) == 0) && ((*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00000) == 0x30000000)) {
    uVar16 = 0x8000000;
    uVar11 = *puVar7 | *puVar13;
    if (((uVar11 & 0x8000000) != 0) ||
       ((uVar16 = 0x4000000, (uVar11 & 0x4000000) != 0 ||
        (uVar16 = 0x2000000, (uVar11 & 0x2000000) != 0)))) {
      uVar17 = uVar17 | uVar16;
      *puVar3 = uVar17;
    }
    uVar17 = *puVar7 & *puVar13 & 0x1f | uVar17;
    *puVar3 = uVar17;
  }
  if ((((*puVar7 | *puVar13) & 0x40) != 0) &&
     ((*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00000) == 0x30000000)) {
    uVar17 = uVar17 | 0x40;
    *puVar3 = uVar17;
    local_8c = (int *)0x40;
  }
  if ((*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00000) == 0x30000000) {
    if ((*pbVar6 & 0x40) != 0) {
      local_8c = (int *)0x40;
    }
    uVar17 = *puVar7 & *puVar13 & 0x1f | uVar17;
    *puVar3 = uVar17;
    if ((uVar2 == uVar4) && ((*puVar7 & 4) != 0)) {
      uVar17 = uVar17 | 4;
      *puVar3 = uVar17;
    }
    if ((uVar2 == uVar5) && ((*puVar13 & 8) != 0)) {
      *puVar3 = uVar17 | 8;
    }
  }
  if ((*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00000) != 0x30000000) goto LAB_1019a8f6;
  if ((local_8c != (int *)0x0) || ((*pbVar6 & 4) == 0)) {
    uVar17 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(pbVar6 + 4) * 4) + 4);
    if (((uVar17 & 0x100) != 0) && (*(int *)(pbVar6 + 8) == -1)) {
      uVar17 = uVar5;
      if (0.0 <= *(double *)(pbVar6 + 0x20)) {
        uVar17 = uVar4;
      }
LAB_1019a306:
      puVar3[0xc] = uVar17;
      goto LAB_1019a8f6;
    }
    if ((uVar4 != uVar5) &&
       ((((uVar11 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar13[1] * 4) + 4),
          (uVar11 & 0x100) == 0 || (puVar13[2] != 0xffffffff)) ||
         ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar7[1] * 4) + 4) & 0x100) == 0)) ||
        ((puVar7[2] != 0xffffffff || (*(double *)(puVar13 + 8) != *(double *)(puVar7 + 8))))))) {
      if ((local_8c != (int *)0x0) || (*(int *)(pbVar6 + 8) != -1)) goto LAB_1019a8f6;
      if (((((uVar17 & 2) != 0) &&
           (puVar8 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(pbVar6 + 0x48) * 4),
           (*puVar8 & 0xfff00000) == 0x10100000)) &&
          (((uVar11 & 0x100) != 0 &&
           (((puVar13[2] == 0xffffffff && (*(double *)(puVar13 + 8) == 0.0)) &&
            ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar7[1] * 4) + 4) & 0x100) != 0))))))
         && ((puVar7[2] == 0xffffffff && (*(double *)(puVar7 + 8) == 1.0)))) {
        uVar17 = 0;
        local_8c = (int *)0x0;
        if (puVar8[3] != 0) {
          puVar12 = (uint *)puVar8[4];
          do {
            if (*puVar12 == uVar2) break;
            uVar17 = uVar17 + 1;
            puVar12 = puVar12 + 1;
          } while (uVar17 < puVar8[3]);
          local_8c = (int *)uVar17;
        }
        iVar1 = *(int *)((int)&self->field_0x10 + 4);
        uVar17 = *(uint *)(*(int *)(iVar1 + *(int *)(puVar8[2] + (int)local_8c * 4) * 4) + 0x30);
        if ((**(byte **)(iVar1 + uVar17 * 4) & 1) != 0) goto LAB_1019a306;
      }
      if (*(int *)(pbVar6 + 8) == -1) {
        if (((((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(pbVar6 + 4) * 4) + 4) & 2)
               != 0) &&
             (puVar8 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(pbVar6 + 0x48) * 4),
             (*puVar8 & 0xfff00000) == 0x20500000)) &&
            (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar13[1] * 4) + 4) & 0x100) != 0 &&
             (((puVar13[2] == 0xffffffff && (*(double *)(puVar13 + 8) == 0.0)) &&
              ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar7[1] * 4) + 4) & 0x100) != 0))))
            )) && ((puVar7[2] == 0xffffffff && (*(double *)(puVar7 + 8) == 1.0)))) {
          uVar17 = 0;
          local_94 = (int *)0x0;
          if (puVar8[3] != 0) {
            puVar12 = (uint *)puVar8[4];
            do {
              if (*puVar12 == uVar2) break;
              uVar17 = uVar17 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar17 < puVar8[3]);
            local_94 = (int *)uVar17;
          }
          uVar17 = puVar8[3];
          local_9c = 0;
          local_8c = (int *)(puVar8[2] + (int)local_94 * 4);
          local_94 = (int *)(puVar8[2] + (uVar17 + (int)local_94) * 4);
          do {
            iVar1 = *(int *)((int)&self->field_0x10 + 4);
            uVar11 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *local_8c * 4) + 0x30
                              );
            iVar1 = *(int *)(iVar1 + *(int *)(*(int *)(iVar1 + *local_94 * 4) + 0x30) * 4);
            if ((((**(byte **)(*(int *)((int)&self->field_0x10 + 4) + uVar11 * 4) & 1) != 0) &&
                ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) &
                 0x100) != 0)) &&
               ((*(int *)(iVar1 + 8) == -1 &&
                (*(double *)(iVar1 + 0x20) <= 0.0 && *(double *)(iVar1 + 0x20) != 0.0))))
            goto LAB_1019a8f1;
            local_9c = local_9c + 1;
            local_8c = local_8c + uVar17;
            local_94 = local_94 + -uVar17;
          } while (local_9c < 2);
        }
        if (((*(int *)(pbVar6 + 8) == -1) &&
            ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(pbVar6 + 4) * 4) + 4) & 2) !=
             0)) && (puVar3 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(pbVar6 + 0x48) * 4),
                    (*puVar3 & 0xfff00000) == 0x20400000)) {
          uVar18 = 0xffffffff;
          if ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar13[1] * 4) + 4) & 0x100) != 0)
              && (puVar13[2] == 0xffffffff)) &&
             (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar7[1] * 4) + 4) & 0x100) != 0 &&
              (puVar7[2] == 0xffffffff)))) {
            if ((*(double *)(puVar13 + 8) == 0.0) && (*(double *)(puVar7 + 8) == 1.0)) {
              uVar18 = 0x20200001;
            }
            else if ((*(double *)(puVar13 + 8) == 1.0) && (*(double *)(puVar7 + 8) == 0.0)) {
              uVar18 = 0x20300001;
            }
          }
          uVar17 = 0;
          if (puVar3[3] != 0) {
            puVar13 = (uint *)puVar3[4];
            do {
              if (*puVar13 == uVar2) break;
              uVar17 = uVar17 + 1;
              puVar13 = puVar13 + 1;
            } while (uVar17 < puVar3[3]);
          }
          uVar2 = puVar3[3];
          local_a8 = 0;
          iVar1 = *(int *)((int)&self->field_0x10 + 4);
          local_94 = (int *)(puVar3[2] + uVar17 * 4);
          local_98 = (int *)(puVar3[2] + (uVar2 + uVar17) * 4);
          do {
            uVar17 = *(uint *)(*(int *)(iVar1 + *local_94 * 4) + 0x30);
            iVar9 = *(int *)(*(int *)(iVar1 + *local_98 * 4) + 0x30);
            iVar10 = *(int *)(iVar1 + iVar9 * 4);
            if (((*(int *)(iVar10 + 8) == -1) &&
                ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar10 + 4) * 4) + 4) & 2)
                 != 0)) &&
               (puVar3 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar10 + 0x48) * 4),
               (*puVar3 & 0xfff00000) == 0x10100000)) {
              uVar11 = 0;
              if (puVar3[3] != 0) {
                piVar14 = (int *)puVar3[4];
                do {
                  if (*piVar14 == iVar9) break;
                  uVar11 = uVar11 + 1;
                  piVar14 = piVar14 + 1;
                } while (uVar11 < puVar3[3]);
              }
              uVar11 = *(uint *)(*(int *)(iVar1 + *(int *)(puVar3[2] + uVar11 * 4) * 4) + 0x30);
              if (uVar18 == 0xffffffff) {
                if ((uVar4 == uVar11) && (uVar5 == uVar17)) {
                  uVar18 = 0x20000001;
                }
                else {
                  if ((uVar4 != uVar17) || (uVar5 != uVar11)) goto LAB_1019a848;
                  uVar18 = 0x20100001;
                }
              }
              CInstruction__CInstruction((CInstruction *)local_88);
              lVar15 = CInstruction__Initialize(this_00,uVar18,2,1,0);
              if ((-1 < lVar15) &&
                 (lVar15 = CInstruction__Instance((CInstruction *)local_88,param_1), -1 < lVar15)) {
                *local_78 = param_2;
                *(uint *)GhidraSub(&(local_88), 8, 4) = uVar17;
                *(uint *)(GhidraSub(&(local_88), 8, 4) + 4) = uVar11;
                SimplifyBinary(self,(CInstruction *)local_88,param_2,uVar17,uVar11);
              }
              break;
            }
LAB_1019a848:
            local_a8 = local_a8 + 1;
            local_94 = local_94 + uVar2;
            local_98 = local_98 + -uVar2;
          } while (local_a8 < 2);
        }
      }
      goto LAB_1019a8f6;
    }
  }
  uVar11 = uVar4;
LAB_1019a8f1:
  puVar3[0xc] = uVar11;
LAB_1019a8f6:
  lVar15 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar15;
}

// ==========================================================================
// SimplifyDotProduct
// Address: 1019a90d   Size: 1745 bytes
// Mangled: ?SimplifyDotProduct@CProgram@D3DXShader@@AAEJPAVCInstruction@2@H@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_SimplifyDotProduct(class CInstruction
   *,int) */

long D3DXShader_CProgram_SimplifyDotProduct(CProgram *self,CInstruction *param_1,int param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 unaff_EDI;
  uint uVar11;
  bool bVar12;
  double dVar13;
  uint local_38;
  int *local_2c;
  byte *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  uint local_c;
  
  if ((*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00000) != 0x50000000) {
    return 1;
  }
  iVar9 = *(int *)((int)&self->field_0x10 + 4);
  puVar1 = *(uint **)(iVar9 + **(int **)&GhidraSub(&(param_1), 0x10, 8) * 4);
  if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + puVar1[1] * 4) + 4) & 0x1001) != 1) {
    return 1;
  }
  uVar8 = 0xe;
  local_14 = *(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfffff;
  local_24 = (int *)0xe;
  uVar11 = 0;
  if (local_14 != 0) {
    piVar10 = *(int **)&GhidraSub(&(param_1), 0x8, 8);
    local_20 = piVar10 + local_14;
    local_1c = (int *)local_14;
    do {
      local_28 = *(byte **)(iVar9 + *piVar10 * 4);
      if (param_2 == 0) {
        iVar5 = *local_20;
      }
      else {
        local_28 = *(byte **)(iVar9 + *(int *)(local_28 + 0x30) * 4);
        iVar5 = *(int *)(*(int *)(iVar9 + *local_20 * 4) + 0x30);
      }
      pbVar2 = *(byte **)(iVar9 + iVar5 * 4);
      if (((((*local_28 & 4) != 0) && ((*pbVar2 & 4) != 0)) ||
          (((*local_28 & 8) != 0 && ((*pbVar2 & 8) != 0)))) || (uVar8 = uVar11, local_28 == pbVar2))
      {
        uVar8 = 4;
      }
      if ((((*local_28 & 4) != 0) && ((*pbVar2 & 8) != 0)) ||
         (((*local_28 & 8) != 0 && ((*pbVar2 & 4) != 0)))) {
        uVar8 = uVar8 | 8;
      }
      if (((*local_28 & 2) != 0) && ((*pbVar2 & 2) != 0)) {
        uVar8 = uVar8 | 2;
      }
      piVar10 = piVar10 + 1;
      uVar8 = (uint)local_24 & uVar8;
      local_20 = local_20 + 1;
      local_1c = (int *)((int)local_1c - 1);
      local_24 = (int *)uVar8;
    } while (local_1c != (int *)0x0);
  }
  *puVar1 = *puVar1 | uVar8;
  if (param_2 != 0) {
    local_28 = (byte *)0xffffffff;
    local_c = 0;
    local_38 = 0;
    dVar13 = 0.0;
    uVar8 = uVar11;
    if (local_14 != 0) {
      iVar9 = *(int *)((int)&self->field_0x10 + 4);
      local_24 = (int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_14 * 4);
      do {
        bVar12 = false;
        uVar8 = *(uint *)(*(int *)(iVar9 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_38 * 4) * 4)
                         + 0x30);
        uVar3 = *(uint *)(*(int *)(iVar9 + *local_24 * 4) + 0x30);
        iVar5 = *(int *)(iVar9 + uVar3 * 4);
        if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                *(int *)(*(int *)(iVar9 + uVar8 * 4) + 4) * 4) + 4) & 0x100) == 0)
           || (bVar4 = true, *(int *)(*(int *)(iVar9 + uVar8 * 4) + 8) != -1)) {
          bVar4 = bVar12;
        }
        if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) & 0x100)
             != 0) && (*(int *)(iVar5 + 8) == -1)) {
          bVar12 = true;
        }
        if (((bVar4) && (*(double *)(*(int *)(iVar9 + uVar8 * 4) + 0x20) == 0.0)) ||
           ((bVar12 && (*(double *)(*(int *)(iVar9 + uVar3 * 4) + 0x20) == 0.0)))) {
          local_c = local_c + 1;
        }
        else {
          if (bVar4) {
            if (bVar12) {
              local_c = local_c + 1;
              dVar13 = dVar13 + *(double *)(*(int *)(iVar9 + uVar3 * 4) + 0x20) *
                                *(double *)(*(int *)(iVar9 + uVar8 * 4) + 0x20);
              goto LAB_1019ab85;
            }
            if (*(double *)(*(int *)(iVar9 + uVar8 * 4) + 0x20) != 1.0) break;
            uVar8 = uVar3;
          }
          else if ((!bVar12) || (*(double *)(*(int *)(iVar9 + uVar3 * 4) + 0x20) != 1.0)) break;
          uVar11 = uVar11 + 1;
          local_28 = (byte *)uVar8;
        }
LAB_1019ab85:
        local_24 = local_24 + 1;
        local_38 = local_38 + 1;
      } while (local_38 < local_14);
      uVar8 = local_c;
      if (((uVar11 == 1) && (local_14 - 1 == local_c)) && (dVar13 == 0.0)) {
        *(undefined4 *)GhidraSub(&(param_1), 0x0, 8) = 0;
        puVar1[0xc] = (uint)local_28;
        return 0;
      }
    }
    if (local_14 == uVar8) {
      *(undefined4 *)GhidraSub(&(param_1), 0x0, 8) = 0;
      uVar8 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                         (double)CONCAT44(unaff_EDI,(int)((ulonglong)dVar13 >> 0x20)));
      puVar1[0xc] = uVar8;
      *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4) + 0x30) = uVar8;
      return 0;
    }
  }
  uVar8 = 0;
  local_18 = 0;
  local_1c = (int *)0x0;
  bVar12 = false;
  if (local_14 == 0) goto LAB_1019ae61;
  local_2c = *(int **)&GhidraSub(&(param_1), 0x8, 8);
  local_28 = (byte *)(local_2c + local_14);
  uVar11 = uVar8;
  local_38 = local_14;
  do {
    iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *local_2c * 4);
    if (param_2 == 0) {
      iVar5 = *(int *)local_28;
      iVar6 = *(int *)((int)&self->field_0x10 + 4);
    }
    else {
      iVar6 = *(int *)((int)&self->field_0x10 + 4);
      iVar9 = *(int *)(iVar6 + *(int *)(iVar9 + 0x30) * 4);
      iVar5 = *(int *)(*(int *)(iVar6 + *(int *)local_28 * 4) + 0x30);
    }
    iVar5 = *(int *)(iVar6 + iVar5 * 4);
    if (((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) & 0x100) ==
           0) || (*(int *)(iVar9 + 8) != -1)) || (*(double *)(iVar9 + 0x20) != 0.0)) &&
       ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) & 0x100) ==
          0 || (*(int *)(iVar5 + 8) != -1)) || (*(double *)(iVar5 + 0x20) != 0.0)))) {
      uVar11 = uVar11 + 1;
      local_1c = (int *)0x0;
    }
    else {
      local_18 = local_18 + 1;
      local_1c = (int *)((int)local_1c + 1);
    }
    local_2c = local_2c + 1;
    local_28 = (byte *)((int)local_28 + 4);
    local_38 = local_38 - 1;
  } while (local_38 != 0);
  if (local_18 == 0) goto LAB_1019ae61;
  if (uVar11 == 2) {
    if ((self->pad_0x40[0x2c] & 0x20) == 0) goto LAB_1019ae61;
LAB_1019acf0:
    if (((int *)local_18 != local_1c) && ((self->pad_0x40[0x2c] & 6) != 0)) goto LAB_1019ae61;
    if (uVar11 == 0) {
      *(undefined4 *)GhidraSub(&(param_1), 0x0, 8) = 0;
      return 0;
    }
  }
  else if (uVar11 != 1) goto LAB_1019acf0;
  local_24 = (int *)(local_14 << 2);
  local_1c = (int *)(local_14 << 2);
  uVar11 = uVar8;
  do {
    iVar9 = *(int *)&GhidraSub(&(param_1), 0x8, 8);
    iVar5 = *(int *)((int)&self->field_0x10 + 4);
    if (param_2 == 0) {
      local_38 = *(int *)(iVar9 + uVar11 * 4);
      local_2c = *(int **)(iVar5 + local_38 * 4);
      local_28 = *(byte **)(iVar5 + *(int *)(iVar9 + (int)local_1c) * 4);
    }
    else {
      local_38 = *(int *)(iVar9 + uVar11 * 4);
      local_2c = *(int **)(iVar5 + *(int *)(*(int *)(iVar5 + local_38 * 4) + 0x30) * 4);
      local_28 = *(byte **)(iVar5 + *(int *)(*(int *)(iVar5 + *(int *)(iVar9 + (int)local_1c) * 4) +
                                            0x30) * 4);
    }
    if (((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)((int)local_2c + 4) * 4) + 4) &
           0x100) == 0) || (*(int *)((int)local_2c + 8) != -1)) ||
        (*(double *)((int)local_2c + 0x20) != 0.0)) &&
       ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)((int)local_28 + 4) * 4) + 4) &
          0x100) == 0 || (*(int *)((int)local_28 + 8) != -1)) ||
        (*(double *)((int)local_28 + 0x20) != 0.0)))) {
      *(uint *)(iVar9 + uVar8 * 4) = local_38;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + (int)local_24) =
           *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + (int)local_1c);
      local_24 = (int *)((int)local_24 + 4);
    }
    uVar11 = uVar11 + 1;
    local_1c = (int *)((int)local_1c + 4);
  } while (uVar11 < local_14);
  memcpy((void *)(uVar8 * 4 + *(int *)&GhidraSub(&(param_1), 0x8, 8)),
         (void *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_14 * 4),uVar8 * 4);
  uVar11 = uVar8 & 0xfffff | 0x50000000;
  *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) = 1;
  if (uVar8 == 1) {
    uVar11 = 0x20500001;
  }
  *(uint *)GhidraSub(&(param_1), 0x0, 8) = uVar11;
  *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 4) = uVar8 * 2;
  bVar12 = local_14 != uVar8;
  local_14 = uVar8;
LAB_1019ae61:
  uVar8 = 0;
  if ((local_14 < 2) || ((local_14 == 2 && ((self->pad_0x40[0x2c] & 0x20) == 0)))) {
    if (local_14 != 0) {
      piVar10 = *(int **)&GhidraSub(&(param_1), 0x8, 8);
      local_1c = piVar10 + local_14;
      do {
        iVar9 = *(int *)((int)&self->field_0x10 + 4);
        iVar5 = *(int *)(iVar9 + *piVar10 * 4);
        if (param_2 == 0) {
          iVar6 = *local_1c;
        }
        else {
          iVar5 = *(int *)(iVar9 + *(int *)(iVar5 + 0x30) * 4);
          iVar6 = *(int *)(*(int *)(iVar9 + *local_1c * 4) + 0x30);
        }
        iVar9 = *(int *)(iVar9 + iVar6 * 4);
        if (((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) & 0x100
               ) == 0) || (*(int *)(iVar5 + 8) != -1)) || (*(double *)(iVar5 + 0x20) != 1.0)) &&
           ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) & 0x100)
              == 0 || (*(int *)(iVar9 + 8) != -1)) || (*(double *)(iVar9 + 0x20) != 1.0)))) break;
        local_1c = local_1c + 1;
        uVar8 = uVar8 + 1;
        piVar10 = piVar10 + 1;
      } while (uVar8 < local_14);
    }
    uVar11 = 0;
    if (uVar8 == local_14) {
      if (local_14 != 0) {
        local_2c = (int *)(local_14 << 2);
        do {
          piVar10 = (int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + uVar11 * 4);
          if (param_2 == 0) {
            iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar10 * 4);
          }
          else {
            iVar9 = *(int *)((int)&self->field_0x10 + 4);
            iVar9 = *(int *)(iVar9 + *(int *)(*(int *)(iVar9 + *piVar10 * 4) + 0x30) * 4);
          }
          if ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) &
                0x100) != 0) && (*(int *)(iVar9 + 8) == -1)) && (*(double *)(iVar9 + 0x20) == 1.0))
          {
            *piVar10 = *(int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + (int)local_2c);
          }
          local_2c = (int *)((int)local_2c + 4);
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_14);
      }
      uVar7 = 0x20400001;
      if (local_14 != 2) {
        uVar7 = 0x10000001;
      }
      *(undefined4 *)GhidraSub(&(param_1), 0x0, 8) = uVar7;
      *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 4) = (local_14 == 2) + 1;
      return 0;
    }
  }
  if (!bVar12) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// MulSequence
// Address: 1019afe4   Size: 219 bytes
// Mangled: ?MulSequence@CProgram@D3DXShader@@AAEHII@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_MulSequence(unsigned int,unsigned int) */

int __thiscall D3DXShader_CProgram_MulSequence(CProgram *self,uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_1 == param_2) {
LAB_1019b0b5:
    iVar2 = 1;
  }
  else {
    iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_2 * 4);
    if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 2) != 0) {
      uVar5 = 0;
      puVar1 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar2 + 0x48) * 4);
      if ((*puVar1 & 0xfff00000) == 0x10000000) {
        uVar3 = 0;
        if (puVar1[3] != 0) {
          puVar4 = (uint *)puVar1[4];
          do {
            if (*puVar4 == param_2) break;
            uVar3 = uVar3 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar3 < puVar1[3]);
        }
        iVar2 = MulSequence(self,param_1,*(uint *)(puVar1[2] + uVar3 * 4));
        if (iVar2 != 0) goto LAB_1019b0b5;
      }
      if ((*puVar1 & 0xfff00000) == 0x20500000) {
        if (puVar1[3] != 0) {
          puVar4 = (uint *)puVar1[4];
          do {
            if (*puVar4 == param_2) break;
            uVar5 = uVar5 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar5 < puVar1[3]);
        }
        iVar2 = MulSequence(self,param_1,*(uint *)(puVar1[2] + uVar5 * 4));
        if (iVar2 == 0) {
          iVar2 = MulSequence(self,param_1,*(uint *)(puVar1[2] + (puVar1[3] + uVar5) * 4));
          return (uint)(iVar2 != 0);
        }
        goto LAB_1019b0b5;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// AddSequence
// Address: 1019b0c5   Size: 825 bytes
// Mangled: ?AddSequence@CProgram@D3DXShader@@AAEJIPAIPAN@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_AddSequence(unsigned int,unsigned int *,double *)
    */

long D3DXShader_CProgram_AddSequence(CProgram *self,uint param_1,uint *param_2,double *param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint *puVar5;
  double local_48;
  undefined4 local_40;
  int iStack_3c;
  uint local_34;
  undefined4 local_30;
  uint uStack_2c;
  uint local_24;
  uint *local_20;
  CProgram *local_1c;
  int local_18;
  uint local_14;
  
  local_34 = *(int *)((int)&self->field_0x10 + 4);
  local_18 = *(int *)(local_34 + param_1 * 4);
  puVar1 = (uint *)(local_18 + 0x40);
  if (param_1 == *param_2) goto LAB_1019b2cc;
  local_14 = *puVar1;
  if (local_14 != 0xffffffff) {
    local_48 = *(double *)(local_18 + 0x28);
    goto LAB_1019b2d9;
  }
  if ((*(int *)(local_18 + 8) == -1) &&
     (iStack_3c = *(int *)&self->field_0x10,
     (*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(local_18 + 4) * 4) + 4) & 2) != 0)) {
    local_20 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(local_18 + 0x48) * 4);
    uVar2 = 0;
    local_24 = 0;
    uStack_2c = local_20[3];
    if (uStack_2c != 0) {
      puVar5 = (uint *)local_20[4];
      do {
        if (*puVar5 == param_1) break;
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar2 < local_20[3]);
      local_24 = uVar2;
    }
    if (local_24 != local_20[3]) {
      uVar2 = *local_20 & 0xfff00000;
      local_1c = self;
      if (uVar2 == 0x10000000) {
        local_14 = 0xffffffff;
        lVar3 = AddSequence(self,*(uint *)(local_20[2] + local_24 * 4),&local_14,&local_48);
        if (-1 < lVar3) goto LAB_1019b2d9;
      }
      else if (uVar2 == 0x10100000) {
        local_14 = 0xffffffff;
        lVar3 = AddSequence(self,*(uint *)(local_20[2] + local_24 * 4),&local_14,&local_48);
        if (-1 < lVar3) {
          local_48 = -local_48;
          goto LAB_1019b2d9;
        }
      }
      else if (uVar2 == 0x20400000) {
        local_34 = *(uint *)(local_20[2] + local_24 * 4);
        local_24 = *(uint *)(local_20[2] + (local_24 + uStack_2c) * 4);
        local_14 = 0xffffffff;
        if (local_34 != local_24) {
          lVar3 = AddSequence(self,local_34,&local_14,(double *)&local_30);
          if ((lVar3 < 0) ||
             (lVar3 = AddSequence(self,local_24,&local_14,(double *)&local_40), lVar3 < 0)) {
            local_14 = 0xffffffff;
            lVar3 = AddSequence(self,local_24,&local_14,(double *)&local_40);
            if ((lVar3 < 0) ||
               (lVar3 = AddSequence(self,local_34,&local_14,(double *)&local_30), lVar3 < 0))
            goto LAB_1019b2cc;
          }
          local_48 = (double)CONCAT44(iStack_3c,local_40) + (double)CONCAT44(uStack_2c,local_30);
          goto LAB_1019b2d9;
        }
        lVar3 = AddSequence(self,local_34,&local_14,&local_48);
        if (-1 < lVar3) {
          local_48 = local_48 + local_48;
          goto LAB_1019b2d9;
        }
      }
      else if (uVar2 == 0x20500000) {
        uVar2 = *(uint *)(local_20[2] + local_24 * 4);
        uStack_2c = *(uint *)(local_20[2] + (local_24 + uStack_2c) * 4);
        if (uVar2 != uStack_2c) {
          local_24 = uVar2;
          if (((*(uint *)(*(int *)(iStack_3c + *(int *)(*(int *)(local_34 + uStack_2c * 4) + 4) * 4)
                         + 4) & 0x100) != 0) &&
             (*(int *)(*(int *)(local_34 + uStack_2c * 4) + 8) == -1)) {
            local_14 = 0xffffffff;
            lVar3 = AddSequence(self,uVar2,&local_14,&local_48);
            if (lVar3 < 0) goto LAB_1019b37e;
            iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uStack_2c * 4);
LAB_1019b369:
            local_48 = local_48 * *(double *)(iVar4 + 0x20);
            goto LAB_1019b2d9;
          }
LAB_1019b37e:
          iStack_3c = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_24 * 4);
          if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iStack_3c + 4) * 4) + 4) &
               0x100) != 0) && (*(int *)(iStack_3c + 8) == -1)) {
            local_14 = 0xffffffff;
            lVar3 = AddSequence(self,uStack_2c,&local_14,&local_48);
            if (-1 < lVar3) {
              iVar4 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_24 * 4);
              goto LAB_1019b369;
            }
          }
        }
      }
    }
  }
LAB_1019b2cc:
  local_14 = param_1;
  local_48 = 1.0;
LAB_1019b2d9:
  if ((*param_2 == 0xffffffff) || (local_14 == *param_2)) {
    *puVar1 = local_14;
    *param_2 = local_14;
    *(double *)(local_18 + 0x28) = local_48;
    *param_3 = local_48;
    lVar3 = 0;
  }
  else {
    lVar3 = -0x7fffbffb;
  }
  return lVar3;
}

// ==========================================================================
// RangeSequence
// Address: 1019b404   Size: 1477 bytes
// Mangled: ?RangeSequence@CProgram@D3DXShader@@AAEJIPAI0000@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_RangeSequence(unsigned int,unsigned int *,unsigned
   int *,unsigned int *,unsigned int *,unsigned int *) */

long __thiscall
D3DXShader_CProgram_RangeSequence
          (CProgram *self,uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
          uint *param_6)

{
  double *pdVar1;
  double dVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint unaff_EDI;
  bool bVar15;
  bool bVar16;
  uint *local_24;
  int *local_14;
  uint local_10;
  uint local_c;
  
  iVar13 = *(int *)((int)&self->field_0x10 + 4);
  pbVar3 = *(byte **)(iVar13 + param_1 * 4);
  if (*(int *)(pbVar3 + 8) != -1) {
    return -0x7fffbffb;
  }
  if ((*pbVar3 & 1) == 0) {
    return -0x7fffbffb;
  }
  iVar4 = *(int *)&self->field_0x10;
  if ((*(byte *)(*(int *)(iVar4 + *(int *)(pbVar3 + 4) * 4) + 4) & 2) == 0) {
    return -0x7fffbffb;
  }
  uVar11 = 0;
  puVar14 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(pbVar3 + 0x48) * 4);
  uVar12 = puVar14[3];
  if (uVar12 != 0) {
    puVar7 = (uint *)puVar14[4];
    do {
      if (*puVar7 == param_1) break;
      uVar11 = uVar11 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar11 < uVar12);
    iVar13 = *(int *)((int)&self->field_0x10 + 4);
  }
  if (uVar11 == uVar12) {
    return -0x7fffbffb;
  }
  uVar8 = *puVar14 & 0xfff00000;
  if (uVar8 == 0x10000000) {
    uVar12 = *(uint *)(puVar14[2] + uVar11 * 4);
LAB_1019b495:
    lVar9 = RangeSequence(self,uVar12,param_2,param_3,param_4,param_5,param_6);
    if (lVar9 < 0) {
      return lVar9;
    }
    return 0;
  }
  if (uVar8 == 0x20500000) {
    uVar8 = *(uint *)(puVar14[2] + uVar11 * 4);
    uVar12 = *(uint *)(puVar14[2] + (uVar12 + uVar11) * 4);
    lVar9 = RangeSequence(self,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (lVar9 < 0) {
      return lVar9;
    }
    if (uVar8 == uVar12) {
      return 0;
    }
    goto LAB_1019b495;
  }
  if (uVar8 == 0x20200000) {
    uVar8 = *(uint *)(puVar14[2] + uVar11 * 4);
    uVar12 = *(uint *)(puVar14[2] + (uVar12 + uVar11) * 4);
    if ((*param_2 == 0xffffffff) || (uVar12 == *param_2)) {
      if (((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(iVar13 + uVar8 * 4) + 4) * 4) + 4) & 0x100)
           != 0) && (*(int *)(*(int *)(iVar13 + uVar8 * 4) + 8) == -1)) {
        if ((*param_3 != 0xffffffff) &&
           (dVar2 = *(double *)(*(int *)(iVar13 + uVar8 * 4) + 0x20),
           pdVar1 = (double *)(*(int *)(iVar13 + *param_3 * 4) + 0x20),
           dVar2 < *pdVar1 || dVar2 == *pdVar1)) {
          return 0;
        }
        *param_3 = uVar8;
        *param_2 = uVar12;
        return 0;
      }
      if (*param_2 != 0xffffffff) goto LAB_1019b576;
    }
    else {
LAB_1019b576:
      if (uVar8 != *param_2) {
        return -0x7fffbffb;
      }
    }
    if ((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(iVar13 + uVar12 * 4) + 4) * 4) + 4) & 0x100)
        == 0) {
      return -0x7fffbffb;
    }
    iVar4 = *(int *)(iVar13 + uVar12 * 4);
    if (*(int *)(iVar4 + 8) != -1) {
      return -0x7fffbffb;
    }
    if (*param_6 == 0xffffffff) goto LAB_1019b67c;
    dVar2 = *(double *)(*(int *)(iVar13 + *param_6 * 4) + 0x20);
    pdVar1 = (double *)(iVar4 + 0x20);
    bVar16 = dVar2 == *pdVar1;
    bVar15 = dVar2 < *pdVar1;
  }
  else {
    if (uVar8 != 0x20300000) {
      if (uVar8 != 0x30000000) {
        return -0x7fffbffb;
      }
      uVar8 = puVar14[2];
      iVar4 = *(int *)(iVar13 + *(int *)(uVar8 + (uVar12 + uVar11) * 4) * 4);
      iVar5 = *(int *)&self->field_0x10;
      iVar6 = *(int *)(iVar13 + *(int *)(uVar8 + (uVar11 + uVar12 * 2) * 4) * 4);
      if ((*(uint *)(*(int *)(iVar5 + *(int *)(iVar4 + 4) * 4) + 4) & 0x100) == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar4 + 8) != -1) {
        return -0x7fffbffb;
      }
      if ((*(uint *)(*(int *)(iVar5 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100) == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar6 + 8) != -1) {
        return -0x7fffbffb;
      }
      if ((*(double *)(iVar4 + 0x20) != 0.0) || (*(double *)(iVar6 + 0x20) != 1.0)) {
        if (*(double *)(iVar4 + 0x20) != 1.0) {
          return -0x7fffbffb;
        }
        if (*(double *)(iVar6 + 0x20) != 0.0) {
          return -0x7fffbffb;
        }
      }
      iVar6 = *(int *)(uVar8 + uVar11 * 4);
      iVar13 = *(int *)(iVar13 + iVar6 * 4);
      if ((*(byte *)(*(int *)(iVar5 + *(int *)(iVar13 + 4) * 4) + 4) & 2) == 0) {
        return -0x7fffbffb;
      }
      puVar14 = *(uint **)(*(int *)&self->field_0x18 + *(int *)(iVar13 + 0x48) * 4);
      if (((*puVar14 & 0xfff00000) != 0x20400000) && ((*puVar14 & 0xfff00000) != 0x10100000)) {
        return -0x7fffbffb;
      }
      uVar11 = 0;
      uVar12 = 0;
      local_c = 0;
      if (puVar14[3] != 0) {
        piVar10 = (int *)puVar14[4];
        do {
          if (*piVar10 == iVar6) break;
          uVar12 = uVar12 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar12 < puVar14[3]);
        local_c = uVar12;
      }
      if ((*puVar14 & 0xfff00000) != 0x10100000) {
        local_10 = 0;
        local_14 = (int *)(puVar14[2] + (puVar14[3] + local_c) * 4);
        do {
          iVar13 = *local_14;
          if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                 *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar13 * 4
                                                  ) + 4) * 4) + 4) & 2) != 0) {
            puVar7 = *(uint **)(*(int *)&self->field_0x18 +
                               *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar13 * 4)
                                       + 0x48) * 4);
            local_24 = puVar7;
            if ((*puVar7 & 0xfff00000) == 0x10100000) {
              if (puVar7[3] == 0) goto LAB_1019b887;
              piVar10 = (int *)puVar7[4];
              goto LAB_1019b878;
            }
          }
          local_14 = local_14 + -puVar14[3];
          local_10 = local_10 + 1;
        } while (local_10 < 2);
        puVar14 = local_24;
        goto LAB_1019b854;
      }
      local_24 = (uint *)CBaseProgram__AddArgument
                                   ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                    (double)((ulonglong)unaff_EDI << 0x20));
      puVar14 = *(uint **)(puVar14[2] + local_c * 4);
      if (local_24 == (uint *)0xffffffff) {
        return -0x7ff8fff2;
      }
      goto LAB_1019b8ac;
    }
    uVar8 = *(uint *)(puVar14[2] + uVar11 * 4);
    uVar12 = *(uint *)(puVar14[2] + (uVar12 + uVar11) * 4);
    if ((*param_2 == 0xffffffff) || (uVar12 == *param_2)) {
      if (((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(iVar13 + uVar8 * 4) + 4) * 4) + 4) & 0x100)
           != 0) && (*(int *)(*(int *)(iVar13 + uVar8 * 4) + 8) == -1)) {
        if ((*param_5 != 0xffffffff) &&
           (dVar2 = *(double *)(*(int *)(iVar13 + *param_5 * 4) + 0x20),
           pdVar1 = (double *)(*(int *)(iVar13 + uVar8 * 4) + 0x20),
           dVar2 < *pdVar1 || dVar2 == *pdVar1)) {
          return 0;
        }
        *param_5 = uVar8;
        *param_2 = uVar12;
        return 0;
      }
      if (*param_2 != 0xffffffff) goto LAB_1019b638;
    }
    else {
LAB_1019b638:
      if (uVar8 != *param_2) {
        return -0x7fffbffb;
      }
    }
    if ((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(iVar13 + uVar12 * 4) + 4) * 4) + 4) & 0x100)
        == 0) {
      return -0x7fffbffb;
    }
    iVar4 = *(int *)(iVar13 + uVar12 * 4);
    if (*(int *)(iVar4 + 8) != -1) {
      return -0x7fffbffb;
    }
    param_6 = param_4;
    if (*param_4 == 0xffffffff) goto LAB_1019b67c;
    dVar2 = *(double *)(iVar4 + 0x20);
    pdVar1 = (double *)(*(int *)(iVar13 + *param_4 * 4) + 0x20);
    bVar16 = dVar2 == *pdVar1;
    bVar15 = dVar2 < *pdVar1;
  }
  if (bVar15 || bVar16) {
    return 0;
  }
LAB_1019b67c:
  *param_6 = uVar12;
  *param_2 = uVar8;
  return 0;
  while( true ) {
    uVar11 = uVar11 + 1;
    piVar10 = piVar10 + 1;
    if (puVar7[3] <= uVar11) break;
LAB_1019b878:
    if (iVar13 == *piVar10) break;
  }
LAB_1019b887:
  local_24 = *(uint **)(puVar14[2] + (puVar14[3] * local_10 + local_c) * 4);
  puVar14 = *(uint **)(puVar7[2] + uVar11 * 4);
LAB_1019b854:
  if (local_10 == 2) {
    return -0x7fffbffb;
  }
LAB_1019b8ac:
  if ((*param_2 == 0xffffffff) || (local_24 == (uint *)*param_2)) {
    iVar13 = *(int *)((int)&self->field_0x10 + 4);
    if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                            *(int *)(*(int *)(iVar13 + (int)puVar14 * 4) + 4) * 4) + 4) & 0x100) !=
         0) && (iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)puVar14 * 4),
               *(int *)(iVar5 + 8) == -1)) {
      if (*(double *)(iVar4 + 0x20) == 1.0) {
        if (*param_4 == 0xffffffff) goto LAB_1019b930;
        pdVar1 = (double *)(*(int *)(iVar13 + *param_4 * 4) + 0x20);
        bVar16 = *(double *)(iVar5 + 0x20) == *pdVar1;
        bVar15 = *(double *)(iVar5 + 0x20) < *pdVar1;
      }
      else {
        param_4 = param_6;
        if (*param_6 == 0xffffffff) goto LAB_1019b930;
        dVar2 = *(double *)(*(int *)(iVar13 + *param_6 * 4) + 0x20);
        bVar16 = dVar2 == *(double *)(iVar5 + 0x20);
        bVar15 = dVar2 < *(double *)(iVar5 + 0x20);
      }
      if (bVar15 || bVar16) {
        return 0;
      }
LAB_1019b930:
      *param_2 = (uint)local_24;
      *param_4 = (uint)puVar14;
      return 0;
    }
    if (*param_2 != 0xffffffff) goto LAB_1019b93e;
  }
  else {
LAB_1019b93e:
    if (puVar14 != (uint *)*param_2) {
      return -0x7fffbffb;
    }
  }
  iVar13 = *(int *)((int)&self->field_0x10 + 4);
  if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                          *(int *)(*(int *)(iVar13 + (int)local_24 * 4) + 4) * 4) + 4) & 0x100) == 0
      ) || (iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_24 * 4),
           *(int *)(iVar5 + 8) != -1)) {
    return -0x7fffbffb;
  }
  if (*(double *)(iVar4 + 0x20) == 1.0) {
    if (*param_5 == 0xffffffff) goto LAB_1019b9be;
    dVar2 = *(double *)(*(int *)(iVar13 + *param_5 * 4) + 0x20);
    bVar16 = dVar2 == *(double *)(iVar5 + 0x20);
    bVar15 = dVar2 < *(double *)(iVar5 + 0x20);
  }
  else {
    param_5 = param_3;
    if (*param_3 == 0xffffffff) goto LAB_1019b9be;
    pdVar1 = (double *)(*(int *)(iVar13 + *param_3 * 4) + 0x20);
    bVar16 = *(double *)(iVar5 + 0x20) == *pdVar1;
    bVar15 = *(double *)(iVar5 + 0x20) < *pdVar1;
  }
  if (bVar15 || bVar16) {
    return 0;
  }
LAB_1019b9be:
  *param_5 = (uint)local_24;
  *param_2 = (uint)puVar14;
  return 0;
}

// ==========================================================================
// VectorizeLeft_IsSameRegister
// Address: 1019b9cf   Size: 71 bytes
// Mangled: ?VectorizeLeft_IsSameRegister@CProgram@D3DXShader@@AAEHII@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_VectorizeLeft_IsSameRegister(unsigned int,unsigned
   int) */

int D3DXShader_CProgram_VectorizeLeft_IsSameRegister(CProgram *self,uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)&self->field_0x10 + 4);
  iVar1 = *(int *)(iVar2 + param_1 * 4);
  iVar2 = *(int *)(iVar2 + param_2 * 4);
  if ((((*(int *)(iVar1 + 4) == *(int *)(iVar2 + 4)) && (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))
       ) && (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc))) &&
     ((*(int *)(iVar1 + 0x14) == *(int *)(iVar2 + 0x14) &&
      (*(int *)(iVar1 + 0x18) == *(int *)(iVar2 + 0x18))))) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// VectorizeLeft_IsUsedTogether
// Address: 1019ba1c   Size: 45 bytes
// Mangled: ?VectorizeLeft_IsUsedTogether@CProgram@D3DXShader@@AAEHII@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_VectorizeLeft_IsUsedTogether(unsigned int,unsigned
   int) */

int D3DXShader_CProgram_VectorizeLeft_IsUsedTogether(CProgram *self,uint param_1,uint param_2)

{
  int iVar1;
  
  if ((param_1 == param_2) ||
     (iVar1 = *(int *)((int)&self->field_0x10 + 4),
     (*(uint *)(*(int *)(iVar1 + param_2 * 4) + 0x40) &
     *(uint *)(*(int *)(iVar1 + param_1 * 4) + 0x40)) != 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// VectorizeLeft_IsConflicting
// Address: 1019ba4f   Size: 161 bytes
// Mangled: ?VectorizeLeft_IsConflicting@CProgram@D3DXShader@@AAEHPAVCInstruction@2@II@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_VectorizeLeft_IsConflicting(class
   CInstruction *,unsigned int,unsigned int) */

int __thiscall
D3DXShader_CProgram_VectorizeLeft_IsConflicting
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  
  uVar8 = 0;
  uVar6 = *(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfffff;
  uVar3 = *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 4) / uVar6;
  if (uVar3 != 0) {
    iVar1 = *(int *)&self->field_0x10;
    iVar2 = *(int *)((int)&self->field_0x10 + 4);
    puVar5 = (uint *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + param_3 * 4);
    puVar7 = (uint *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + param_2 * 4);
    do {
      if ((*(byte *)(*(int *)(iVar1 + *(int *)(*(int *)(iVar2 + *puVar7 * 4) + 4) * 4) + 4) & 0x40)
          != 0) {
        if (((*(byte *)(*(int *)(iVar1 + *(int *)(*(int *)(iVar2 + *puVar5 * 4) + 4) * 4) + 4) &
             0x40) != 0) && (iVar4 = VectorizeLeft_IsSameRegister(self,*puVar7,*puVar5), iVar4 == 0)
           ) {
          return 1;
        }
      }
      puVar7 = puVar7 + uVar6;
      uVar8 = uVar8 + 1;
      puVar5 = puVar5 + uVar6;
    } while (uVar8 < uVar3);
  }
  return 0;
}

// ==========================================================================
// VectorizeLeft_PerComponent
// Address: 1019baf6   Size: 1173 bytes
// Mangled: ?VectorizeLeft_PerComponent@CProgram@D3DXShader@@AAEJPAVCInstruction@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_VectorizeLeft_PerComponent(class
   CInstruction *) */

long D3DXShader_CProgram_VectorizeLeft_PerComponent(CProgram *self,CInstruction *param_1)

{
  uint uVar1;
  CInstruction *pCVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  CInstruction *extraout_ECX;
  CInstruction *pCVar12;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  
  uVar1 = *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  uVar6 = *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 4) / uVar1;
  iVar7 = CInstruction__IsScalar(param_1);
  if (iVar7 == 0) {
    local_24 = 0;
    local_18 = uVar1;
    if (uVar1 != 0) {
      do {
        iVar7 = *(int *)&GhidraSub(&(param_1), 0x10, 8);
        local_34 = *(uint *)(iVar7 + local_24 * 4);
        if ((local_34 != 0xffffffff) &&
           ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                               *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + local_34 * 4
                                                ) + 4) * 4) + 4) & 0x40) != 0)) {
          uVar8 = 0;
          local_1c = 0;
          for (uVar11 = local_24; uVar11 < uVar1; uVar11 = uVar11 + 1) {
            uVar3 = *(uint *)(iVar7 + uVar11 * 4);
            if (uVar3 != 0xffffffff) {
              iVar10 = VectorizeLeft_IsSameRegister(self,local_34,uVar3);
              uVar8 = local_1c;
              if (iVar10 != 0) {
                uVar8 = local_1c + 1;
                local_1c = uVar8;
              }
            }
          }
          uVar8 = CBaseProgram__AddInstruction
                            ((CBaseProgram *)self,
                             (*(uint *)GhidraSub(&(param_1), 0x0, 8) ^ uVar8) & 0xfffff ^
                             *(uint *)GhidraSub(&(param_1), 0x0, 8),0xffffffff,0xffffffff);
          if (uVar8 == 0xffffffff) goto LAB_1019bf81;
          pCVar2 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
          CInstruction__Instance(pCVar2,param_1);
          local_c = 0;
          uVar8 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_24 * 4);
          for (uVar11 = local_24; uVar11 < uVar1; uVar11 = uVar11 + 1) {
            uVar3 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + uVar11 * 4);
            if ((uVar3 != 0xffffffff) &&
               (iVar7 = VectorizeLeft_IsSameRegister(self,uVar8,uVar3), iVar7 != 0)) {
              local_30 = 0;
              if (uVar6 != 0) {
                do {
                  *(undefined4 *)
                   (*(int *)&pCVar2->field_0x8 +
                   (*(int *)((int)&pCVar2->field_0x8 + 4) * local_30 + local_c) * 4) =
                       *(undefined4 *)
                        (*(int *)&GhidraSub(&(param_1), 0x8, 8) +
                        (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) * local_30 + uVar11) * 4);
                  local_30 = local_30 + 1;
                } while (local_30 < uVar6);
              }
              local_18 = local_18 - 1;
              *(undefined4 *)(*(int *)&pCVar2->field_0x10 + local_c * 4) =
                   *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + uVar11 * 4);
              local_c = local_c + 1;
              *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + uVar11 * 4) = 0xffffffff;
            }
          }
        }
        local_24 = local_24 + 1;
      } while (local_24 < uVar1);
    }
    local_30 = CInstruction__IsFlowControl(param_1);
    bVar4 = true;
    bVar5 = true;
    if ((local_30 == 0) && (uVar8 = 0, uVar1 != 0)) {
      do {
        iVar7 = *(int *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + uVar8 * 4);
        if ((iVar7 != -1) &&
           ((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                               *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar7 * 4) +
                                       4) * 4) + 4) & 0x1000) != 0)) {
          local_30 = 1;
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
LAB_1019bf71:
    if (local_18 != 0) {
      if ((local_18 < 5) && (local_30 == 0)) {
        bVar4 = false;
        bVar5 = false;
      }
      uVar8 = 0;
      local_24 = 0;
      local_1c = 0;
      if (uVar1 == 0) goto LAB_1019bbb2;
      iVar7 = *(int *)&GhidraSub(&(param_1), 0x10, 8);
      do {
        if (*(int *)(iVar7 + local_1c * 4) != -1) {
          uVar8 = 0;
          local_14 = 0;
          local_c = 0;
          do {
            if (3 < uVar8) break;
            uVar11 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_c * 4);
            if (uVar11 != 0xffffffff) {
              if (bVar4) {
                iVar7 = VectorizeLeft_IsUsedTogether
                                  (self,*(uint *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_1c * 4),
                                   uVar11);
                uVar8 = local_14;
                if (iVar7 == 0) goto LAB_1019be2c;
              }
              if (!bVar5) {
LAB_1019be22:
                local_14 = uVar8 + 1;
              }
              else {
                iVar7 = VectorizeLeft_IsConflicting(self,param_1,local_1c,local_c);
                uVar8 = local_14;
                if (iVar7 == 0) goto LAB_1019be22;
              }
              uVar8 = local_14;
            }
LAB_1019be2c:
            local_c = local_c + 1;
          } while (local_c < uVar1);
          iVar7 = *(int *)&GhidraSub(&(param_1), 0x10, 8);
          if (local_24 < uVar8) {
            local_34 = local_1c;
            local_24 = uVar8;
          }
          else {
            uVar8 = local_24;
          }
        }
        local_1c = local_1c + 1;
      } while (local_1c < uVar1);
      if (uVar8 == 0) goto LAB_1019bbb2;
      uVar8 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,
                         (*(uint *)GhidraSub(&(param_1), 0x0, 8) ^ uVar8) & 0xfffff ^ *(uint *)GhidraSub(&(param_1), 0x0, 8),
                         0xffffffff,0xffffffff);
      if (uVar8 == 0xffffffff) goto LAB_1019bf81;
      pCVar2 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
      CInstruction__Instance(pCVar2,param_1);
      uVar8 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_34 * 4);
      local_c = 0;
      local_14 = 0;
      do {
        if (3 < local_c) break;
        uVar11 = *(uint *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_14 * 4);
        if (((uVar11 != 0xffffffff) &&
            ((!bVar4 || (iVar7 = VectorizeLeft_IsUsedTogether(self,uVar8,uVar11), iVar7 != 0)))) &&
           ((!bVar5 ||
            (iVar7 = VectorizeLeft_IsConflicting(self,param_1,local_34,local_14), iVar7 == 0)))) {
          local_38 = 0;
          if (uVar6 != 0) {
            do {
              *(undefined4 *)
               (*(int *)&pCVar2->field_0x8 +
               (*(int *)((int)&pCVar2->field_0x8 + 4) * local_38 + local_c) * 4) =
                   *(undefined4 *)
                    (*(int *)&GhidraSub(&(param_1), 0x8, 8) +
                    (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) * local_38 + local_14) * 4);
              local_38 = local_38 + 1;
            } while (local_38 < uVar6);
          }
          local_18 = local_18 - 1;
          *(undefined4 *)(*(int *)&pCVar2->field_0x10 + local_c * 4) =
               *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_14 * 4);
          *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_14 * 4) = 0xffffffff;
          local_c = local_c + 1;
        }
        local_14 = local_14 + 1;
      } while (local_14 < uVar1);
      goto LAB_1019bf71;
    }
  }
  else {
    local_1c = 0;
    if (uVar1 != 0) {
      do {
        uVar8 = CBaseProgram__AddInstruction
                          ((CBaseProgram *)self,*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00001 | 1,
                           0xffffffff,0xffffffff);
        if (uVar8 == 0xffffffff) goto LAB_1019bf81;
        pCVar2 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
        CInstruction__Instance(pCVar2,param_1);
        pCVar12 = extraout_ECX;
        if (uVar6 != 0) {
          uVar8 = 0;
          pCVar12 = extraout_ECX;
          do {
            *(undefined4 *)(*(int *)&pCVar12->field_0x8 + uVar8 * 4) =
                 *(undefined4 *)
                  (*(int *)&GhidraSub(&(param_1), 0x8, 8) +
                  (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) * uVar8 + local_1c) * 4);
            uVar8 = uVar8 + 1;
            pCVar12 = pCVar2;
          } while (uVar8 < uVar6);
        }
        iVar7 = local_1c * 4;
        local_1c = local_1c + 1;
        **(undefined4 **)&pCVar12->field_0x10 =
             *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + iVar7);
      } while (local_1c < uVar1);
    }
  }
LAB_1019bbb2:
  lVar9 = 0;
LAB_1019bbb4:
  return lVar9;
LAB_1019bf81:
  lVar9 = -0x7ff8fff2;
  goto LAB_1019bbb4;
}

// ==========================================================================
// VectorizeLeft_DotProduct
// Address: 1019bf91   Size: 1338 bytes
// Mangled: ?VectorizeLeft_DotProduct@CProgram@D3DXShader@@AAEJPAVCInstruction@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_VectorizeLeft_DotProduct(class
   CInstruction *) */

long __thiscall D3DXShader_CProgram_VectorizeLeft_DotProduct(CProgram *self,CInstruction *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CInstruction *pCVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  CInstruction *extraout_EDX;
  CInstruction *extraout_EDX_00;
  CInstruction *pCVar9;
  uint uVar10;
  uint unaff_EDI;
  bool bVar11;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar10 = *(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfffff;
  local_14 = 0;
  local_2c = uVar10;
  if (uVar10 != 0) {
    do {
      local_34 = 0;
      local_44 = 0;
      local_38 = 0;
      local_48 = 0;
      local_3c = 0;
      local_4c = 0;
      local_40 = 0;
      local_50 = 0;
      local_10 = 0;
      if (local_2c < 5) {
        uVar6 = local_2c;
        local_10 = local_2c;
      }
      else {
        local_24 = 1;
        uVar6 = local_34;
        local_28 = *(int **)&GhidraSub(&(param_1), 0x8, 8);
        iVar3 = uVar10 * 4;
        do {
          local_c = iVar3 + 4;
          if (*local_28 != -1) {
            iVar1 = *(int *)((int)&self->field_0x10 + 4);
            local_8 = 1;
            iVar2 = *(int *)(iVar1 + *local_28 * 4);
            iVar3 = *(int *)(iVar1 + *(int *)((int)*(int **)&GhidraSub(&(param_1), 0x8, 8) + iVar3) * 4);
            local_20 = local_24;
            if (local_24 < uVar10) {
              local_18 = (int *)(local_c + *(int *)&GhidraSub(&(param_1), 0x8, 8));
              do {
                if (*local_18 != -1) {
                  iVar1 = *(int *)((int)&self->field_0x10 + 4);
                  iVar4 = *(int *)(iVar1 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_20 * 4) * 4)
                  ;
                  iVar1 = *(int *)(iVar1 + *local_18 * 4);
                  if ((((((*(int *)(iVar2 + 4) == *(int *)(iVar4 + 4)) &&
                         (*(int *)(iVar2 + 8) == *(int *)(iVar4 + 8))) &&
                        (*(int *)(iVar2 + 0xc) == *(int *)(iVar4 + 0xc))) &&
                       ((*(int *)(iVar2 + 0x48) == *(int *)(iVar4 + 0x48) &&
                        (*(int *)(iVar3 + 4) == *(int *)(iVar1 + 4))))) &&
                      ((*(int *)(iVar3 + 8) == *(int *)(iVar1 + 8) &&
                       ((*(int *)(iVar3 + 0xc) == *(int *)(iVar1 + 0xc) &&
                        (*(int *)(iVar3 + 0x48) == *(int *)(iVar1 + 0x48))))))) &&
                     (local_8 = local_8 + 1, local_8 == 4)) break;
                }
                local_18 = local_18 + 1;
                local_20 = local_20 + 1;
              } while (local_20 < uVar10);
            }
            if (local_10 < local_8) {
              local_10 = local_8;
              local_34 = *(uint *)(iVar2 + 4);
              local_44 = *(int *)(iVar3 + 4);
              local_38 = *(int *)(iVar2 + 8);
              local_48 = *(int *)(iVar3 + 8);
              local_3c = *(int *)(iVar2 + 0xc);
              local_40 = *(int *)(iVar2 + 0x48);
              local_4c = *(int *)(iVar3 + 0xc);
              local_50 = *(int *)(iVar3 + 0x48);
            }
            uVar6 = local_10;
            if (local_10 == 4) break;
          }
          local_28 = local_28 + 1;
          bVar11 = local_24 < uVar10;
          local_24 = local_24 + 1;
          iVar3 = local_c;
        } while (bVar11);
      }
      uVar6 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,uVar6 & 0xfffff | 0x50000000,0xffffffff,0xffffffff);
      if (uVar6 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      pCVar5 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar6 * 4);
      CInstruction__Instance(pCVar5,param_1);
      local_20 = 0;
      local_c = uVar10 << 2;
      local_30 = local_10 << 2;
      local_8 = 0;
      pCVar9 = extraout_EDX;
      do {
        if (local_10 <= local_20) break;
        iVar3 = *(int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_8 * 4);
        if (iVar3 != -1) {
          iVar1 = *(int *)((int)&self->field_0x10 + 4);
          iVar2 = *(int *)(iVar1 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_c) * 4);
          if ((local_2c < 5) ||
             ((((iVar3 = *(int *)(iVar1 + iVar3 * 4), local_34 == *(uint *)(iVar3 + 4) &&
                (local_38 == *(int *)(iVar3 + 8))) && (local_3c == *(int *)(iVar3 + 0xc))) &&
              (((local_40 == *(int *)(iVar3 + 0x48) && (local_44 == *(int *)(iVar2 + 4))) &&
               ((local_48 == *(int *)(iVar2 + 8) &&
                ((local_4c == *(int *)(iVar2 + 0xc) && (local_50 == *(int *)(iVar2 + 0x48)))))))))))
          {
            *(undefined4 *)(*(int *)&pCVar5->field_0x8 + local_20 * 4) =
                 *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_8 * 4);
            *(undefined4 *)(local_30 + *(int *)&pCVar5->field_0x8) =
                 *(undefined4 *)(local_c + *(int *)&GhidraSub(&(param_1), 0x8, 8));
            *(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + local_8 * 4) = 0xffffffff;
            *(undefined4 *)(local_c + *(int *)&GhidraSub(&(param_1), 0x8, 8)) = 0xffffffff;
            local_20 = local_20 + 1;
            local_30 = local_30 + 4;
          }
        }
        local_8 = local_8 + 1;
        local_c = local_c + 4;
        pCVar9 = pCVar5;
      } while (local_8 < uVar10);
      if (uVar10 < 5) {
        **(undefined4 **)&pCVar9->field_0x10 = **(undefined4 **)&GhidraSub(&(param_1), 0x10, 8);
      }
      else {
        uVar6 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0x88,0xffffffff,0xffffffff,
                           (double)((ulonglong)unaff_EDI << 0x20));
        **(uint **)&pCVar5->field_0x10 = uVar6;
        if (**(int **)&pCVar5->field_0x10 == -1) {
          return -0x7ff8fff2;
        }
        iVar3 = *(int *)((int)&self->field_0x10 + 4);
        *(undefined4 *)(*(int *)(iVar3 + **(int **)&pCVar5->field_0x10 * 4) + 0x14) =
             *(undefined4 *)(*(int *)(iVar3 + **(int **)&GhidraSub(&(param_1), 0x10, 8) * 4) + 0x14);
        iVar3 = *(int *)((int)&self->field_0x10 + 4);
        *(undefined4 *)(*(int *)(iVar3 + **(int **)&pCVar5->field_0x10 * 4) + 0x18) =
             *(undefined4 *)(*(int *)(iVar3 + **(int **)&GhidraSub(&(param_1), 0x10, 8) * 4) + 0x18);
      }
      local_2c = local_2c - local_10;
      local_14 = local_14 + 1;
    } while (local_2c != 0);
    if (1 < local_14) {
      uVar10 = CBaseProgram__AddArgument
                         ((CBaseProgram *)self,*(uint *)&self->field_0x78,0xffffffff,0,
                          (double)CONCAT44(unaff_EDI,0x3ff00000));
      if (uVar10 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      do {
        local_4c = 0;
        local_28 = (int *)(*(int *)((int)&self->field_0x8 + 4) - local_14);
        uVar6 = 0;
        do {
          uVar6 = local_14 - uVar6;
          if (uVar6 < 5) {
            if (uVar6 == 1) {
              uVar7 = 0x10000001;
            }
            else {
              if (uVar6 != 2) goto LAB_1019c369;
              uVar7 = 0x20400001;
            }
          }
          else {
            uVar6 = 4;
LAB_1019c369:
            uVar7 = uVar6 & 0xfffff | 0x50000000;
          }
          uVar8 = CBaseProgram__AddInstruction((CBaseProgram *)self,uVar7,0xffffffff,0xffffffff);
          if (uVar8 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          pCVar5 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
          CInstruction__Instance(pCVar5,param_1);
          pCVar9 = extraout_EDX_00;
          if (uVar6 != 0) {
            uVar8 = 0;
            local_2c = uVar6 << 2;
            local_50 = (int)local_28 << 2;
            do {
              *(undefined4 *)(*(int *)&pCVar5->field_0x8 + uVar8 * 4) =
                   **(undefined4 **)(*(int *)(local_50 + *(int *)&self->field_0x18) + 0x10);
              if (2 < uVar6) {
                *(uint *)(local_2c + *(int *)&pCVar5->field_0x8) = uVar10;
              }
              uVar8 = uVar8 + 1;
              local_2c = local_2c + 4;
              local_50 = local_50 + 4;
            } while (uVar8 < uVar6);
            pCVar9 = param_1;
          }
          if (local_14 < 5) {
            **(undefined4 **)&pCVar5->field_0x10 = **(undefined4 **)&pCVar9->field_0x10;
          }
          else {
            uVar8 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0x88,0xffffffff,0xffffffff
                               ,(double)((ulonglong)unaff_EDI << 0x20));
            **(uint **)&pCVar5->field_0x10 = uVar8;
            if (**(int **)&pCVar5->field_0x10 == -1) {
              return -0x7ff8fff2;
            }
            iVar3 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)(*(int *)(iVar3 + **(int **)&pCVar5->field_0x10 * 4) + 0x14) =
                 *(undefined4 *)(*(int *)(iVar3 + **(int **)&GhidraSub(&(param_1), 0x10, 8) * 4) + 0x14);
            iVar3 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)(*(int *)(iVar3 + **(int **)&pCVar5->field_0x10 * 4) + 0x18) =
                 *(undefined4 *)(*(int *)(iVar3 + **(int **)&GhidraSub(&(param_1), 0x10, 8) * 4) + 0x18);
          }
          local_28 = (int *)((int)local_28 + uVar6);
          local_4c = local_4c + 1;
          uVar6 = local_4c * 4;
        } while (uVar6 < local_14);
        local_14 = local_4c;
      } while (1 < local_4c);
    }
  }
  return 0;
}

// ==========================================================================
// VectorizeLeft_Special
// Address: 1019c4d1   Size: 432 bytes
// Mangled: ?VectorizeLeft_Special@CProgram@D3DXShader@@AAEJPAVCInstruction@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_VectorizeLeft_Special(class
   CInstruction *) */

long __thiscall D3DXShader_CProgram_VectorizeLeft_Special(CProgram *self,CInstruction *param_1)

{
  CInstruction *this_00;
  uint *puVar1;
  CInstruction *this_01;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint unaff_EDI;
  uint local_8;
  
  uVar4 = CBaseProgram__CopyInstruction((CBaseProgram *)self,param_1);
  if (uVar4 == 0xffffffff) {
LAB_1019c675:
    lVar7 = -0x7ff8fff2;
  }
  else {
    this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar4 * 4);
    CInstruction__Instance(this_00,param_1);
    uVar4 = *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    uVar5 = 0;
    if (uVar4 != 0) {
      puVar1 = *(uint **)&GhidraSub(&(param_1), 0x10, 8);
      uVar5 = 0;
      do {
        iVar6 = VectorizeLeft_IsSameRegister(self,*puVar1,puVar1[uVar5]);
        if (iVar6 == 0) break;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    if (uVar5 != uVar4) {
      uVar4 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,uVar4 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
      if (uVar4 == 0xffffffff) goto LAB_1019c675;
      this_01 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar4 * 4);
      CInstruction__Instance(this_01,param_1);
      local_8 = 0;
      if (*(int *)((int)&this_00->field_0x8 + 4) != 0) {
        do {
          *(undefined4 *)(*(int *)&this_01->field_0x10 + local_8 * 4) =
               *(undefined4 *)(*(int *)&this_00->field_0x10 + local_8 * 4);
          uVar4 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self,*(uint *)&self->field_0x88,0xffffffff,0xffffffff,
                             (double)((ulonglong)unaff_EDI << 0x20));
          *(uint *)(*(int *)&this_01->field_0x8 + local_8 * 4) = uVar4;
          *(uint *)(*(int *)&this_00->field_0x10 + local_8 * 4) = uVar4;
          iVar6 = *(int *)(*(int *)&this_00->field_0x10 + local_8 * 4);
          if (iVar6 == -1) goto LAB_1019c675;
          iVar2 = *(int *)((int)&self->field_0x10 + 4);
          CArgument__Instance(*(CArgument **)(iVar2 + iVar6 * 4),
                              *(CArgument **)
                               (iVar2 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_8 * 4) * 4));
          iVar6 = *(int *)((int)&self->field_0x10 + 4);
          *(undefined4 *)
           (*(int *)(iVar6 + *(int *)(*(int *)&this_00->field_0x10 + local_8 * 4) * 4) + 0x14) =
               *(undefined4 *)
                (*(int *)(iVar6 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_8 * 4) * 4) + 0x14);
          iVar6 = *(int *)((int)&self->field_0x10 + 4);
          *(undefined4 *)
           (*(int *)(iVar6 + *(int *)(*(int *)&this_00->field_0x10 + local_8 * 4) * 4) + 0x18) =
               *(undefined4 *)
                (*(int *)(iVar6 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + local_8 * 4) * 4) + 0x18);
          iVar3 = *(int *)((int)&self->field_0x10 + 4);
          iVar6 = local_8 * 4;
          iVar2 = local_8 * 4;
          local_8 = local_8 + 1;
          **(undefined4 **)(iVar3 + *(int *)(*(int *)&this_00->field_0x10 + iVar2) * 4) =
               **(undefined4 **)(iVar3 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + iVar6) * 4);
        } while (local_8 < *(uint *)((int)&this_00->field_0x8 + 4));
      }
      lVar7 = VectorizeLeft_PerComponent(self,this_01);
      if (lVar7 < 0) {
        return lVar7;
      }
      *(undefined4 *)this_01->pad_0x0 = 0;
    }
    lVar7 = 0;
  }
  return lVar7;
}

// ==========================================================================
// VectorizeLeft_UpdateLinks
// Address: 1019c687   Size: 319 bytes
// Mangled: ?VectorizeLeft_UpdateLinks@CProgram@D3DXShader@@AAEJPAVCInstruction@2@@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_VectorizeLeft_UpdateLinks(class
   CInstruction *) */

long D3DXShader_CProgram_VectorizeLeft_UpdateLinks(CProgram *self,CInstruction *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_18;
  int local_10;
  int local_c;
  
  if ((*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00000) != 0) {
    uVar5 = *(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfffff;
    local_18 = *(uint *)(GhidraSub(&(param_1), 0x0, 8) + 4) / uVar5;
    if (local_18 != 0) {
      local_10 = 0;
      do {
        uVar3 = 0;
        if (uVar5 != 0) {
          local_c = local_10;
          do {
            iVar4 = *(int *)((int)&self->field_0x10 + 4);
            iVar1 = *(int *)(iVar4 + *(int *)(local_c + *(int *)&GhidraSub(&(param_1), 0x8, 8)) * 4);
            if ((*(int *)(iVar1 + 0x48) != -1) && (*(int *)(iVar1 + 8) == -1)) {
              iVar2 = *(int *)(*(int *)&self->field_0x18 + *(int *)(iVar1 + 0x48) * 4);
              if ((*(uint *)GhidraSub(&(param_1), 0x0, 8) & 0xfff00000) == 0x11300000) {
                *(undefined4 *)(iVar1 + 0x40) =
                     *(undefined4 *)
                      (*(int *)(iVar4 + *(int *)(*(int *)&GhidraSub(&(param_1), 0x10, 8) + uVar3 * 4) * 4) +
                      0x40);
              }
              else {
                *(uint *)(iVar1 + 0x40) =
                     *(uint *)(iVar1 + 0x40) | 1 << (*(uint *)(iVar2 + 0x24) & 0x1f);
                *(undefined4 *)(iVar2 + 0x28) = 1;
              }
            }
            uVar3 = uVar3 + 1;
            local_c = local_c + 4;
          } while (uVar3 < uVar5);
          iVar4 = local_10;
          uVar3 = uVar5;
          do {
            iVar1 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                            *(int *)(iVar4 + *(int *)&GhidraSub(&(param_1), 0x8, 8)) * 4);
            iVar2 = *(int *)(iVar1 + 0x48);
            if (((iVar2 != -1) && (*(int *)(iVar1 + 8) == -1)) &&
               (iVar1 = *(int *)(*(int *)&self->field_0x18 + iVar2 * 4), *(int *)(iVar1 + 0x28) != 0
               )) {
              *(undefined4 *)(iVar1 + 0x28) = 0;
              *(uint *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1U & 0x1f;
            }
            iVar4 = iVar4 + 4;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        local_10 = local_10 + uVar5 * 4;
        local_18 = local_18 - 1;
      } while (local_18 != 0);
    }
  }
  return 0;
}

// ==========================================================================
// VectorizeLeft
// Address: 1019c7cc   Size: 649 bytes
// Mangled: ?VectorizeLeft@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_VectorizeLeft(void) */

long __thiscall D3DXShader_CProgram_VectorizeLeft(CProgram *self)

{
  int *piVar1;
  int iVar2;
  CInstruction *pCVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint local_18;
  uint local_14;
  
  ReadWriteInfo(self);
  uVar9 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar9 * 4);
      iVar2 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar6 + 4) * 4);
      *(undefined4 *)(iVar6 + 0x40) = 0;
      if ((*(byte *)(iVar2 + 4) & 0x40) == 0) {
        *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)&self->field_0x8);
  }
  uVar9 = 0;
  puVar11 = (uint *)((int)&self->field_0x8 + 4);
  if (*puVar11 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)&self->field_0x18 + uVar9 * 4) + 0x24) = 0;
      *(undefined4 *)(*(int *)(*(int *)&self->field_0x18 + uVar9 * 4) + 0x28) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar11);
  }
  ReadWriteInfo(self);
  uVar9 = *puVar11;
  uVar8 = uVar9;
  while( true ) {
    do {
      if (uVar8 == 0) {
        piVar1 = (int *)((int)&self->field_0x8 + 4);
        local_18 = 0;
        uVar8 = *piVar1 - uVar9 >> 1;
        if (uVar8 != 0) {
          local_14 = uVar9 << 2;
          do {
            iVar6 = *(int *)&self->field_0x18;
            uVar5 = *(undefined4 *)(iVar6 + local_14);
            *(undefined4 *)(iVar6 + local_14) =
                 *(undefined4 *)(iVar6 + -4 + (*piVar1 - local_18) * 4);
            *(undefined4 *)(*(int *)&self->field_0x18 + -4 + (*piVar1 - local_18) * 4) = uVar5;
            local_14 = local_14 + 4;
            local_18 = local_18 + 1;
          } while (local_18 < uVar8);
        }
        uVar8 = 0;
        if (uVar9 != 0) {
          do {
            **(undefined4 **)(*(int *)&self->field_0x18 + uVar8 * 4) = 0;
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar9);
        }
        lVar7 = CompactInstructions(self);
        if ((lVar7 == 0) || (-1 < lVar7)) {
          uVar9 = 0;
          if (*(int *)&self->field_0x4 != 0) {
            do {
              iVar6 = *(int *)(*(int *)&self->field_0x10 + uVar9 * 4);
              if ((*(byte *)(iVar6 + 4) & 0x40) == 0) {
                *(undefined4 *)(iVar6 + 0x10) = 0;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)&self->field_0x4);
          }
          local_14 = 0;
          if (*(int *)((int)&self->field_0x8 + 4) != 0) {
            do {
              puVar11 = *(uint **)(*(int *)&self->field_0x18 + local_14 * 4);
              if ((((*puVar11 & 0xfff00000) != 0) && (puVar11[3] != 0)) &&
                 (iVar6 = *(int *)(*(int *)&self->field_0x10 +
                                  *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                   *(int *)puVar11[4] * 4) + 4) * 4),
                 (*(byte *)(iVar6 + 4) & 0x40) == 0)) {
                uVar9 = 0;
                if (puVar11[3] != 0) {
                  do {
                    iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                    *(int *)(puVar11[4] + uVar9 * 4) * 4);
                    uVar5 = *(undefined4 *)(iVar6 + 0x10);
                    *(uint *)(iVar2 + 0x10) = uVar9;
                    uVar9 = uVar9 + 1;
                    *(undefined4 *)(iVar2 + 0xc) = uVar5;
                  } while (uVar9 < puVar11[3]);
                }
                *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
              }
              local_14 = local_14 + 1;
            } while (local_14 < *(uint *)((int)&self->field_0x8 + 4));
          }
          lVar7 = 0;
        }
        return lVar7;
      }
      puVar11 = (uint *)((int)&self->field_0x8 + 4);
      uVar8 = uVar8 - 1;
      pCVar3 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
      uVar10 = *(uint *)pCVar3->pad_0x0 & 0xfff00000;
    } while (uVar10 == 0);
    uVar4 = *puVar11;
    if ((*(uint *)pCVar3->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
      iVar6 = VectorizeLeft_PerComponent(self,pCVar3);
    }
    else if (uVar10 == 0x50000000) {
      iVar6 = VectorizeLeft_DotProduct(self,pCVar3);
    }
    else {
      iVar6 = VectorizeLeft_Special(self,pCVar3);
    }
    if (iVar6 < 0) break;
    local_18 = *puVar11;
    for (uVar10 = uVar4; uVar10 < local_18; uVar10 = uVar10 + 1) {
      lVar7 = VectorizeLeft_UpdateLinks
                        (self,*(CInstruction **)(*(int *)&self->field_0x18 + uVar10 * 4));
      if (lVar7 < 0) {
        return lVar7;
      }
    }
    uVar10 = local_18 - uVar4 >> 1;
    if (uVar10 != 0) {
      iVar6 = uVar4 << 2;
      local_18 = local_18 << 2;
      do {
        iVar2 = *(int *)&self->field_0x18;
        uVar5 = *(undefined4 *)(iVar2 + iVar6);
        *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + -4 + local_18);
        iVar6 = iVar6 + 4;
        *(undefined4 *)(*(int *)&self->field_0x18 + -4 + local_18) = uVar5;
        local_18 = local_18 + -4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  return iVar6;
}

// ==========================================================================
// VectorizeRight
// Address: 1019ca5b   Size: 1954 bytes
// Mangled: ?VectorizeRight@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_VectorizeRight(void) */

long __thiscall D3DXShader_CProgram_VectorizeRight(CProgram *self)

{
  undefined4 *puVar1;
  CInstruction *pCVar2;
  long lVar3;
  uint uVar4;
  int *piVar5;
  int extraout_ECX;
  int iVar6;
  CInstruction *extraout_EDX;
  int *piVar7;
  uint uVar8;
  undefined4 extraout_EDX_00;
  CInstruction *this_00;
  undefined8 *puVar9;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar10;
  CInstruction *pCVar11;
  uint *puVar12;
  int iVar13;
  uint local_84;
  uint local_80;
  uint local_7c;
  CInstruction *local_78;
  uint local_74;
  CInstruction *local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  CInstruction *local_60;
  CInstruction *local_5c;
  CInstruction *local_58;
  CInstruction *local_54;
  int local_50;
  CProgram *local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  CInstruction *local_38;
  uint *local_34;
  uint *local_30;
  uint local_2c [8];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_84;
  local_40 = 0xffffffff;
  local_4c = self;
  ReadWriteInfo(self);
  iVar6 = *(int *)&self->field_0x8;
  piVar7 = (int *)((int)&self->field_0x10 + 4);
  uVar4 = 0;
  local_48 = 0;
  if (iVar6 != 0) {
    piVar7 = (int *)*piVar7;
    do {
      if (*(int *)&self->field_0x88 == *(int *)(*piVar7 + 4)) {
        uVar10 = *(uint *)(*piVar7 + 0xc);
        if (uVar4 <= uVar10) {
          uVar4 = uVar10 + 1;
          local_48 = uVar4;
        }
      }
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    piVar7 = (int *)((int)&GhidraSub(&(local_4c), 0x10, 8) + 4);
    self = local_4c;
  }
  iVar6 = *(int *)((int)&self->field_0x8 + 4);
  local_34 = operator_new(unaff_EDI,unaff_ESI);
  if (local_34 != (uint *)0x0) {
    memset(local_34,0,(uVar4 + iVar6 * 8) * 4);
    uVar4 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar6 = *(int *)(*piVar7 + uVar4 * 4);
        if (*(int *)&self->field_0x88 == *(int *)(iVar6 + 4)) {
          if (local_34[*(int *)(iVar6 + 0xc)] <= *(uint *)(iVar6 + 0x10)) {
            local_34[*(int *)(iVar6 + 0xc)] = *(uint *)(iVar6 + 0x10) + 1;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)&self->field_0x8);
    }
    uVar4 = *(uint *)((int)&self->field_0x8 + 4);
    local_3c = 0;
    local_64 = uVar4;
    if (uVar4 != 0) {
      do {
        this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + local_3c * 4);
        local_38 = this_00;
        if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
          local_80 = 0;
          uVar10 = 1;
          uVar4 = CInstruction__GetInputs(this_00,0,&local_30);
          if (uVar4 == 0) {
LAB_1019d105:
            local_74 = CBaseProgram__AddInstruction
                                 ((CBaseProgram *)self,*(ulong *)this_00->pad_0x0,
                                  *(uint *)(this_00->pad_0x0 + 4),
                                  *(uint *)((int)&this_00->field_0x8 + 4));
            if (local_74 == 0xffffffff) goto LAB_1019d1cd;
            pCVar2 = *(CInstruction **)(*(int *)&self->field_0x18 + local_74 * 4);
            CInstruction__Instance(pCVar2,this_00);
            memcpy(*(void **)&pCVar2->field_0x8,*(void **)&this_00->field_0x8,
                   *(int *)(this_00->pad_0x0 + 4) << 2);
            memcpy(*(void **)&pCVar2->field_0x10,*(void **)&this_00->field_0x10,
                   *(int *)((int)&this_00->field_0x8 + 4) << 2);
            uVar4 = 0;
            if (*(int *)((int)&this_00->field_0x8 + 4) != 0) {
              do {
                iVar6 = uVar4 * 4;
                uVar4 = uVar4 + 1;
                *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                  *(int *)(*(int *)&pCVar2->field_0x10 + iVar6) * 4) + 0x48) =
                     local_74;
              } while (uVar4 < *(uint *)((int)&this_00->field_0x8 + 4));
            }
          }
          else {
            do {
              iVar6 = CanVectorize(self,local_30,uVar4,local_34,&local_48,this_00,local_64,
                                   0xffffffff);
              uVar10 = uVar10 & -(uint)(iVar6 != 0);
              local_80 = local_80 + 1;
              uVar4 = CInstruction__GetInputs(this_00,local_80,&local_30);
            } while (uVar4 != 0);
            if ((uVar10 != 0) || (iVar6 = CInstruction__IsSpecial(this_00), iVar6 != 0))
            goto LAB_1019d105;
            local_68 = uVar10;
            pCVar2 = (CInstruction *)CInstruction__GetInputs(this_00,0,(uint **)0x0);
            if (pCVar2 == (CInstruction *)0x0) {
              local_84 = 0;
            }
            else {
              local_84 = *(uint *)(this_00->pad_0x0 + 4) / (uint)pCVar2;
            }
            local_2c[0] = 0;
            local_2c[1] = 0;
            local_2c[2] = 0;
            local_2c[3] = 0;
            local_58 = (CInstruction *)0x0;
            local_5c = pCVar2;
            if (pCVar2 != (CInstruction *)0x0) {
              local_6c = 0;
              do {
                if (*(int *)((int)local_2c + local_6c) == 0) {
                  local_60 = (CInstruction *)0x1;
                  pCVar11 = (CInstruction *)0x1;
                  local_54 = local_58;
                  while (local_54 = (CInstruction *)(local_54->pad_0x0 + 1), local_54 < pCVar2) {
                    if (local_2c[(int)local_54] == 0) {
                      uVar4 = 0;
                      if (local_84 != 0) {
                        local_7c = *(int *)((int)&self->field_0x10 + 4);
                        piVar5 = (int *)(local_6c + *(int *)&this_00->field_0x8);
                        piVar7 = (int *)(*(int *)&this_00->field_0x8 + (int)local_54 * 4);
                        do {
                          local_78 = *(CInstruction **)(local_7c + *piVar7 * 4);
                          local_80 = *(uint *)(local_7c + *piVar5 * 4);
                          if (((*(int *)(local_80 + 4) != *(int *)(local_78->pad_0x0 + 4)) ||
                              (*(int *)(local_80 + 8) != *(int *)&local_78->field_0x8)) ||
                             (*(int *)(local_80 + 0xc) != *(int *)((int)&local_78->field_0x8 + 4)))
                          break;
                          uVar4 = uVar4 + 1;
                          piVar7 = piVar7 + (int)pCVar2;
                          piVar5 = piVar5 + (int)pCVar2;
                        } while (uVar4 < local_84);
                        pCVar2 = local_5c;
                        this_00 = local_38;
                        self = local_4c;
                      }
                      pCVar11 = local_60;
                      if (uVar4 == local_84) {
                        pCVar11 = (CInstruction *)(local_60->pad_0x0 + 1);
                        local_60 = pCVar11;
                      }
                    }
                  }
                  local_80 = CBaseProgram__AddInstruction
                                       ((CBaseProgram *)self,
                                        (*(uint *)this_00->pad_0x0 ^ (uint)pCVar11) & 0xfffff ^
                                        *(uint *)this_00->pad_0x0,0xffffffff,0xffffffff);
                  if (local_80 == 0xffffffff) goto LAB_1019d1cd;
                  local_70 = *(CInstruction **)(*(int *)&self->field_0x18 + local_80 * 4);
                  CInstruction__Instance(local_70,this_00);
                  uVar4 = local_68;
                  pCVar2 = extraout_EDX;
                  if (local_58 < local_5c) {
                    local_50 = (int)local_60 * 4 + -4;
                    local_54 = (CInstruction *)((int)local_5c * 4 - local_6c);
                    pCVar2 = extraout_EDX;
                    local_78 = local_5c;
                    do {
                      local_78 = (CInstruction *)((int)&local_78[-1].field_0x70 + 7);
                      local_54 = (CInstruction *)((int)&local_54[-1].field_0x70 + 4);
                      if (local_2c[(int)local_78] == 0) {
                        if (local_84 != 0) {
                          iVar6 = *(int *)((int)&self->field_0x10 + 4);
                          uVar10 = 0;
                          local_74 = (int)local_5c * 4;
                          piVar7 = (int *)(*(int *)&this_00->field_0x8 + local_6c);
                          do {
                            local_44 = *(int *)(iVar6 + *(int *)(local_54->pad_0x0 + (int)piVar7) *
                                                        4);
                            local_7c = *(int *)(iVar6 + *piVar7 * 4);
                            if (((*(int *)(local_7c + 4) != *(int *)(local_44 + 4)) ||
                                (*(int *)(local_7c + 8) != *(int *)(local_44 + 8))) ||
                               (*(int *)(local_7c + 0xc) != *(int *)(local_44 + 0xc))) break;
                            piVar7 = piVar7 + (int)local_5c;
                            uVar10 = uVar10 + 1;
                          } while (uVar10 < local_84);
                          this_00 = local_38;
                          self = local_4c;
                          if (uVar10 < local_84) goto LAB_1019ce72;
                          local_44 = (int)local_5c * 4;
                          local_74 = (int)local_78 * 4;
                          local_7c = local_84;
                          iVar6 = local_50;
                          uVar10 = local_74;
                          do {
                            puVar1 = (undefined4 *)(uVar10 + *(int *)&local_38->field_0x8);
                            uVar10 = uVar10 + local_44;
                            *(undefined4 *)(iVar6 + *(int *)&local_70->field_0x8) = *puVar1;
                            iVar6 = iVar6 + (int)local_60 * 4;
                            local_7c = local_7c - 1;
                          } while (local_7c != 0);
                          local_2c[(int)local_78] = 1;
                          pCVar2 = local_70;
                        }
                        local_7c = 0;
                        if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0x50000000) {
                          *(undefined4 *)(local_50 + *(int *)&pCVar2->field_0x10) =
                               *(undefined4 *)(*(int *)&this_00->field_0x10 + (int)local_78 * 4);
                          *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                            *(int *)(local_50 + *(int *)&pCVar2->field_0x10) * 4) +
                                   0x48) = local_80;
                          this_00 = local_38;
                        }
                        local_50 = local_50 + -4;
                      }
LAB_1019ce72:
                      pCVar2 = local_70;
                    } while (local_58 < local_78);
                  }
                  if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x50000000) {
                    if (local_60 == local_5c) {
                      **(undefined4 **)&pCVar2->field_0x10 = **(undefined4 **)&this_00->field_0x10;
                      piVar7 = *(int **)&pCVar2->field_0x10;
                    }
                    else {
                      uVar10 = CBaseProgram__AddArgument
                                         ((CBaseProgram *)self,*(uint *)&self->field_0x88,local_48,
                                          local_68,(double)((ulonglong)unaff_EDI << 0x20));
                      local_2c[uVar4 + 4] = uVar10;
                      **(uint **)&local_70->field_0x10 = uVar10;
                      if (**(int **)&local_70->field_0x10 == -1) goto LAB_1019d1cd;
                      iVar6 = *(int *)((int)&self->field_0x10 + 4);
                      *(undefined4 *)(*(int *)(iVar6 + **(int **)&local_70->field_0x10 * 4) + 0x14)
                           = *(undefined4 *)
                              (*(int *)(iVar6 + **(int **)&this_00->field_0x10 * 4) + 0x14);
                      iVar6 = *(int *)((int)&self->field_0x10 + 4);
                      *(undefined4 *)(*(int *)(iVar6 + **(int **)&local_70->field_0x10 * 4) + 0x18)
                           = *(undefined4 *)
                              (*(int *)(iVar6 + **(int **)&this_00->field_0x10 * 4) + 0x18);
                      lVar3 = SimplifyDotProduct(self,local_70,0);
                      if (lVar3 < 0) goto LAB_1019d1e8;
                      local_68 = uVar4 + 1;
                      piVar7 = *(int **)&local_70->field_0x10;
                    }
                    *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar7 * 4) + 0x48) =
                         local_80;
                    pCVar2 = local_5c;
                  }
                  else {
                    pCVar2 = local_5c;
                  }
                }
                uVar4 = local_68;
                local_58 = (CInstruction *)(GhidraSub(&(local_58), 0x0, 8) + 1);
                local_6c = local_6c + 4;
              } while (local_58 < pCVar2);
              if (local_68 != 0) {
                if (local_68 == 2) {
                  uVar10 = CBaseProgram__AddInstruction
                                     ((CBaseProgram *)self,0x20400001,0xffffffff,0xffffffff);
                  uVar8 = 0;
                  do {
                    puVar12 = *(uint **)(*(int *)&self->field_0x18 +
                                        *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                         local_2c[uVar8 + 4] * 4) + 0x48) * 4);
                    if ((*puVar12 & 0xfff00000) == 0x10000000) {
                      *puVar12 = 0;
                      local_2c[uVar8 + 4] =
                           **(uint **)(*(int *)(*(int *)&self->field_0x18 +
                                               *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4
                                                                         ) + local_2c[uVar8 + 4] * 4
                                                                ) + 0x48) * 4) + 8);
                    }
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < 2);
                  local_74 = uVar10;
                }
                else {
                  uVar10 = CBaseProgram__AddInstruction
                                     ((CBaseProgram *)self,local_68 & 0xfffff | 0x50000000,
                                      0xffffffff,0xffffffff);
                  local_68 = uVar4;
                }
                if (uVar10 == 0xffffffff) goto LAB_1019d1e8;
                local_78 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar10 * 4);
                CInstruction__Instance(local_78,this_00);
                **(undefined4 **)(extraout_ECX + 0x10) = **(undefined4 **)&this_00->field_0x10;
                puVar9 = &local_78->field_0x8;
                *(undefined4 *)
                 (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                          **(int **)&local_78->field_0x10 * 4) + 0x48) = extraout_EDX_00;
                memcpy(*(void **)puVar9,local_2c + 4,uVar4 << 2);
                if (uVar4 != 2) {
                  if ((local_40 == 0xffffffff) &&
                     (local_40 = CBaseProgram__AddArgument
                                           ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                                            (double)CONCAT44(unaff_EDI,0x3ff00000)),
                     local_40 == 0xffffffff)) goto LAB_1019d1cd;
                  uVar10 = 0;
                  if (uVar4 != 0) {
                    if (3 < uVar4) {
                      local_74 = *(uint *)puVar9;
                      if ((puVar9 < (undefined1 *)(local_74 + uVar4 * 4)) ||
                         ((undefined1 *)((local_74 - 4) + uVar4 * 8) < puVar9)) {
                        do {
                          uVar10 = uVar10 + 4;
                        } while (uVar10 < (uVar4 & 0xfffffffc));
                        puVar12 = (uint *)(local_74 + uVar4 * 4);
                        for (iVar6 = (uVar4 >> 2 & 0xfffffff) << 2; iVar6 != 0; iVar6 = iVar6 + -1)
                        {
                          *puVar12 = local_40;
                          puVar12 = puVar12 + 1;
                        }
                        uVar4 = local_68;
                        if (local_68 <= uVar10) goto LAB_1019d0ff;
                      }
                    }
                    iVar6 = (uVar10 + uVar4) * 4;
                    iVar13 = uVar4 - uVar10;
                    do {
                      *(uint *)(iVar6 + *(int *)&local_78->field_0x8) = local_40;
                      iVar6 = iVar6 + 4;
                      iVar13 = iVar13 + -1;
                    } while (iVar13 != 0);
                    self = local_4c;
                  }
                }
LAB_1019d0ff:
                local_48 = local_48 + 1;
              }
            }
          }
          uVar4 = local_64;
        }
        local_3c = local_3c + 1;
      } while (local_3c < uVar4);
      uVar10 = 0;
      do {
        **(undefined4 **)(*(int *)&self->field_0x18 + uVar10 * 4) = 0;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar4);
    }
    lVar3 = RemoveDeadCode(self);
    if ((lVar3 == 0) || (-1 < lVar3)) {
      lVar3 = CompactInstructions(self);
      if ((lVar3 == 0) || (-1 < lVar3)) {
        RemoveDuplicateArguments(self);
      }
    }
LAB_1019d1cd:
    BasePrivate__Delete(local_34);
  }
LAB_1019d1e8:
  lVar3 = __security_check_cookie(local_c ^ (uint)&local_84);
  return lVar3;
}

// ==========================================================================
// PropagateSwizzles_Unswizzle
// Address: 1019d203   Size: 857 bytes
// Mangled: ?PropagateSwizzles_Unswizzle@CProgram@D3DXShader@@AAEJIPAII0@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_PropagateSwizzles_Unswizzle(unsigned int,unsigned
   int *,unsigned int,unsigned int *) */

long __thiscall
D3DXShader_CProgram_PropagateSwizzles_Unswizzle
          (CProgram *self,uint param_1,uint *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CInstruction *this_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint extraout_EDX;
  uint unaff_EDI;
  uint local_48;
  int local_44;
  uint local_34;
  uint local_2c;
  undefined1 local_28 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  uVar8 = *param_2;
  iVar2 = *(int *)(iVar1 + **(int **)(*(int *)(*(int *)&self->field_0x18 + param_1 * 4) + 0x10) * 4)
  ;
  iVar3 = *(int *)(iVar2 + 0x18);
  iVar2 = *(int *)(iVar2 + 0x14);
  uVar5 = 0xffffffff;
  local_34 = 0xffffffff;
  local_2c = 0;
  uVar10 = uVar8;
  do {
    iVar4 = *(int *)(iVar1 + uVar10 * 4);
    if ((*(int *)(iVar4 + 0x10) == 0) &&
       ((*(int *)(iVar4 + 0x48) == -1 || (*(uint *)(iVar4 + 0x48) < param_1)))) {
      iVar7 = iVar2;
      local_44 = iVar3;
      if (iVar2 != -1) {
        do {
          if (iVar7 == *(int *)(iVar4 + 0x14)) break;
          iVar7 = *(int *)(iVar1 + iVar7 * 4);
          local_44 = *(int *)(iVar7 + 0x18);
          iVar7 = *(int *)(iVar7 + 0x14);
        } while (iVar7 != -1);
      }
      if ((iVar7 == *(int *)(iVar4 + 0x14)) && (local_44 == *(int *)(iVar4 + 0x18))) {
        local_18[0] = uVar10;
        uVar10 = 1;
        if (1 < param_3) {
LAB_1019d2cc:
          local_48 = param_2[uVar10];
          do {
            iVar7 = *(int *)(iVar1 + local_48 * 4);
            if ((*(uint *)(iVar7 + 0x10) == uVar10) &&
               ((((*(uint *)(iVar7 + 0x48) == 0xffffffff || (*(uint *)(iVar7 + 0x48) < param_1)) &&
                 (*(int *)(iVar7 + 4) == *(int *)(iVar4 + 4))) &&
                ((*(int *)(iVar7 + 0xc) == *(int *)(iVar4 + 0xc) &&
                 (*(int *)(iVar7 + 8) == *(int *)(iVar4 + 8))))))) {
              iVar6 = iVar2;
              local_44 = iVar3;
              if (iVar2 != -1) {
                do {
                  if (iVar6 == *(int *)(iVar7 + 0x14)) break;
                  iVar6 = *(int *)(iVar1 + iVar6 * 4);
                  local_44 = *(int *)(iVar6 + 0x18);
                  iVar6 = *(int *)(iVar6 + 0x14);
                } while (iVar6 != -1);
              }
              if ((iVar6 == *(int *)(iVar7 + 0x14)) && (local_44 == *(int *)(iVar7 + 0x18)))
              goto LAB_1019d34e;
            }
            local_48 = *(uint *)(iVar7 + 0x34);
            if (local_48 == param_2[uVar10]) break;
          } while( true );
        }
LAB_1019d35e:
        uVar5 = 0;
        if (uVar10 == param_3) {
          uVar10 = uVar5;
          if (param_3 != 0) {
            do {
              iVar7 = *(int *)(*(int *)(iVar1 + local_18[uVar5] * 4) + 0x48);
              if (iVar7 != 0) {
                iVar7 = param_1 - iVar7;
                uVar10 = uVar10 + iVar7 * iVar7;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < param_3);
          }
          if (local_34 <= uVar10) {
            uVar5 = local_34;
            goto LAB_1019d3bb;
          }
          memcpy(local_28,local_18,param_3 << 2);
          local_34 = uVar10;
        }
      }
      uVar5 = local_34;
    }
LAB_1019d3bb:
    uVar10 = *(uint *)(iVar4 + 0x34);
  } while (uVar10 != uVar8);
  if (uVar5 == 0xffffffff) {
    uVar8 = CBaseProgram__AddInstruction
                      ((CBaseProgram *)self,param_3 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
    if (uVar8 != 0xffffffff) {
      this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
      CInstruction__Instance(this_00,*(CInstruction **)(*(int *)&self->field_0x18 + param_1 * 4));
      uVar10 = extraout_EDX;
      if (param_3 != 0) {
        do {
          *(uint *)(*(int *)&this_00->field_0x8 + local_2c * 4) = param_2[local_2c];
          uVar10 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0x88,*param_4,local_2c,
                              (double)((ulonglong)unaff_EDI << 0x20));
          *(uint *)(*(int *)&this_00->field_0x10 + local_2c * 4) = uVar10;
          iVar1 = *(int *)(*(int *)&this_00->field_0x10 + local_2c * 4);
          if (iVar1 == -1) goto LAB_1019d54b;
          *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar1 * 4) + 0x18) = iVar3;
          *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                           *(int *)(*(int *)&this_00->field_0x10 + local_2c * 4) * 4) + 0x14) =
               iVar2;
          iVar1 = *(int *)((int)&self->field_0x10 + 4);
          **(undefined4 **)(iVar1 + *(int *)(*(int *)&this_00->field_0x10 + local_2c * 4) * 4) =
               **(undefined4 **)(iVar1 + *(int *)(*(int *)&this_00->field_0x8 + local_2c * 4) * 4);
          iVar1 = *(int *)((int)&self->field_0x10 + 4);
          *(undefined4 *)
           (*(int *)(iVar1 + *(int *)(*(int *)&this_00->field_0x10 + local_2c * 4) * 4) + 0x34) =
               *(undefined4 *)
                (*(int *)(iVar1 + *(int *)(*(int *)&this_00->field_0x8 + local_2c * 4) * 4) + 0x34);
          *(undefined4 *)
           (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                    *(int *)(*(int *)&this_00->field_0x8 + local_2c * 4) * 4) + 0x34) =
               *(undefined4 *)(*(int *)&this_00->field_0x10 + local_2c * 4);
          param_2[local_2c] = *(uint *)(*(int *)&this_00->field_0x10 + local_2c * 4);
          local_2c = local_2c + 1;
          uVar10 = param_1;
        } while (local_2c < param_3);
      }
      while (uVar10 < uVar8) {
        *(undefined4 *)(*(int *)&self->field_0x18 + uVar8 * 4) =
             *(undefined4 *)(*(int *)&self->field_0x18 + -4 + uVar8 * 4);
        uVar8 = uVar8 - 1;
      }
      *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4) = this_00;
      *param_4 = *param_4 + 1;
    }
  }
  else {
    memcpy(param_2,local_28,param_3 << 2);
  }
LAB_1019d54b:
  lVar9 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar9;
LAB_1019d34e:
  local_18[uVar10] = local_48;
  uVar10 = uVar10 + 1;
  if (param_3 <= uVar10) goto LAB_1019d35e;
  goto LAB_1019d2cc;
}

// ==========================================================================
// PropagateSwizzles
// Address: 1019d562   Size: 6585 bytes
// Mangled: ?PropagateSwizzles@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_PropagateSwizzles(void) */

long __thiscall D3DXShader_CProgram_PropagateSwizzles(CProgram *self)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  CArgument *pCVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  long lVar11;
  int iVar12;
  int extraout_ECX;
  CInstruction *pCVar13;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  CInstruction *pCVar14;
  int extraout_EDX;
  CInstruction *extraout_EDX_00;
  uint uVar15;
  CInstruction *extraout_EDX_01;
  CInstruction *extraout_EDX_02;
  CInstruction *pCVar16;
  int *piVar17;
  CInstruction *extraout_EDX_03;
  CD3DXNEW *unaff_ESI;
  uint *puVar18;
  uint unaff_EDI;
  CInstruction *pCVar19;
  uint *puVar20;
  bool bVar21;
  CInstruction *local_d4;
  CInstruction *local_d0;
  CInstruction *local_cc;
  CInstruction *local_c8;
  CInstruction *local_c4;
  CInstruction *local_c0;
  uint local_bc;
  CInstruction *local_b8;
  CInstruction *local_b4;
  CInstruction *local_b0;
  CInstruction *local_ac;
  CProgram *local_a8;
  CInstruction *local_a4;
  CInstruction *local_a0;
  CInstruction *local_9c;
  uint local_98;
  CInstruction *local_94;
  void *local_90;
  uint local_8c [4];
  int local_7c [8];
  uint local_5c [4];
  uint local_4c [4];
  int aiStack_3c [4];
  int aiStack_2c [4];
  uint auStack_1c [4];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_d4;
  local_d4 = (CInstruction *)0x0;
  local_a8 = self;
  ReadWriteInfo(self);
  iVar12 = *(int *)&self->field_0x8;
  pCVar14 = (CInstruction *)0x0;
  local_90 = (void *)0x0;
  local_b4 = (CInstruction *)0x0;
  local_c4 = (CInstruction *)0x0;
  if (iVar12 != 0) {
    piVar7 = *(int **)((int)&self->field_0x10 + 4);
    do {
      if (*(int *)&self->field_0x88 == *(int *)(*piVar7 + 4)) {
        pCVar19 = *(CInstruction **)(*piVar7 + 0xc);
        if (pCVar14 <= pCVar19) {
          pCVar14 = (CInstruction *)(pCVar19->pad_0x0 + 1);
          local_c4 = pCVar14;
        }
      }
      piVar7 = piVar7 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    self = local_a8;
    local_b4 = pCVar14;
  }
  if ((self->pad_0x40[0x2c] & 0x20) == 0) {
    pCVar14 = *(CInstruction **)((int)&self->field_0x8 + 4);
    local_c0 = (CInstruction *)0x0;
    if (pCVar14 != (CInstruction *)0x0) {
      do {
        pCVar19 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_c0 * 4);
        local_a4 = pCVar19;
        if (*(int *)pCVar19->pad_0x0 == 0x50000002) {
          local_bc = CBaseProgram__AddInstruction
                               ((CBaseProgram *)self,0x20500002,0xffffffff,0xffffffff);
          if (local_bc == 0xffffffff) goto LAB_1019eef9;
          uVar8 = CBaseProgram__AddInstruction
                            ((CBaseProgram *)self,0x20400001,0xffffffff,0xffffffff);
          if (uVar8 == 0xffffffff) goto LAB_1019eef9;
          pCVar14 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
          local_d0 = *(CInstruction **)(*(int *)&self->field_0x18 + local_bc * 4);
          local_cc = pCVar14;
          CInstruction__Instance(local_d0,pCVar19);
          CInstruction__Instance(pCVar14,pCVar19);
          pCVar14 = local_a4;
          puVar1 = *(undefined4 **)&pCVar19->field_0x8;
          puVar2 = *(undefined4 **)(extraout_EDX + 8);
          *puVar2 = *puVar1;
          puVar2[1] = puVar1[1];
          puVar2[2] = puVar1[2];
          puVar2[3] = puVar1[3];
          uVar8 = 0;
          **(undefined4 **)(extraout_ECX + 0x10) = **(undefined4 **)&local_a4->field_0x10;
          do {
            uVar9 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0x88,(uint)local_b4,uVar8,
                               (double)((ulonglong)unaff_EDI << 0x20));
            pCVar19 = local_c0;
            *(uint *)(*(int *)&local_cc->field_0x8 + uVar8 * 4) = uVar9;
            *(uint *)(*(int *)&local_d0->field_0x10 + uVar8 * 4) = uVar9;
            iVar12 = *(int *)(*(int *)&local_d0->field_0x10 + uVar8 * 4);
            if (iVar12 == -1) goto LAB_1019eef9;
            iVar3 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)(*(int *)(iVar3 + iVar12 * 4) + 0x18) =
                 *(undefined4 *)(*(int *)(iVar3 + **(int **)&pCVar14->field_0x10 * 4) + 0x18);
            iVar3 = *(int *)((int)&self->field_0x10 + 4);
            iVar12 = uVar8 * 4;
            uVar8 = uVar8 + 1;
            *(undefined4 *)
             (*(int *)(iVar3 + *(int *)(*(int *)&local_d0->field_0x10 + iVar12) * 4) + 0x14) =
                 *(undefined4 *)(*(int *)(iVar3 + **(int **)&pCVar14->field_0x10 * 4) + 0x14);
          } while (uVar8 < 2);
          pCVar16 = *(CInstruction **)((int)&self->field_0x8 + 4);
          while (pCVar16 = (CInstruction *)((int)&pCVar16[-1].field_0x70 + 7), local_c0 < pCVar16) {
            *(undefined4 *)(*(int *)&self->field_0x18 + (int)pCVar16 * 4) =
                 *(undefined4 *)(*(int *)&self->field_0x18 + -4 + (int)pCVar16 * 4);
          }
          *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_c0 * 4) = local_d0;
          *(CInstruction **)(*(int *)&self->field_0x18 + 4 + (int)local_c0 * 4) = local_cc;
          CInstruction___scalar_deleting_destructor_(pCVar14,(uint)local_cc);
          piVar7 = (int *)((int)&self->field_0x8 + 4);
          *piVar7 = *piVar7 + -1;
          pCVar14 = *(CInstruction **)((int)&self->field_0x8 + 4);
          local_c4 = (CInstruction *)(local_b4->pad_0x0 + 1);
          local_d4 = (CInstruction *)0x1;
          local_c0 = pCVar19;
          local_b4 = local_c4;
        }
        local_c0 = (CInstruction *)(local_c0->pad_0x0 + 1);
      } while (local_c0 < pCVar14);
      if (local_d4 != (CInstruction *)0x0) {
        ReadWriteInfo(self);
      }
    }
  }
  if ((self->pad_0x40[0x2c] & 1) != 0) {
    local_94 = *(CInstruction **)((int)&self->field_0x8 + 4);
    local_c0 = (CInstruction *)0x0;
    if (local_94 != (CInstruction *)0x0) {
      do {
        pCVar14 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_c0 * 4);
        if ((((*(uint *)pCVar14->pad_0x0 & 0xfff00000) != 0) &&
            (uVar8 = *(uint *)((int)&pCVar14->field_0x8 + 4), uVar8 != 0)) &&
           ((*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                               *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                **(int **)&pCVar14->field_0x10 * 4) + 4) * 4) + 4) &
            0x20) != 0)) {
          uVar9 = 0;
          bVar21 = *(int *)(pCVar14->pad_0x0 + 4) == 0;
          if (*(int *)(pCVar14->pad_0x0 + 4) != 0) {
            piVar7 = *(int **)&pCVar14->field_0x8;
            do {
              if (uVar9 != *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar7 * 4) +
                                    0x10)) break;
              uVar9 = uVar9 + 1;
              piVar7 = piVar7 + 1;
            } while (uVar9 < *(uint *)(pCVar14->pad_0x0 + 4));
            uVar8 = *(uint *)((int)&pCVar14->field_0x8 + 4);
            bVar21 = uVar9 == *(uint *)(pCVar14->pad_0x0 + 4);
            self = local_a8;
          }
          if (!bVar21) {
            uVar8 = CBaseProgram__AddInstruction
                              ((CBaseProgram *)self,uVar8 & 0xfffff | 0x10000000,0xffffffff,
                               0xffffffff);
            if (uVar8 == 0xffffffff) goto LAB_1019eef9;
            local_d0 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
            CInstruction__Instance(local_d0,pCVar14);
            uVar8 = 0;
            iVar12 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                             **(int **)&pCVar14->field_0x10 * 4);
            local_bc = *(uint *)(iVar12 + 0x18);
            local_a4 = *(CInstruction **)(iVar12 + 0x14);
            pCVar19 = extraout_EDX_00;
            if (*(int *)((int)&pCVar14->field_0x8 + 4) != 0) {
              do {
                *(undefined4 *)(*(int *)&pCVar19->field_0x10 + uVar8 * 4) =
                     *(undefined4 *)(*(int *)&pCVar14->field_0x10 + uVar8 * 4);
                uVar9 = CBaseProgram__AddArgument
                                  ((CBaseProgram *)self,*(uint *)&self->field_0x88,(uint)local_b4,
                                   uVar8,(double)((ulonglong)unaff_EDI << 0x20));
                *(uint *)(*(int *)&pCVar14->field_0x10 + uVar8 * 4) = uVar9;
                *(uint *)(*(int *)&local_d0->field_0x8 + uVar8 * 4) = uVar9;
                iVar12 = *(int *)(*(int *)&local_d0->field_0x8 + uVar8 * 4);
                if (iVar12 == -1) goto LAB_1019eef9;
                *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar12 * 4) + 0x18) =
                     local_bc;
                *(CInstruction **)
                 (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                          *(int *)(*(int *)&local_d0->field_0x8 + uVar8 * 4) * 4) + 0x14) = local_a4
                ;
                iVar4 = *(int *)((int)&self->field_0x10 + 4);
                iVar12 = uVar8 * 4;
                iVar3 = uVar8 * 4;
                uVar8 = uVar8 + 1;
                **(undefined4 **)(iVar4 + *(int *)(*(int *)&local_d0->field_0x8 + iVar3) * 4) =
                     **(undefined4 **)(iVar4 + *(int *)(*(int *)&local_d0->field_0x10 + iVar12) * 4)
                ;
                pCVar19 = local_d0;
              } while (uVar8 < *(uint *)((int)&pCVar14->field_0x8 + 4));
            }
            local_c4 = (CInstruction *)(local_b4->pad_0x0 + 1);
            local_d4 = (CInstruction *)0x1;
            local_b4 = local_c4;
          }
        }
        local_c0 = (CInstruction *)(local_c0->pad_0x0 + 1);
      } while (local_c0 < local_94);
    }
  }
  if (*(int *)(self->pad_0x40 + 0xc) != 0) {
    if (((*(byte *)&self->field_0x70 & 0x20) == 0) &&
       (uVar8 = 0, *(int *)((int)&self->field_0x8 + 4) != 0)) {
      do {
        local_a4 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
        if ((*(uint *)local_a4->pad_0x0 & 0xf0000000) == 0x60000000) {
          local_d0 = (CInstruction *)0x1;
          while (uVar9 = CInstruction__GetInputs(local_a4,(uint)local_d0,(uint **)&local_cc),
                uVar9 != 0) {
            uVar15 = 0;
            if (uVar9 == 0) {
LAB_1019d978:
              local_bc = *(uint *)((int)&self->field_0x8 + 4);
              lVar11 = PropagateSwizzles_Unswizzle
                                 (self,uVar8,(uint *)local_cc,uVar9,(uint *)&local_c4);
              if (lVar11 < 0) goto LAB_1019eef9;
              uVar9 = *(uint *)((int)&self->field_0x8 + 4);
              if (uVar9 != local_bc) {
                uVar8 = uVar8 + (uVar9 - local_bc);
                ReadWriteInfo(self);
              }
              local_d4 = (CInstruction *)0x1;
            }
            else {
              do {
                if (*(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                      *(int *)(local_cc->pad_0x0 + uVar15 * 4) * 4) + 0x10) !=
                    uVar15) break;
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar9);
              self = local_a8;
              if (uVar15 != uVar9) goto LAB_1019d978;
            }
            local_d0 = (CInstruction *)(local_d0->pad_0x0 + 1);
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((int)&self->field_0x8 + 4));
      local_b4 = local_c4;
    }
    if ((*(int *)(self->pad_0x40 + 0xc) != 0) &&
       (local_d0 = (CInstruction *)0x0, *(int *)((int)&self->field_0x8 + 4) != 0)) {
      do {
        local_c8 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_d0 * 4);
        pCVar14 = local_d0;
        if ((*(uint *)local_c8->pad_0x0 & 0xfff00000) == 0x11000000) {
          if ((*(int *)(local_c8->pad_0x0 + 4) == 4) &&
             (local_c0 = *(CInstruction **)&local_c8->field_0x8,
             (*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                 *(int *)local_c0->pad_0x0 * 4) + 4) * 4) + 4) &
             0x200) == 0)) {
            iVar12 = *(int *)((int)&self->field_0x10 + 4);
            uVar8 = 0;
            uVar9 = 0;
            do {
              uVar8 = uVar8 | 1 << (*(uint *)(*(int *)(iVar12 + *(int *)(local_c0->pad_0x0 +
                                                                        uVar9 * 4) * 4) + 0x10) &
                                   0x1f);
              uVar9 = uVar9 + 1;
            } while (uVar9 < 4);
            if (uVar8 == 0xf) {
              uVar8 = 0;
              do {
                iVar3 = uVar8 * 4;
                uVar8 = uVar8 + 1;
                local_8c[*(int *)(*(int *)(iVar12 + *(uint *)(local_c0->pad_0x0 + iVar3) * 4) + 0x10
                                 )] = *(uint *)(local_c0->pad_0x0 + iVar3);
              } while (uVar8 < 4);
              uVar8 = 0;
              do {
                *(undefined4 *)(uVar8 + *(int *)&local_c8->field_0x8) =
                     *(undefined4 *)((int)local_8c + uVar8);
                uVar8 = uVar8 + 4;
              } while (uVar8 < 0x10);
              self = local_a8;
              goto LAB_1019dcc4;
            }
          }
          pCVar14 = (CInstruction *)
                    CBaseProgram__AddInstruction
                              ((CBaseProgram *)self,0x10000004,0xffffffff,0xffffffff);
          uVar8 = CBaseProgram__AddInstruction
                            ((CBaseProgram *)self,0x11000004,0xffffffff,0xffffffff);
          if ((pCVar14 == (CInstruction *)0xffffffff) || (uVar8 == 0xffffffff)) goto LAB_1019eef9;
          local_b8 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)pCVar14 * 4);
          local_c4 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
          CInstruction__Instance(local_b8,local_c8);
          CInstruction__Instance(local_c4,extraout_EDX_01);
          local_d4 = (CInstruction *)0x0;
          pCVar19 = extraout_EDX_02;
          while( true ) {
            pCVar16 = local_d4;
            if (*(CInstruction **)(pCVar19->pad_0x0 + 4) <= local_d4) {
              pCVar16 = (CInstruction *)
                        ((int)&(*(CInstruction **)(pCVar19->pad_0x0 + 4))[-1].field_0x70 + 7);
            }
            *(undefined4 *)(*(int *)&local_b8->field_0x8 + (int)local_d4 * 4) =
                 *(undefined4 *)(*(int *)&pCVar19->field_0x8 + (int)pCVar16 * 4);
            local_cc = pCVar16;
            uVar8 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0x88,(uint)local_b4,
                               (uint)local_d4,(double)((ulonglong)unaff_EDI << 0x20));
            pCVar19 = local_d4;
            *(uint *)(*(int *)&local_b8->field_0x10 + (int)local_d4 * 4) = uVar8;
            iVar12 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)
             (*(int *)(iVar12 + *(int *)(*(int *)&local_b8->field_0x10 + (int)local_d4 * 4) * 4) +
             0x14) = *(undefined4 *)
                      (*(int *)(iVar12 + *(int *)(*(int *)&local_c8->field_0x10 + (int)pCVar16 * 4)
                                         * 4) + 0x14);
            iVar12 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)
             (*(int *)(iVar12 + *(int *)(*(int *)&local_b8->field_0x10 + (int)local_d4 * 4) * 4) +
             0x18) = *(undefined4 *)
                      (*(int *)(iVar12 + *(int *)(*(int *)&local_c8->field_0x10 + (int)local_cc * 4)
                                         * 4) + 0x18);
            iVar12 = *(int *)(*(int *)&local_b8->field_0x10 + (int)local_d4 * 4);
            if (iVar12 == -1) goto LAB_1019eef9;
            *(int *)(*(int *)&local_c4->field_0x8 + (int)local_d4 * 4) = iVar12;
            uVar8 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0xa8,
                               *(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                                 *(uint *)&self->field_0xa8 * 4) + 8),(uint)local_d4
                               ,(double)((ulonglong)unaff_EDI << 0x20));
            *(uint *)(*(int *)&local_c4->field_0x10 + (int)pCVar19 * 4) = uVar8;
            iVar12 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)
             (*(int *)(iVar12 + *(int *)(*(int *)&local_c4->field_0x10 + (int)pCVar19 * 4) * 4) +
             0x14) = *(undefined4 *)
                      (*(int *)(iVar12 + *(int *)(*(int *)&local_c8->field_0x10 + (int)local_cc * 4)
                                         * 4) + 0x14);
            iVar12 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)
             (*(int *)(iVar12 + *(int *)(*(int *)&local_c4->field_0x10 + (int)pCVar19 * 4) * 4) +
             0x18) = *(undefined4 *)
                      (*(int *)(iVar12 + *(int *)(*(int *)&local_c8->field_0x10 + (int)local_cc * 4)
                                         * 4) + 0x18);
            local_d4 = (CInstruction *)(pCVar19->pad_0x0 + 1);
            if ((CInstruction *)0x3 < local_d4) break;
            pCVar19 = local_c8;
          }
          piVar7 = (int *)(*(int *)(*(int *)&self->field_0x10 + *(int *)&self->field_0xa8 * 4) + 8);
          *piVar7 = *piVar7 + 1;
          for (; local_d0 < pCVar14; pCVar14 = (CInstruction *)((int)&pCVar14[-1].field_0x70 + 7)) {
            *(undefined4 *)(*(int *)&self->field_0x18 + (int)pCVar14 * 4) =
                 *(undefined4 *)(*(int *)&self->field_0x18 + -4 + (int)pCVar14 * 4);
          }
          *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_d0 * 4) = local_b8;
          pCVar14 = (CInstruction *)(local_d0->pad_0x0 + 1);
          CInstruction___scalar_deleting_destructor_(local_c8,(uint)local_b8);
          iVar12 = *(int *)&self->field_0x18;
          piVar7 = (int *)((int)&self->field_0x8 + 4);
          *piVar7 = *piVar7 + -1;
          local_b4 = (CInstruction *)(local_b4->pad_0x0 + 1);
          *(CInstruction **)(iVar12 + (int)pCVar14 * 4) = local_c4;
          local_d4 = (CInstruction *)0x1;
        }
LAB_1019dcc4:
        local_d0 = (CInstruction *)(pCVar14->pad_0x0 + 1);
      } while (local_d0 < *(CInstruction **)((int)&self->field_0x8 + 4));
    }
  }
  if ((self->pad_0x40[0x2c] & 6) != 0) {
    local_b8 = (CInstruction *)0x0;
    pCVar14 = (CInstruction *)0x0;
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      do {
        pCVar14 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_b8 * 4);
        local_d0 = pCVar14;
        if (((*(uint *)pCVar14->pad_0x0 & 0xfff00000) == 0x10000000) &&
           (local_c0 = *(CInstruction **)((int)&self->field_0x10 + 4),
           (*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                              *(int *)(*(int *)(local_c0->pad_0x0 +
                                               **(int **)&pCVar14->field_0x10 * 4) + 4) * 4) + 4) &
           0x20) == 0)) {
          uVar8 = *(uint *)((int)&pCVar14->field_0x8 + 4);
          uVar9 = 0;
          if (uVar8 != 0) {
            local_a4 = *(CInstruction **)
                        (*(int *)(local_c0->pad_0x0 + **(int **)&pCVar14->field_0x8 * 4) + 0x48);
            do {
              if (local_a4 !=
                  *(CInstruction **)
                   (*(int *)(local_c0->pad_0x0 +
                            *(int *)(*(int *)&pCVar14->field_0x8 + uVar9 * 4) * 4) + 0x48)) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar8);
            self = local_a8;
          }
          if (uVar9 != uVar8) {
            local_cc = *(CInstruction **)(pCVar14->pad_0x0 + 4);
            pCVar19 = (CInstruction *)0x0;
            local_c4 = (CInstruction *)0x0;
            local_c8 = (CInstruction *)0x0;
            if (local_cc != (CInstruction *)0x0) {
              do {
                local_bc = *(uint *)&pCVar14->field_0x8;
                iVar12 = *(int *)(local_bc + (int)local_c8 * 4);
                if (iVar12 != -1) {
                  uVar8 = 0;
                  local_c0 = *(CInstruction **)
                              (*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar12 * 4) + 0x48);
                  local_d4 = local_c8;
                  if (local_c8 < local_cc) {
                    do {
                      if ((*(int *)(local_bc + (int)local_d4 * 4) != -1) &&
                         (local_c0 ==
                          *(CInstruction **)
                           (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                    *(int *)(local_bc + (int)local_d4 * 4) * 4) + 0x48))) {
                        uVar8 = uVar8 + 1;
                      }
                      local_d4 = (CInstruction *)(local_d4->pad_0x0 + 1);
                    } while (local_d4 < local_cc);
                    self = local_a8;
                    pCVar14 = local_d0;
                    pCVar19 = local_c4;
                  }
                  uVar8 = CBaseProgram__AddInstruction
                                    ((CBaseProgram *)self,uVar8 & 0xfffff | 0x10000000,0xffffffff,
                                     0xffffffff);
                  if (uVar8 == 0xffffffff) goto LAB_1019eef9;
                  local_a0 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
                  CInstruction__Instance(local_a0,pCVar14);
                  pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
                  local_cc = *(CInstruction **)(pCVar14->pad_0x0 + 4);
                  local_c4 = pCVar19;
                  if (local_c8 < local_cc) {
                    iVar12 = 0;
                    pCVar16 = local_c8;
                    do {
                      iVar3 = *(int *)(*(int *)&pCVar14->field_0x8 + (int)pCVar16 * 4);
                      if ((iVar3 != -1) &&
                         (puVar6 = &self->field_0x10, self = local_a8,
                         local_c0 ==
                         *(CInstruction **)(*(int *)(*(int *)((int)puVar6 + 4) + iVar3 * 4) + 0x48))
                         ) {
                        *(int *)(iVar12 + *(int *)&local_a0->field_0x8) = iVar3;
                        *(undefined4 *)(iVar12 + *(int *)&local_a0->field_0x10) =
                             *(undefined4 *)(*(int *)&pCVar14->field_0x10 + (int)pCVar16 * 4);
                        *(undefined4 *)(*(int *)&pCVar14->field_0x8 + (int)pCVar16 * 4) = 0xffffffff
                        ;
                        iVar12 = iVar12 + 4;
                      }
                      local_cc = *(CInstruction **)(pCVar14->pad_0x0 + 4);
                      pCVar16 = (CInstruction *)(pCVar16->pad_0x0 + 1);
                    } while (pCVar16 < local_cc);
                  }
                }
                local_c8 = (CInstruction *)(local_c8->pad_0x0 + 1);
              } while (local_c8 < local_cc);
              local_c4 = pCVar19;
              if (pCVar19 != (CInstruction *)0x0) {
                puVar18 = (uint *)(*(int *)&self->field_0x18 +
                                  (*(int *)((int)&self->field_0x8 + 4) - (int)pCVar19) * 4);
                puVar20 = local_8c;
                for (; pCVar19 != (CInstruction *)0x0;
                    pCVar19 = (CInstruction *)((int)&pCVar19[-1].field_0x70 + 7)) {
                  *puVar20 = *puVar18;
                  puVar18 = puVar18 + 1;
                  puVar20 = puVar20 + 1;
                }
                pCVar14 = local_d0;
              }
            }
            pCVar19 = local_c4;
            pCVar16 = (CInstruction *)((*(int *)((int)&self->field_0x8 + 4) - (int)local_c4) + -1);
            if (local_b8 < pCVar16) {
              local_bc = (int)(local_c4->pad_0x0 + (int)pCVar16->pad_0x0) * 4;
              uVar8 = local_bc;
              do {
                iVar12 = (int)pCVar16 * 4;
                pCVar16 = (CInstruction *)((int)&pCVar16[-1].field_0x70 + 7);
                *(undefined4 *)(*(int *)&self->field_0x18 + -4 + uVar8) =
                     *(undefined4 *)(*(int *)&self->field_0x18 + iVar12);
                uVar8 = uVar8 - 4;
              } while (local_b8 < pCVar16);
              pCVar14 = local_d0;
            }
            pCVar16 = (CInstruction *)0x0;
            if (local_c4 != (CInstruction *)0x0) {
              iVar12 = (int)local_b8 << 2;
              do {
                puVar18 = local_8c + (int)pCVar16;
                pCVar16 = (CInstruction *)(pCVar16->pad_0x0 + 1);
                *(uint *)(iVar12 + *(int *)&self->field_0x18) = *puVar18;
                iVar12 = iVar12 + 4;
              } while (pCVar16 < local_c4);
              pCVar14 = local_d0;
            }
            CInstruction___scalar_deleting_destructor_(pCVar14,(uint)pCVar16);
            piVar7 = (int *)((int)&self->field_0x8 + 4);
            *piVar7 = *piVar7 + -1;
            local_b8 = (CInstruction *)
                       ((undefined1 *)((int)&local_b8[-1].field_0x70 + 7) + (int)pCVar19);
            local_d4 = (CInstruction *)0x1;
          }
        }
        pCVar14 = *(CInstruction **)((int)&self->field_0x8 + 4);
        local_b8 = (CInstruction *)(local_b8->pad_0x0 + 1);
      } while (local_b8 < pCVar14);
    }
    local_c8 = (CInstruction *)0x0;
    if (pCVar14 != (CInstruction *)0x0) {
      do {
        pCVar14 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_c8 * 4);
        local_d0 = pCVar14;
        if (((*(uint *)pCVar14->pad_0x0 & 0xfff00000) == 0x10000000) &&
           (local_c0 = *(CInstruction **)((int)&self->field_0x10 + 4),
           (*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                              *(int *)(*(int *)(local_c0->pad_0x0 +
                                               **(int **)&pCVar14->field_0x10 * 4) + 4) * 4) + 4) &
           0x20) == 0)) {
          uVar8 = 0;
          local_b0 = (CInstruction *)0x0;
          local_c4 = (CInstruction *)0x0;
          if (*(int *)((int)&pCVar14->field_0x8 + 4) != 0) {
            local_a4 = *(CInstruction **)&pCVar14->field_0x8;
            uVar9 = uVar8;
            local_cc = local_a4;
            do {
              local_a0 = *(CInstruction **)
                          (*(int *)(local_c0->pad_0x0 + *(int *)local_cc->pad_0x0 * 4) + 0x10);
              uVar8 = uVar9 + 1;
              if (*(CInstruction **)
                   (*(int *)(local_c0->pad_0x0 +
                            *(int *)((*(int *)&pCVar14->field_0x10 - (int)local_a4) + (int)local_cc)
                            * 4) + 0x10) != local_a0) {
                uVar8 = uVar9;
              }
              local_b8 = (CInstruction *)0x0;
              if (local_b0 != (CInstruction *)0x0) {
                do {
                  if (*(CInstruction **)
                       (*(int *)(local_c0->pad_0x0 +
                                *(int *)(local_a4->pad_0x0 + (int)local_b8 * 4) * 4) + 0x10) ==
                      local_a0) {
                    local_c4 = (CInstruction *)(local_c4->pad_0x0 + 1);
                    break;
                  }
                  local_b8 = (CInstruction *)(local_b8->pad_0x0 + 1);
                } while (local_b8 < local_b0);
              }
              local_b0 = (CInstruction *)(local_b0->pad_0x0 + 1);
              local_cc = (CInstruction *)(local_cc->pad_0x0 + 4);
              uVar9 = uVar8;
            } while (local_b0 < *(CInstruction **)((int)&pCVar14->field_0x8 + 4));
            self = local_a8;
          }
          if (((uVar8 != *(uint *)((int)&pCVar14->field_0x8 + 4)) &&
              (local_c4->pad_0x0 + 1 != *(undefined1 **)((int)&pCVar14->field_0x8 + 4))) &&
             ((1 < uVar8 || (local_c4 != (CInstruction *)0x0)))) {
            pCVar19 = (CInstruction *)0x0;
            local_d4 = (CInstruction *)0x0;
            if (1 < uVar8) {
              uVar8 = CBaseProgram__AddInstruction
                                ((CBaseProgram *)self,uVar8 & 0xfffff | 0x10000000,0xffffffff,
                                 0xffffffff);
              if (uVar8 == 0xffffffff) goto LAB_1019eef9;
              local_a4 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
              CInstruction__Instance(local_a4,pCVar14);
              local_bc = 0;
              pCVar19 = (CInstruction *)0x1;
              local_d4 = (CInstruction *)0x1;
              if (*(int *)((int)&pCVar14->field_0x8 + 4) != 0) {
                local_c0 = (CInstruction *)0x0;
                uVar8 = 0;
                do {
                  iVar12 = *(int *)((int)&self->field_0x10 + 4);
                  local_b0 = *(CInstruction **)(*(int *)&pCVar14->field_0x10 + uVar8 * 4);
                  if (*(int *)(*(int *)(iVar12 + (int)local_b0 * 4) + 0x10) ==
                      *(int *)(*(int *)(iVar12 + *(int *)(*(int *)&pCVar14->field_0x8 + uVar8 * 4) *
                                                 4) + 0x10)) {
                    *(CInstruction **)(local_c0->pad_0x0 + *(int *)&local_a4->field_0x10) = local_b0
                    ;
                    *(undefined4 *)(local_c0->pad_0x0 + *(int *)&local_a4->field_0x8) =
                         *(undefined4 *)(*(int *)&pCVar14->field_0x8 + uVar8 * 4);
                    *(undefined4 *)(*(int *)&pCVar14->field_0x8 + uVar8 * 4) = 0xffffffff;
                    local_c0 = (CInstruction *)(local_c0->pad_0x0 + 4);
                    self = local_a8;
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < *(uint *)((int)&pCVar14->field_0x8 + 4));
                pCVar19 = (CInstruction *)0x1;
              }
            }
            local_b8 = *(CInstruction **)(pCVar14->pad_0x0 + 4);
            local_c4 = (CInstruction *)0x0;
            if (local_b8 != (CInstruction *)0x0) {
              do {
                pCVar19 = local_d4;
                local_bc = *(uint *)&pCVar14->field_0x8;
                iVar12 = *(int *)(*(int *)&pCVar14->field_0x8 + (int)local_c4 * 4);
                if (iVar12 != -1) {
                  uVar8 = 0;
                  local_b0 = *(CInstruction **)
                              (*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar12 * 4) + 0x10);
                  local_cc = local_c4;
                  if (local_c4 < local_b8) {
                    do {
                      if ((*(int *)(local_bc + (int)local_cc * 4) != -1) &&
                         (local_b0 ==
                          *(CInstruction **)
                           (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                    *(int *)(local_bc + (int)local_cc * 4) * 4) + 0x10))) {
                        uVar8 = uVar8 + 1;
                      }
                      local_cc = (CInstruction *)(local_cc->pad_0x0 + 1);
                    } while (local_cc < local_b8);
                    self = local_a8;
                    pCVar14 = local_d0;
                  }
                  uVar8 = CBaseProgram__AddInstruction
                                    ((CBaseProgram *)self,uVar8 & 0xfffff | 0x10000000,0xffffffff,
                                     0xffffffff);
                  if (uVar8 == 0xffffffff) goto LAB_1019eef9;
                  local_c0 = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
                  CInstruction__Instance(local_c0,pCVar14);
                  local_d4 = (CInstruction *)(pCVar19->pad_0x0 + 1);
                  local_b8 = *(CInstruction **)(pCVar14->pad_0x0 + 4);
                  if (local_c4 < local_b8) {
                    local_cc = (CInstruction *)0x0;
                    pCVar19 = local_c4;
                    do {
                      iVar12 = *(int *)(*(int *)&pCVar14->field_0x8 + (int)pCVar19 * 4);
                      if ((iVar12 != -1) &&
                         (local_b0 ==
                          *(CInstruction **)
                           (*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar12 * 4) + 0x10))) {
                        *(undefined4 *)(local_cc->pad_0x0 + *(int *)&local_c0->field_0x10) =
                             *(undefined4 *)(*(int *)&pCVar14->field_0x10 + (int)pCVar19 * 4);
                        *(undefined4 *)(local_cc->pad_0x0 + *(int *)&local_c0->field_0x8) =
                             *(undefined4 *)(*(int *)&pCVar14->field_0x8 + (int)pCVar19 * 4);
                        *(undefined4 *)(*(int *)&pCVar14->field_0x8 + (int)pCVar19 * 4) = 0xffffffff
                        ;
                        local_cc = (CInstruction *)(local_cc->pad_0x0 + 4);
                      }
                      local_b8 = *(CInstruction **)(pCVar14->pad_0x0 + 4);
                      pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
                    } while (pCVar19 < local_b8);
                  }
                }
                local_c4 = (CInstruction *)(local_c4->pad_0x0 + 1);
                pCVar19 = local_d4;
              } while (local_c4 < local_b8);
            }
            pCVar16 = (CInstruction *)0x0;
            if (pCVar19 != (CInstruction *)0x0) {
              puVar18 = (uint *)(*(int *)&self->field_0x18 +
                                (*(int *)((int)&self->field_0x8 + 4) - (int)pCVar19) * 4);
              puVar20 = local_8c;
              for (; pCVar19 != (CInstruction *)0x0;
                  pCVar19 = (CInstruction *)((int)&pCVar19[-1].field_0x70 + 7)) {
                *puVar20 = *puVar18;
                puVar18 = puVar18 + 1;
                puVar20 = puVar20 + 1;
              }
              pCVar14 = local_d0;
              pCVar16 = local_d4;
            }
            pCVar19 = (CInstruction *)((*(int *)((int)&self->field_0x8 + 4) - (int)pCVar16) + -1);
            if (local_c8 < pCVar19) {
              local_bc = (int)(pCVar16->pad_0x0 + (int)pCVar19->pad_0x0) * 4;
              uVar8 = local_bc;
              do {
                iVar12 = (int)pCVar19 * 4;
                pCVar19 = (CInstruction *)((int)&pCVar19[-1].field_0x70 + 7);
                *(undefined4 *)((uVar8 - 4) + *(int *)&self->field_0x18) =
                     *(undefined4 *)(*(int *)&self->field_0x18 + iVar12);
                uVar8 = uVar8 - 4;
              } while (local_c8 < pCVar19);
              pCVar14 = local_d0;
              pCVar16 = local_d4;
            }
            pCVar19 = (CInstruction *)0x0;
            if (pCVar16 != (CInstruction *)0x0) {
              iVar12 = (int)local_c8 << 2;
              do {
                puVar18 = local_8c + (int)pCVar19;
                pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
                *(uint *)(iVar12 + *(int *)&self->field_0x18) = *puVar18;
                iVar12 = iVar12 + 4;
              } while (pCVar19 < pCVar16);
              pCVar14 = local_d0;
            }
            CInstruction___scalar_deleting_destructor_(pCVar14,(uint)pCVar19);
            piVar7 = (int *)((int)&self->field_0x8 + 4);
            *piVar7 = *piVar7 + -1;
            local_c8 = (CInstruction *)
                       ((undefined1 *)((int)&local_c8[-1].field_0x70 + 7) + (int)pCVar16);
            local_d4 = (CInstruction *)0x1;
          }
        }
        local_c8 = (CInstruction *)(local_c8->pad_0x0 + 1);
      } while (local_c8 < *(CInstruction **)((int)&self->field_0x8 + 4));
    }
  }
  if (local_d4 != (CInstruction *)0x0) {
    ReadWriteInfo(self);
  }
  pCVar14 = local_b4;
  pvVar10 = operator_new(unaff_EDI,unaff_ESI);
  local_90 = pvVar10;
  if (pvVar10 != (void *)0x0) {
    memset(pvVar10,0,(int)pCVar14 << 2);
    uVar8 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar12 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
        *(undefined4 *)(iVar12 + 0x5c) = 0;
        if (*(int *)&self->field_0x88 == *(int *)(iVar12 + 4)) {
          if (*(uint *)((int)pvVar10 + *(int *)(iVar12 + 0xc) * 4) <= *(uint *)(iVar12 + 0x10)) {
            *(uint *)((int)pvVar10 + *(int *)(iVar12 + 0xc) * 4) = *(uint *)(iVar12 + 0x10) + 1;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&self->field_0x8);
    }
    uVar8 = *(uint *)((int)&self->field_0x8 + 4);
    while (uVar8 != 0) {
      local_bc = uVar8 - 1;
      local_d4 = *(CInstruction **)(*(int *)&self->field_0x18 + local_bc * 4);
      uVar8 = *(uint *)local_d4->pad_0x0;
      if ((uVar8 & 0xfff00000) != 0) {
        uVar9 = uVar8 & 0xfffff;
        local_b0 = (CInstruction *)(*(uint *)(local_d4->pad_0x0 + 4) / uVar9);
        if ((*(int *)((int)&local_d4->field_0x8 + 4) != 0) &&
           ((uVar8 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
          SwizzleParameter(self,*(uint **)&local_d4->field_0x10,local_4c,uVar9,1);
          pCVar14 = (CInstruction *)0x0;
          if (local_b0 != (CInstruction *)0x0) {
            do {
              SwizzleParameter(self,(uint *)(*(int *)&local_d4->field_0x8 +
                                            *(int *)((int)&local_d4->field_0x8 + 4) * (int)pCVar14 *
                                            4),local_4c,uVar9,0);
              pCVar14 = (CInstruction *)(pCVar14->pad_0x0 + 1);
            } while (pCVar14 < local_b0);
          }
        }
        local_7c[0] = 0;
        local_7c[1] = 0;
        local_7c[2] = 0;
        local_7c[3] = 0;
        if ((*(uint *)local_d4->pad_0x0 & 0xfff00000) == 0x10000000) {
          iVar12 = *(int *)((int)&self->field_0x10 + 4);
          local_cc = *(CInstruction **)(iVar12 + **(int **)&local_d4->field_0x10 * 4);
          iVar3 = *(int *)(*(int *)&self->field_0x10 + *(int *)(local_cc->pad_0x0 + 4) * 4);
          if (((*(byte *)(iVar3 + 4) & 4) == 0) &&
             (((((self->pad_0x40[0x2c] & 1) == 0 || ((*(byte *)(iVar3 + 4) & 0x20) == 0)) &&
               (local_a0 = *(CInstruction **)&local_d4->field_0x8,
               *(int *)&self->field_0x88 ==
               *(int *)(*(int *)(iVar12 + *(int *)local_a0->pad_0x0 * 4) + 4))) &&
              (local_d0 = (CInstruction *)0x0, *(int *)(local_d4->pad_0x0 + 4) != 0)))) {
            uVar8 = *(uint *)((int)&self->field_0xc8 + 4);
            do {
              local_b0 = *(CInstruction **)
                          (iVar12 + *(int *)(local_a0->pad_0x0 + (int)local_d0 * 4) * 4);
              local_c0 = *(CInstruction **)
                          (*(int *)&self->field_0x18 + *(int *)local_b0->pad_0x48 * 4);
              if (((((uVar8 & 4) == 0) || (*(int *)&local_cc->field_0x60 == 0)) ||
                  ((*(int *)&local_b0->field_0x60 == 0 ||
                   (*(int *)&local_cc->field_0x60 == *(int *)&local_b0->field_0x60)))) &&
                 ((*(int *)&local_cc->field_0x18 == *(int *)&local_b0->field_0x18 &&
                  (*(int *)((int)&local_cc->field_0x10 + 4) ==
                   *(int *)((int)&local_b0->field_0x10 + 4))))) {
                uVar9 = 0;
                if (*(int *)((int)&local_c0->field_0x8 + 4) != 0) {
                  piVar7 = *(int **)&local_c0->field_0x10;
                  do {
                    iVar12 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar7 * 4);
                    if ((local_bc != *(uint *)(iVar12 + 0x54)) ||
                       (local_bc != *(uint *)(iVar12 + 0x58))) break;
                    uVar9 = uVar9 + 1;
                    piVar7 = piVar7 + 1;
                  } while (uVar9 < *(uint *)((int)&local_c0->field_0x8 + 4));
                  self = local_a8;
                }
                uVar15 = *(uint *)((int)&local_c0->field_0x8 + 4);
                if (uVar9 == uVar15) {
                  uVar9 = 0;
                  if (uVar15 != 0) {
                    local_ac = *(CInstruction **)((int)&self->field_0x10 + 4);
                    local_b0 = *(CInstruction **)local_b0->pad_0x48;
                    piVar7 = *(int **)&local_c0->field_0x10;
                    do {
                      iVar12 = *(int *)(*(int *)(local_ac->pad_0x0 + *piVar7 * 4) + 0x14);
                      if ((iVar12 != -1) &&
                         (local_b0 <=
                          *(CInstruction **)(*(int *)(local_ac->pad_0x0 + iVar12 * 4) + 0x48)))
                      break;
                      uVar9 = uVar9 + 1;
                      piVar7 = piVar7 + 1;
                    } while (uVar9 < uVar15);
                    self = local_a8;
                  }
                  if ((uVar9 == *(uint *)((int)&local_c0->field_0x8 + 4)) &&
                     ((*(uint *)local_c0->pad_0x0 & 0xfff00000) != 0x20700000)) {
                    local_7c[(int)local_d0] = 1;
                  }
                }
              }
              local_d0 = (CInstruction *)(local_d0->pad_0x0 + 1);
              iVar12 = *(int *)((int)&self->field_0x10 + 4);
            } while (local_d0 < *(CInstruction **)(local_d4->pad_0x0 + 4));
          }
        }
        if ((*(uint *)local_d4->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          uVar8 = 0;
          if (*(int *)((int)&local_d4->field_0x8 + 4) != 0) {
            iVar12 = *(int *)((int)&self->field_0x10 + 4);
            iVar3 = *(int *)&local_d4->field_0x10;
            do {
              local_5c[uVar8] = *(uint *)(*(int *)(iVar12 + *(int *)(iVar3 + uVar8 * 4) * 4) + 0x10)
              ;
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)((int)&local_d4->field_0x8 + 4));
            self = local_a8;
          }
        }
        else {
          uVar8 = 0;
          do {
            local_5c[uVar8] = uVar8;
            uVar8 = uVar8 + 1;
          } while (uVar8 < 4);
        }
        local_94 = (CInstruction *)0x0;
        local_c8 = (CInstruction *)CInstruction__GetInputs(local_d4,0,(uint **)&local_a4);
LAB_1019ee2c:
        if (local_c8 != (CInstruction *)0x0) {
          local_8c[0] = 0;
          pCVar14 = (CInstruction *)0x0;
          local_c0 = (CInstruction *)0x0;
          local_8c[1] = 0;
          local_8c[2] = 0;
          local_8c[3] = 0;
          local_a0 = (CInstruction *)0x0;
          local_b4 = local_a4;
          if (local_c8 == (CInstruction *)0x0) {
LAB_1019e887:
            if ((*(uint *)local_d4->pad_0x0 & 0xfff00000) != 0x10000000) {
              uVar8 = 0;
              do {
                if ((CInstruction *)local_8c[uVar8] == local_c8) goto LAB_1019e8db;
                uVar8 = uVar8 + 1;
              } while (uVar8 < 4);
            }
            if ((local_c0 !=
                 *(CInstruction **)
                  ((int)local_90 +
                  *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)local_b4->pad_0x0 * 4) + 0xc) * 4)) &&
               (uVar8 = 0, *(int *)((int)&local_d4->field_0x8 + 4) != 0)) {
              do {
                if (local_7c[uVar8] == 0) goto LAB_1019e8db;
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)((int)&local_d4->field_0x8 + 4));
            }
            goto LAB_1019e8e0;
          }
          local_98 = (int)local_5c - (int)local_a4;
          local_d0 = local_a4;
          do {
            pCVar19 = *(CInstruction **)
                       (*(int *)((int)&self->field_0x10 + 4) + *(int *)local_d0->pad_0x0 * 4);
            if ((*(int *)&self->field_0x88 != *(int *)(pCVar19->pad_0x0 + 4)) ||
               (iVar12 = *(int *)pCVar19->pad_0x48, iVar12 == -1)) break;
            pCVar16 = *(CInstruction **)&pCVar19->field_0x10;
            local_b8 = pCVar14;
            if (*(int *)(pCVar19->pad_0x48 + 0x14) != 0) {
              local_b8 = (CInstruction *)0x1;
            }
            if (local_8c[(int)pCVar16] == 0) {
              local_c0 = (CInstruction *)(local_c0->pad_0x0 + 1);
            }
            uVar8 = local_8c[(int)pCVar16] + 1;
            iVar3 = *(int *)&self->field_0x18;
            local_8c[(int)pCVar16] = uVar8;
            local_b0 = *(CInstruction **)(iVar3 + iVar12 * 4);
            uVar9 = *(uint *)local_b0->pad_0x0 & 0xfff00000;
            if (((uVar9 == 0x20700000) || (uVar9 == 0x20800000)) || (uVar9 == 0x20900000)) {
              pCVar14 = (CInstruction *)0x1;
            }
            else if ((*(uint *)local_b0->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
              if (*(int *)(pCVar19->pad_0x48 + 0x14) != 0) {
                local_ac = *(CInstruction **)(local_d0->pad_0x0 + local_98);
                if (local_ac != pCVar16) {
                  local_cc = (CInstruction *)0xffffffff;
                  pCVar14 = (CInstruction *)0x0;
                  if (*(int *)((int)&local_b0->field_0x8 + 4) != 0) {
                    iVar12 = *(int *)&local_b0->field_0x10;
                    pCVar16 = (CInstruction *)0xffffffff;
                    do {
                      iVar12 = *(int *)(iVar12 + (int)pCVar14 * 4);
                      local_9c = pCVar14;
                      if (*(int *)local_d0->pad_0x0 != iVar12) {
                        local_9c = pCVar16;
                      }
                      pCVar13 = pCVar14;
                      if (local_ac !=
                          *(CInstruction **)
                           (*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar12 * 4) + 0x10)) {
                        pCVar13 = local_cc;
                      }
                      pCVar14 = (CInstruction *)(pCVar14->pad_0x0 + 1);
                      iVar12 = *(int *)&local_b0->field_0x10;
                      pCVar16 = local_9c;
                      local_cc = pCVar13;
                    } while (pCVar14 < *(CInstruction **)((int)&local_b0->field_0x8 + 4));
                    self = local_a8;
                    if ((local_9c != (CInstruction *)0xffffffff) &&
                       (pCVar13 != (CInstruction *)0xffffffff)) {
                      local_ac = (CInstruction *)
                                 (*(uint *)(local_b0->pad_0x0 + 4) /
                                 (*(uint *)local_b0->pad_0x0 & 0xfffff));
                      pCVar14 = (CInstruction *)0x0;
                      if (local_ac != (CInstruction *)0x0) {
                        iVar12 = *(int *)((int)&local_b0->field_0x8 + 4);
                        piVar7 = (int *)(*(int *)&local_b0->field_0x8 + (int)local_9c * 4);
                        piVar17 = (int *)(*(int *)&local_b0->field_0x8 + (int)pCVar13 * 4);
                        do {
                          if (*piVar7 != *piVar17) break;
                          pCVar14 = (CInstruction *)(pCVar14->pad_0x0 + 1);
                          piVar17 = piVar17 + iVar12;
                          piVar7 = piVar7 + iVar12;
                        } while (pCVar14 < local_ac);
                      }
                      if (pCVar14 == local_ac) {
                        *(undefined4 *)local_d0->pad_0x0 =
                             *(undefined4 *)(*(int *)&local_b0->field_0x10 + (int)pCVar13 * 4);
                      }
                    }
                  }
                }
              }
              local_c4 = pCVar19;
              iVar12 = CInstruction__IsScalar(local_b0);
              if ((iVar12 == 0) || (local_8c[*(int *)&pCVar19->field_0x10] < 2)) goto LAB_1019e842;
              pCVar14 = (CInstruction *)0x1;
            }
            else if (((*(uint *)((int)&local_b0->field_0x8 + 4) < 2) || (local_a0 == pCVar16)) &&
                    (uVar8 < 2)) {
LAB_1019e842:
              pCVar14 = local_b8;
            }
            else {
              pCVar14 = (CInstruction *)0x1;
            }
            local_a0 = (CInstruction *)(local_a0->pad_0x0 + 1);
            local_d0 = (CInstruction *)(local_d0->pad_0x0 + 4);
          } while (local_a0 < local_c8);
          if (local_c8 <= local_a0) {
            if (pCVar14 == (CInstruction *)0x0) goto LAB_1019e887;
            goto LAB_1019e8e0;
          }
          pCVar14 = (CInstruction *)0x1;
          goto LAB_1019e8f2;
        }
        if ((*(uint *)local_d4->pad_0x0 & 0xfff00000) == 0x10000000) {
          uVar8 = 0;
          uVar9 = 0;
          if (*(int *)((int)&local_d4->field_0x8 + 4) != 0) {
            do {
              iVar12 = *(int *)&local_d4->field_0x10;
              if (local_7c[uVar9] == 0) {
                *(undefined4 *)(iVar12 + uVar8 * 4) = *(undefined4 *)(iVar12 + uVar9 * 4);
                *(undefined4 *)(*(int *)&local_d4->field_0x8 + uVar8 * 4) =
                     *(undefined4 *)(*(int *)&local_d4->field_0x8 + uVar9 * 4);
                uVar8 = uVar8 + 1;
              }
              else {
                iVar3 = *(int *)((int)&self->field_0x10 + 4);
                iVar12 = *(int *)(iVar3 + *(int *)(iVar12 + uVar8 * 4) * 4);
                if (*(int *)(iVar12 + 0x60) == 0) {
                  *(undefined4 *)(iVar12 + 0x60) =
                       *(undefined4 *)
                        (*(int *)(iVar3 + *(int *)(*(int *)&local_d4->field_0x8 + uVar8 * 4) * 4) +
                        0x60);
                  iVar12 = *(int *)((int)&self->field_0x10 + 4);
                  *(undefined4 *)
                   (*(int *)(iVar12 + *(int *)(*(int *)&local_d4->field_0x10 + uVar8 * 4) * 4) + 100
                   ) = *(undefined4 *)
                        (*(int *)(iVar12 + *(int *)(*(int *)&local_d4->field_0x8 + uVar8 * 4) * 4) +
                        100);
                }
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)((int)&local_d4->field_0x8 + 4));
          }
          *(uint *)(local_d4->pad_0x0 + 4) = uVar8;
          *(uint *)((int)&local_d4->field_0x8 + 4) = uVar8;
          *(uint *)local_d4->pad_0x0 = -(uint)(uVar8 != 0) & (uVar8 & 0xfffff | 0x10000000);
        }
      }
      uVar8 = local_bc;
    }
  }
LAB_1019eef9:
  BasePrivate__Delete(local_90);
  lVar11 = __security_check_cookie(local_c ^ (uint)&local_d4);
  return lVar11;
LAB_1019e8db:
  pCVar14 = (CInstruction *)0x1;
LAB_1019e8e0:
  local_c4 = (CInstruction *)0x0;
  if (local_c8 != (CInstruction *)0x0) {
LAB_1019e8f2:
    local_c4 = (CInstruction *)0x0;
    iVar12 = (int)local_7c - (int)local_b4;
    local_d0 = local_b4;
    do {
      local_9c = pCVar14;
      if (*(int *)(local_d0->pad_0x0 + iVar12) != 0) {
        iVar3 = *(int *)((int)&self->field_0x10 + 4);
        iVar4 = *(int *)(*(int *)(iVar3 + *(int *)local_d0->pad_0x0 * 4) + 0x48);
        if (iVar4 == -1) break;
        local_b0 = *(CInstruction **)
                    (*(int *)(iVar3 + *(int *)(*(int *)&local_d4->field_0x10 + (int)local_c4 * 4) *
                                      4) + 4);
        local_ac = *(CInstruction **)(*(int *)&local_a8->field_0x18 + iVar4 * 4);
        self = local_a8;
        if (*(int *)((int)&local_ac->field_0x8 + 4) != 0) {
          pCVar16 = (CInstruction *)0x0;
          local_a0 = *(CInstruction **)(*(int *)(iVar3 + **(int **)&local_ac->field_0x10 * 4) + 4);
          iVar12 = (int)local_7c - (int)local_b4;
          pCVar19 = local_b4;
          do {
            if ((*(int *)(iVar12 + (int)pCVar19) != 0) &&
               (**(int **)&local_ac->field_0x10 == *(int *)pCVar19->pad_0x0)) {
              local_a0 = local_b0;
              break;
            }
            pCVar16 = (CInstruction *)(pCVar16->pad_0x0 + 1);
            pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 4);
          } while (pCVar16 < local_c8);
          uVar8 = 1;
          local_98 = *(uint *)((int)&local_ac->field_0x8 + 4);
          if (local_98 < 2) {
            if (pCVar14 != (CInstruction *)0x0) goto LAB_1019ea4e;
          }
          else {
            local_9c = *(CInstruction **)&local_ac->field_0x10;
            iVar12 = (int)local_7c - (int)local_b4;
            do {
              local_c0 = (CInstruction *)0x0;
              pCVar19 = local_b4;
              do {
                if ((*(int *)((int)pCVar19 + iVar12) != 0) &&
                   (*(int *)(*(int *)&local_ac->field_0x10 + uVar8 * 4) == *(int *)pCVar19->pad_0x0)
                   ) {
                  if (local_a0 != local_b0) goto LAB_1019ea4e;
                  break;
                }
                local_c0 = (CInstruction *)(local_c0->pad_0x0 + 1);
                pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 4);
              } while (local_c0 < local_c8);
              if ((pCVar14 != (CInstruction *)0x0) ||
                 ((local_c0 == local_c8 &&
                  (*(CInstruction **)
                    (*(int *)(*(int *)((int)&local_a8->field_0x10 + 4) +
                             *(int *)(local_9c->pad_0x0 + uVar8 * 4) * 4) + 4) != local_a0))))
              goto LAB_1019ea4e;
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_98);
          }
        }
      }
      local_c4 = (CInstruction *)(local_c4->pad_0x0 + 1);
      local_d0 = (CInstruction *)(local_d0->pad_0x0 + 4);
    } while (local_c4 < local_c8);
  }
  if (pCVar14 == (CInstruction *)0x0) {
    pCVar14 = (CInstruction *)0x0;
    if (local_c8 != (CInstruction *)0x0) {
      local_98 = (int)local_7c - (int)local_b4;
      local_ac = (CInstruction *)((int)local_b4 - (int)(local_7c + 4));
      do {
        piVar7 = local_7c + (int)(pCVar14->pad_0x0 + 4);
        if (*(int *)((int)(local_ac->pad_0x0 + (int)piVar7) + local_98) == 0) {
          iVar12 = *(int *)(local_ac->pad_0x0 + (int)piVar7);
          pCVar5 = *(CArgument **)(*(int *)((int)&self->field_0x10 + 4) + iVar12 * 4);
          if (local_8c[*(int *)&pCVar5->field_0x10] == 1) {
            uVar8 = local_5c[(int)pCVar14];
            *piVar7 = iVar12;
            *(uint *)&pCVar5->field_0x10 = uVar8;
          }
          else {
            local_9c = (CInstruction *)
                       CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)(pCVar5->pad_0x0 + 4),
                                  *(uint *)((int)&pCVar5->field_0x8 + 4),local_5c[(int)pCVar14],
                                  (double)((ulonglong)unaff_EDI << 0x20));
            local_7c[(int)(pCVar14->pad_0x0 + 4)] = (int)local_9c;
            if (local_9c == (CInstruction *)0xffffffff) goto LAB_1019eef9;
            CArgument__Instance(*(CArgument **)
                                 (*(int *)((int)&self->field_0x10 + 4) + (int)local_9c * 4),pCVar5);
            **(undefined4 **)(*(int *)((int)&self->field_0x10 + 4) + (int)local_9c * 4) =
                 *(undefined4 *)pCVar5->pad_0x0;
            *(undefined4 *)
             (*(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_9c * 4) + 0x18) =
                 *(undefined4 *)&pCVar5->field_0x18;
            *(undefined4 *)
             (*(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_9c * 4) + 0x14) =
                 *(undefined4 *)((int)&pCVar5->field_0x10 + 4);
            piVar7 = (int *)((int)local_90 + *(int *)((int)&pCVar5->field_0x8 + 4) * 4);
            *piVar7 = *piVar7 + 1;
            local_8c[*(int *)&pCVar5->field_0x10] = local_8c[*(int *)&pCVar5->field_0x10] - 1;
          }
        }
        else {
          iVar12 = *(int *)(*(int *)&local_d4->field_0x10 + (int)pCVar14 * 4);
          *piVar7 = iVar12;
          iVar3 = *(int *)((int)&self->field_0x10 + 4);
          iVar12 = *(int *)(iVar3 + iVar12 * 4);
          if (*(int *)(iVar12 + 0x60) == 0) {
            *(undefined4 *)(iVar12 + 0x60) =
                 *(undefined4 *)
                  (*(int *)(iVar3 + *(int *)(*(int *)&local_d4->field_0x8 + (int)pCVar14 * 4) * 4) +
                  0x60);
            iVar12 = *(int *)((int)&self->field_0x10 + 4);
            *(undefined4 *)
             (*(int *)(iVar12 + *(int *)(*(int *)&local_d4->field_0x10 + (int)pCVar14 * 4) * 4) +
             100) = *(undefined4 *)
                     (*(int *)(iVar12 + *(int *)(*(int *)&local_d4->field_0x8 + (int)pCVar14 * 4) *
                                        4) + 100);
          }
        }
        pCVar14 = (CInstruction *)(pCVar14->pad_0x0 + 1);
      } while (pCVar14 < local_c8);
    }
    local_cc = (CInstruction *)0x0;
    if (local_c8 != (CInstruction *)0x0) {
      pCVar14 = local_b4;
      pCVar19 = local_c8;
      do {
        iVar12 = *(int *)((int)&self->field_0x10 + 4);
        local_a0 = *(CInstruction **)(iVar12 + *(int *)(pCVar14->pad_0x0 + (int)local_cc * 4) * 4);
        if (*(int *)(local_a0->pad_0x48 + 0x14) == 0) {
          pCVar19 = (CInstruction *)0x0;
          local_d0 = (CInstruction *)0x0;
          pCVar14 = local_cc;
          if (local_cc < local_c8) {
            do {
              iVar3 = *(int *)(local_b4->pad_0x0 + (int)pCVar14 * 4);
              iVar4 = *(int *)(iVar12 + iVar3 * 4);
              if (*(int *)local_a0->pad_0x48 == *(int *)(iVar4 + 0x48)) {
                aiStack_2c[(int)pCVar19] = local_7c[(int)(pCVar14->pad_0x0 + 4)];
                aiStack_3c[(int)pCVar19] = iVar3;
                pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
                *(undefined4 *)(iVar4 + 0x5c) = 1;
                iVar12 = *(int *)((int)&local_a8->field_0x10 + 4);
              }
              pCVar14 = (CInstruction *)(pCVar14->pad_0x0 + 1);
            } while (pCVar14 < local_c8);
            self = local_a8;
            local_d0 = pCVar19;
          }
          pCVar14 = *(CInstruction **)(*(int *)&self->field_0x18 + *(int *)local_a0->pad_0x48 * 4);
          local_ac = pCVar14;
          if ((*(uint *)pCVar14->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
            local_c0 = (CInstruction *)
                       (*(uint *)(pCVar14->pad_0x0 + 4) / (*(uint *)pCVar14->pad_0x0 & 0xfffff));
            pCVar19 = (CInstruction *)0x0;
            if (local_d0 != (CInstruction *)0x0) {
              do {
                uVar8 = 0;
                if (*(int *)((int)&pCVar14->field_0x8 + 4) != 0) {
                  piVar7 = *(int **)&pCVar14->field_0x10;
                  do {
                    if (*piVar7 == aiStack_3c[(int)pCVar19]) {
                      auStack_1c[(int)pCVar19] = uVar8;
                      self = local_a8;
                      break;
                    }
                    uVar8 = uVar8 + 1;
                    piVar7 = piVar7 + 1;
                    self = local_a8;
                  } while (uVar8 < *(uint *)((int)&pCVar14->field_0x8 + 4));
                }
                pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
              } while (pCVar19 < local_d0);
            }
            pCVar19 = CInstruction__operator_new(unaff_EDI,unaff_ESI);
            if ((pCVar19 != (CInstruction *)0x0) &&
               (pCVar19 = (CInstruction *)CInstruction__CInstruction(pCVar19),
               pCVar19 != (CInstruction *)0x0)) {
              lVar11 = CInstruction__Initialize
                                 (pCVar19,(*(uint *)pCVar14->pad_0x0 ^ (uint)local_d0) & 0xfffff ^
                                          *(uint *)pCVar14->pad_0x0,(int)local_c0 * (int)local_d0,
                                  (uint)local_d0,0);
              uVar8 = extraout_ECX_00;
              if (-1 < lVar11) {
                lVar11 = CInstruction__Instance(pCVar19,local_ac);
                pCVar14 = local_ac;
                uVar8 = extraout_ECX_01;
                if (-1 < lVar11) {
                  local_b0 = (CInstruction *)0x0;
                  if (local_d0 != (CInstruction *)0x0) {
                    local_b8 = (CInstruction *)&pCVar19->field_0x10;
                    do {
                      local_9c = (CInstruction *)((int)local_b0 * 4);
                      *(int *)(local_9c->pad_0x0 + *(int *)local_b8) = aiStack_2c[(int)local_b0];
                      local_ac = (CInstruction *)0x0;
                      if (local_c0 != (CInstruction *)0x0) {
                        local_c4 = (CInstruction *)auStack_1c[(int)local_b0];
                        local_98 = (int)local_d0 * 4;
                        pCVar16 = local_9c;
                        do {
                          *(undefined4 *)(pCVar16->pad_0x0 + *(int *)&pCVar19->field_0x8) =
                               *(undefined4 *)
                                (*(int *)&pCVar14->field_0x8 +
                                (int)(local_c4->pad_0x0 +
                                     *(int *)((int)&pCVar14->field_0x8 + 4) * (int)local_ac) * 4);
                          pCVar16 = (CInstruction *)(pCVar16->pad_0x0 + local_98);
                          local_ac = (CInstruction *)(local_ac->pad_0x0 + 1);
                        } while (local_ac < local_c0);
                      }
                      local_b0 = (CInstruction *)(local_b0->pad_0x0 + 1);
                    } while (local_b0 < local_d0);
                    self = local_a8;
                  }
                  pCVar14 = *(CInstruction **)
                             (*(int *)&self->field_0x18 + *(int *)local_a0->pad_0x48 * 4);
                  pCVar16 = local_a0;
                  if (pCVar14 != (CInstruction *)0x0) {
                    CInstruction___scalar_deleting_destructor_(pCVar14,(uint)pCVar14);
                    pCVar16 = extraout_EDX_03;
                  }
                  *(CInstruction **)(*(int *)&self->field_0x18 + *(int *)pCVar16->pad_0x48 * 4) =
                       pCVar19;
                  goto LAB_1019edcd;
                }
              }
              CInstruction___scalar_deleting_destructor_(pCVar19,uVar8);
            }
            goto LAB_1019eef9;
          }
          uVar8 = 0;
          if (*(int *)((int)&pCVar14->field_0x8 + 4) != 0) {
            do {
              pCVar19 = (CInstruction *)0x0;
              do {
                if (*(int *)(*(int *)&pCVar14->field_0x10 + uVar8 * 4) ==
                    *(int *)(local_b4->pad_0x0 + (int)pCVar19 * 4)) {
                  *(int *)(*(int *)&pCVar14->field_0x10 + uVar8 * 4) =
                       local_7c[(int)(pCVar19->pad_0x0 + 4)];
                  break;
                }
                pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + 1);
              } while (pCVar19 < local_c8);
              uVar8 = uVar8 + 1;
              self = local_a8;
            } while (uVar8 < *(uint *)((int)&pCVar14->field_0x8 + 4));
          }
LAB_1019edcd:
          pCVar14 = local_b4;
          pCVar19 = local_c8;
        }
        local_cc = (CInstruction *)(local_cc->pad_0x0 + 1);
      } while (local_cc < pCVar19);
      if (pCVar19 != (CInstruction *)0x0) {
        pCVar14 = local_b4;
        do {
          iVar12 = *(int *)((int)local_7c + (0x10 - (int)local_b4) + (int)pCVar14);
          *(int *)pCVar14->pad_0x0 = iVar12;
          *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar12 * 4) + 0x5c) = 1;
          pCVar14 = (CInstruction *)(pCVar14->pad_0x0 + 4);
          pCVar19 = (CInstruction *)((int)&pCVar19[-1].field_0x70 + 7);
        } while (pCVar19 != (CInstruction *)0x0);
      }
    }
  }
  else {
LAB_1019ea4e:
    local_7c[0] = 0;
    local_7c[1] = 0;
    local_7c[2] = 0;
    local_7c[3] = 0;
  }
  local_94 = (CInstruction *)(local_94->pad_0x0 + 1);
  local_c8 = (CInstruction *)CInstruction__GetInputs(local_d4,(uint)local_94,(uint **)&local_a4);
  goto LAB_1019ee2c;
}

// ==========================================================================
// CombineInstructions
// Address: 1019ef21   Size: 4168 bytes
// Mangled: ?CombineInstructions@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CombineInstructions(void) */

long __thiscall D3DXShader_CProgram_CombineInstructions(CProgram *self)

{
  int iVar1;
  uint uVar2;
  CInstruction *pCVar3;
  CInstruction *pCVar4;
  uint *puVar5;
  void *pvVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  CInstruction *pCVar10;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  CInstruction *extraout_EDX;
  CInstruction *extraout_EDX_00;
  int *piVar11;
  CInstruction *extraout_EDX_01;
  CInstruction *pCVar12;
  CD3DXNEW *unaff_ESI;
  int iVar13;
  undefined1 *puVar14;
  size_t sVar15;
  uint unaff_EDI;
  int iVar16;
  size_t sVar17;
  int local_c4;
  int local_c0;
  CInstruction *local_bc;
  CInstruction *local_b8;
  CInstruction *local_b4;
  CInstruction *local_b0;
  CInstruction *local_ac;
  CInstruction *local_a8;
  uint *local_a4;
  CInstruction *local_a0;
  uint local_9c;
  CInstruction *local_98;
  CInstruction *local_94;
  CInstruction *local_90;
  uint local_8c;
  int local_88;
  CProgram *local_84;
  uint local_80;
  CInstruction *local_7c;
  int local_78;
  void *local_74;
  int local_70;
  uint local_6c [4];
  uint local_5c [4];
  uint local_4c [4];
  uint local_3c [4];
  uint local_2c [4];
  uint local_1c [4];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_c4;
  local_84 = self;
  if ((*(byte *)((int)&self->field_0xc8 + 4) & 4) != 0) goto LAB_1019ff54;
  iVar16 = 0;
  uVar8 = 0;
  local_78 = 0;
  if (*(int *)&self->field_0x4 != 0) {
    do {
      iVar9 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(int *)(*(int *)&self->field_0x10 + iVar9) + 0x10) = 0;
    } while (uVar8 < *(uint *)&self->field_0x4);
  }
  uVar8 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
      iVar13 = *(int *)(iVar9 + 4);
      if (((*(int *)((int)&self->field_0x70 + 4) != iVar13) &&
          (iVar13 = *(int *)(*(int *)&self->field_0x10 + iVar13 * 4),
          (*(uint *)(iVar13 + 4) & 0x402) == 2)) &&
         (uVar2 = *(int *)(iVar9 + 0xc) + 1, *(uint *)(iVar13 + 0x10) < uVar2)) {
        *(uint *)(iVar13 + 0x10) = uVar2;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)&self->field_0x8);
  }
  iVar9 = *(int *)&self->field_0x4;
  iVar13 = 0;
  if (iVar9 != 0) {
    piVar11 = *(int **)&self->field_0x10;
    do {
      iVar1 = *piVar11;
      piVar11 = piVar11 + 1;
      iVar13 = iVar13 + *(int *)(iVar1 + 0x10);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  local_74 = operator_new(unaff_EDI,unaff_ESI);
  if (local_74 != (void *)0x0) {
    memset(local_74,0,iVar13 << 2);
    uVar8 = 0;
    if (*(int *)&self->field_0x4 != 0) {
      iVar9 = *(int *)&self->field_0x10;
      do {
        iVar9 = *(int *)(iVar9 + uVar8 * 4);
        pvVar6 = (void *)0x0;
        if (*(int *)(iVar9 + 0x10) != 0) {
          pvVar6 = (void *)((int)local_74 + iVar16 * 4);
        }
        *(void **)(iVar9 + 0x1c) = pvVar6;
        iVar9 = *(int *)&self->field_0x10;
        iVar16 = iVar16 + *(int *)(*(int *)(iVar9 + uVar8 * 4) + 0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&self->field_0x4);
    }
    uVar8 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
        if ((*(int *)((int)&self->field_0x70 + 4) != *(int *)(iVar16 + 4)) &&
           (iVar9 = *(int *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar16 + 4) * 4) + 0x1c),
           iVar9 != 0)) {
          uVar2 = *(int *)(iVar16 + 0x10) + 1;
          if (*(uint *)(iVar9 + *(int *)(iVar16 + 0xc) * 4) < uVar2) {
            *(uint *)(iVar9 + *(int *)(iVar16 + 0xc) * 4) = uVar2;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&self->field_0x8);
    }
    uVar8 = 0;
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      do {
        puVar5 = *(uint **)(*(int *)&self->field_0x18 + uVar8 * 4);
        if ((((*puVar5 & 0xf0000000) == 0x60000000) || ((*puVar5 & 0xfff00000) == 0x11000000)) &&
           (uVar2 = 0, puVar5[1] != 0)) {
          do {
            local_9c = *(uint *)(*(int *)((int)&self->field_0x10 + 4) +
                                *(int *)(puVar5[2] + uVar2 * 4) * 4);
            iVar16 = *(int *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(local_9c + 4) * 4) +
                             0x1c);
            if (iVar16 != 0) {
              *(undefined4 *)(iVar16 + *(int *)(local_9c + 0xc) * 4) = 4;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < puVar5[1]);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((int)&self->field_0x8 + 4));
    }
    if ((self->pad_0x40[0x2c] & 6) == 0) {
      ReadWriteInfo(self);
      uVar8 = 0;
      if (*(int *)((int)&self->field_0x8 + 4) != 0) {
        do {
          local_ac = *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4);
          if (*(int *)local_ac->pad_0x0 == 0x20400001) {
            iVar16 = *(int *)((int)&self->field_0x10 + 4);
            local_9c = *(uint *)(iVar16 + **(int **)&local_ac->field_0x8 * 4);
            if (((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(local_9c + 4) * 4) + 4) &
                 2) != 0) &&
               (local_a0 = *(CInstruction **)(iVar16 + (*(int **)&local_ac->field_0x8)[1] * 4),
               (*(byte *)(*(int *)(*(int *)&self->field_0x10 +
                                  *(int *)((int)local_a0->pad_0x0 + 4) * 4) + 4) & 2) != 0)) {
              local_90 = *(CInstruction **)
                          (*(int *)&self->field_0x18 + *(int *)(local_9c + 0x48) * 4);
              local_a4 = *(uint **)(*(int *)&self->field_0x18 + *(int *)local_a0->pad_0x48 * 4);
              if (((*(uint *)local_90->pad_0x0 == 0x20500001) ||
                  ((*(uint *)local_90->pad_0x0 & 0xfff00000) == 0x50000000)) &&
                 ((*local_a4 == 0x20500001 || ((*local_a4 & 0xfff00000) == 0x50000000)))) {
                local_b8 = (CInstruction *)(*(uint *)(local_90->pad_0x0 + 4) >> 1);
                local_94 = (CInstruction *)(local_a4[1] >> 1);
                puVar14 = local_b8->pad_0x0 + (int)local_94->pad_0x0;
                if (((undefined1 *)((~*(uint *)(self->pad_0x40 + 0x2c) & 0x20 | 0x40) >> 5) <=
                     puVar14) &&
                   ((((puVar14 < (undefined1 *)0x5 &&
                      (iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                        **(int **)&local_90->field_0x10 * 4),
                      uVar8 == *(uint *)(iVar16 + 0x54))) && (uVar8 == *(uint *)(iVar16 + 0x58))) &&
                    ((iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                       *(int *)local_a4[4] * 4), uVar8 == *(uint *)(iVar16 + 0x54)
                     && (uVar8 == *(uint *)(iVar16 + 0x58))))))) {
                  memcpy(local_5c,*(void **)&local_90->field_0x8,(int)local_b8 << 2);
                  memcpy(local_5c + (int)local_b8,(void *)local_a4[2],(int)local_94 << 2);
                  memcpy(local_4c,(void *)(*(int *)&local_90->field_0x8 + (int)local_b8 * 4),
                         (int)local_b8 * 4);
                  memcpy(local_4c + (int)local_b8,(void *)(local_a4[2] + (int)local_94 * 4),
                         (int)local_94 * 4);
                  iVar16 = CanVectorize(self,local_5c,(uint)puVar14,(uint *)0x0,(uint *)0x0,local_ac
                                        ,0,0xffffffff);
                  if ((iVar16 == 0) ||
                     (iVar16 = CanVectorize(self,local_4c,(uint)puVar14,(uint *)0x0,(uint *)0x0,
                                            local_ac,0,0xffffffff), iVar16 == 0)) {
                    memcpy(local_6c,*(void **)&local_90->field_0x8,(int)local_b8 << 2);
                    memcpy(local_6c + (int)local_b8,(void *)(local_a4[2] + (int)local_94 * 4),
                           (int)local_94 * 4);
                    memcpy(local_3c,(void *)(*(int *)&local_90->field_0x8 + (int)local_b8 * 4),
                           (int)local_b8 * 4);
                    memcpy(local_3c + (int)local_b8,(void *)local_a4[2],(int)local_94 << 2);
                    iVar16 = CanVectorize(self,local_6c,(uint)puVar14,(uint *)0x0,(uint *)0x0,
                                          local_ac,0,0xffffffff);
                    if ((iVar16 == 0) ||
                       (iVar16 = CanVectorize(self,local_3c,(uint)puVar14,(uint *)0x0,(uint *)0x0,
                                              local_ac,0,0xffffffff), iVar16 == 0))
                    goto LAB_1019f496;
                    local_88 = 1;
                  }
                  else {
                    local_88 = 0;
                  }
                  pCVar3 = CInstruction__operator_new(unaff_EDI,unaff_ESI);
                  if (pCVar3 == (CInstruction *)0x0) goto LAB_1019ff47;
                  local_a8 = (CInstruction *)CInstruction__CInstruction(pCVar3);
                  if (local_a8 == (CInstruction *)0x0) goto LAB_1019ff47;
                  local_bc = (CInstruction *)
                             CInstruction__Initialize
                                       (local_a8,(uint)puVar14 & 0xfffff | 0x50000000,
                                        (int)puVar14 * 2,1,0);
                  uVar2 = extraout_ECX;
                  pCVar3 = local_a8;
                  if ((int)local_bc < 0) goto LAB_1019f809;
                  lVar7 = CInstruction__Instance(local_a8,local_ac);
                  uVar2 = extraout_ECX_00;
                  pCVar3 = extraout_EDX;
                  if (lVar7 < 0) goto LAB_1019f809;
                  **(undefined4 **)&extraout_EDX->field_0x10 =
                       **(undefined4 **)&local_ac->field_0x10;
                  sVar15 = (int)(local_b8->pad_0x0 + (int)local_94->pad_0x0) * 4;
                  puVar5 = local_5c;
                  if (local_88 != 0) {
                    puVar5 = local_6c;
                  }
                  memcpy(*(void **)&extraout_EDX->field_0x8,puVar5,sVar15);
                  puVar5 = local_4c;
                  if (local_88 != 0) {
                    puVar5 = local_3c;
                  }
                  memcpy((void *)(*(int *)&local_a8->field_0x8 + sVar15),puVar5,sVar15);
                  *(CInstruction **)(*(int *)&self->field_0x18 + uVar8 * 4) = local_a8;
                  CInstruction___scalar_deleting_destructor_(local_ac,sVar15);
                  *(undefined4 *)local_90->pad_0x0 = 0;
                  *local_a4 = 0;
                }
              }
            }
          }
LAB_1019f496:
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)((int)&self->field_0x8 + 4));
      }
    }
    ReadWriteInfo(self);
    local_90 = *(CInstruction **)((int)&self->field_0x8 + 4);
    local_bc = (CInstruction *)0x0;
    if (local_90 != (CInstruction *)0x0) {
      do {
        pCVar4 = local_90;
        pCVar3 = *(CInstruction **)(*(int *)&self->field_0x18 + (int)local_bc * 4);
        pCVar10 = local_bc;
        local_b0 = pCVar3;
        if (((*(uint *)pCVar3->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) &&
           (((*(uint *)pCVar3->pad_0x0 & 0xfff00000) == 0x10000000 ||
            ((self->pad_0x40[0x2c] & 6) == 0)))) {
          iVar16 = CInstruction__IsFlowControl(pCVar3);
          pCVar10 = extraout_EDX_00;
          if (iVar16 == 0) {
            local_70 = *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                        **(int **)&pCVar3->field_0x10 * 4) + 4);
            local_88 = *(int *)(*(int *)(*(int *)&self->field_0x10 + local_70 * 4) + 0x1c);
            pCVar10 = extraout_EDX_00;
            if (local_88 != 0) {
              local_a8 = *(CInstruction **)(pCVar3->pad_0x0 + 4);
              local_94 = (CInstruction *)0x0;
              if (local_a8 != (CInstruction *)0x0) {
                piVar11 = *(int **)&pCVar3->field_0x8;
                do {
                  iVar16 = *piVar11;
                  if (iVar16 != -1) {
                    do {
                      iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar16 * 4);
                      if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar16 + 4) * 4)
                                    + 4) & 2) != 0) {
                        pCVar3 = (CInstruction *)(*(int *)(iVar16 + 0x48) + 1);
                        if (local_94 < pCVar3) {
                          local_94 = pCVar3;
                        }
                      }
                      iVar16 = *(int *)(iVar16 + 8);
                    } while (iVar16 != -1);
                    self = local_84;
                  }
                  piVar11 = piVar11 + 1;
                  local_a8 = (CInstruction *)((int)local_a8 + -1);
                } while (local_a8 != (CInstruction *)0x0);
                pCVar3 = local_b0;
              }
              local_a8 = *(CInstruction **)((int)&pCVar3->field_0x8 + 4);
              local_b4 = pCVar4;
              if (local_a8 != (CInstruction *)0x0) {
                piVar11 = *(int **)&pCVar3->field_0x10;
                iVar16 = *(int *)((int)&self->field_0x10 + 4);
                do {
                  iVar16 = *(int *)(iVar16 + *piVar11 * 4);
                  local_b4 = *(CInstruction **)(iVar16 + 0x54);
                  if (pCVar4 <= local_b4) {
                    local_b4 = pCVar4;
                  }
                  iVar16 = *(int *)(iVar16 + 8);
                  if (iVar16 != -1) {
                    do {
                      iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar16 * 4);
                      if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar16 + 4) * 4)
                                    + 4) & 2) != 0) {
                        pCVar3 = (CInstruction *)(*(int *)(iVar16 + 0x48) + 1);
                        if (local_94 < pCVar3) {
                          local_94 = pCVar3;
                        }
                      }
                      iVar16 = *(int *)(iVar16 + 8);
                    } while (iVar16 != -1);
                    self = local_84;
                  }
                  iVar16 = *(int *)((int)&self->field_0x10 + 4);
                  piVar11 = piVar11 + 1;
                  local_a8 = (CInstruction *)((int)&local_a8[-1].field_0x70 + 7);
                  pCVar4 = local_b4;
                } while (local_a8 != (CInstruction *)0x0);
                local_a8 = (CInstruction *)0x0;
                pCVar3 = local_b0;
              }
              local_98 = local_94;
              if (local_94 < local_b4) {
                pCVar4 = local_b4;
                pCVar10 = local_bc;
                pCVar12 = local_94;
LAB_1019f63b:
                if (pCVar10 == pCVar12) goto LAB_1019fbe7;
                local_7c = *(CInstruction **)(*(int *)&self->field_0x18 + (int)pCVar12 * 4);
                pCVar4 = local_7c;
                if (pCVar10 < pCVar12) {
                  pCVar4 = local_b0;
                  pCVar3 = local_7c;
                }
                local_b8 = pCVar4;
                local_a8 = pCVar3;
                if (((*(uint *)pCVar3->pad_0x0 ^ *(uint *)pCVar4->pad_0x0) & 0xfff00000) != 0) {
LAB_1019fbdf:
                  pCVar4 = local_b4;
                  pCVar3 = local_b0;
                  goto LAB_1019fbe7;
                }
                iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                 **(int **)&pCVar4->field_0x10 * 4);
                local_8c = *(uint *)(*(int *)((int)&self->field_0x10 + 4) +
                                    **(int **)&pCVar3->field_0x10 * 4);
                local_a0 = *(CInstruction **)(local_8c + 4);
                if (local_a0 != *(CInstruction **)(iVar16 + 4)) {
LAB_1019fbdb:
                  pCVar10 = local_bc;
                  goto LAB_1019fbdf;
                }
                if (*(int *)(local_8c + 8) != *(int *)(iVar16 + 8)) goto LAB_1019fbdb;
                if (*(int *)(local_8c + 0x14) != *(int *)(iVar16 + 0x14)) goto LAB_1019fbdb;
                if (*(int *)(local_8c + 0x18) != *(int *)(iVar16 + 0x18)) goto LAB_1019fbdb;
                local_80 = *(int *)(pCVar4->pad_0x0 + 4) + *(int *)(pCVar3->pad_0x0 + 4);
                iVar9 = *(int *)((int)&pCVar4->field_0x8 + 4);
                local_c0 = *(int *)((int)&pCVar3->field_0x8 + 4);
                local_c4 = iVar9;
                if (4 < (uint)(local_c0 + iVar9)) goto LAB_1019fbdb;
                local_9c = *(uint *)(iVar16 + 0xc);
                local_8c = *(uint *)(local_8c + 0xc);
                if ((local_8c != local_9c) &&
                   ((((self->pad_0x40[0x2c] & 6) != 0 ||
                     ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + (int)local_a0 * 4) + 4) & 0x20
                      ) != 0)) ||
                    (self = local_84,
                    4 < (uint)(*(int *)(local_88 + local_9c * 4) + *(int *)(local_88 + local_8c * 4)
                              ))))) goto LAB_1019fbdb;
                uVar8 = *(uint *)pCVar3->pad_0x0;
                local_ac = pCVar12;
                if (local_bc < pCVar12) {
                  local_ac = local_bc;
                }
                local_a0 = (CInstruction *)0x0;
                local_a4 = (uint *)0x0;
                local_98 = pCVar12;
                pCVar10 = local_90;
                if (((uVar8 & 0xfff00000) == 0x10000000) || ((uVar8 & 0xfff00000) == 0x10100000)) {
                  iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   **(int **)&pCVar3->field_0x8 * 4);
                  local_a0 = *(CInstruction **)&pCVar4->field_0x8;
                  iVar13 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                   *(int *)local_a0->pad_0x0 * 4);
                  if ((*(int *)(iVar16 + 4) == *(int *)(iVar13 + 4)) &&
                     ((*(int *)(iVar16 + 8) == *(int *)(iVar13 + 8) &&
                      (*(int *)(iVar16 + 0xc) == *(int *)(iVar13 + 0xc))))) {
                    memcpy(local_6c,local_a0,iVar9 * 4);
                    memcpy(local_6c + iVar9,*(void **)&pCVar3->field_0x8,local_c0 << 2);
                    goto LAB_1019fb92;
                  }
LAB_1019fbd4:
                  while (pCVar3 = *(CInstruction **)((int)&self->field_0x8 + 4), pCVar10 < pCVar3) {
                    puVar14 = (undefined1 *)((int)&pCVar3[-1].field_0x70 + 7);
                    iVar16 = *(int *)&self->field_0x18;
                    *(undefined1 **)((int)&self->field_0x8 + 4) = puVar14;
                    pCVar3 = *(CInstruction **)(iVar16 + (int)puVar14 * 4);
                    if (pCVar3 != (CInstruction *)0x0) {
                      CInstruction___scalar_deleting_destructor_(pCVar3,(uint)pCVar3);
                      pCVar12 = extraout_EDX_01;
                    }
                  }
                  goto LAB_1019fbdb;
                }
                uVar8 = uVar8 & 0xf0000000;
                if (uVar8 != 0x10000000) {
                  if (uVar8 == 0x20000000) {
                    memcpy(local_6c,*(void **)&pCVar4->field_0x8,iVar9 << 2);
                    memcpy(local_6c + local_c4,*(void **)&pCVar3->field_0x8,local_c0 << 2);
                    memcpy(local_5c,(void *)(*(int *)&pCVar4->field_0x8 + local_c4 * 4),local_c4 * 4
                          );
                    memcpy(local_5c + local_c4,(void *)(*(int *)&pCVar3->field_0x8 + local_c0 * 4),
                           local_c0 * 4);
                    iVar16 = CanVectorize(self,local_6c,local_c0 + local_c4,(uint *)0x0,(uint *)0x0,
                                          pCVar4,0,(uint)local_ac);
                    iVar9 = CanVectorize(self,local_5c,local_c0 + local_c4,(uint *)0x0,(uint *)0x0,
                                         local_b8,0,(uint)local_ac);
                    if ((iVar16 != 0) && (iVar9 != 0)) {
LAB_1019fb92:
                      local_a4 = (uint *)0x0;
                      goto LAB_1019fb97;
                    }
                    iVar16 = CInstruction__IsSymetric(pCVar3);
                    pCVar4 = local_b8;
                    pCVar12 = local_98;
                    pCVar10 = local_90;
                    if (iVar16 != 0) {
                      memcpy(local_3c,*(void **)&local_b8->field_0x8,local_c4 << 2);
                      memcpy(local_3c + local_c4,(void *)(*(int *)&pCVar3->field_0x8 + local_c0 * 4)
                             ,local_c0 * 4);
                      memcpy(local_4c,(void *)(*(int *)&pCVar4->field_0x8 + local_c4 * 4),
                             local_c4 * 4);
                      memcpy(local_4c + local_c4,*(void **)&pCVar3->field_0x8,local_c0 << 2);
                      iVar16 = CanVectorize(self,local_3c,local_c0 + local_c4,(uint *)0x0,
                                            (uint *)0x0,pCVar4,0,(uint)local_ac);
                      iVar9 = CanVectorize(self,local_4c,local_c0 + local_c4,(uint *)0x0,(uint *)0x0
                                           ,local_b8,0,(uint)local_ac);
                      if ((iVar16 == 0) || (iVar9 == 0)) {
                        pCVar4 = local_a0;
                      }
                      else {
                        local_a4 = (uint *)0x1;
                        pCVar4 = (CInstruction *)0x1;
                      }
                      goto LAB_1019f9de;
                    }
                  }
                  else if (uVar8 == 0x30000000) {
                    sVar17 = iVar9 * 4;
                    memcpy(local_6c,*(void **)&pCVar4->field_0x8,sVar17);
                    sVar15 = local_c0 * 4;
                    memcpy(local_6c + iVar9,*(void **)&local_a8->field_0x8,sVar15);
                    memcpy(local_5c,(void *)(*(int *)&local_b8->field_0x8 + sVar17),sVar17);
                    memcpy(local_5c + iVar9,(void *)(*(int *)&local_a8->field_0x8 + sVar15),sVar15);
                    memcpy(local_2c,(void *)(*(int *)&local_b8->field_0x8 + local_c4 * 8),sVar17);
                    iVar16 = local_c0;
                    memcpy(local_2c + iVar9,(void *)(*(int *)&local_a8->field_0x8 + local_c0 * 8),
                           sVar15);
                    pCVar3 = local_b8;
                    iVar16 = CanVectorize(self,local_6c,local_c4 + iVar16,(uint *)0x0,(uint *)0x0,
                                          local_b8,0,(uint)local_ac);
                    local_a0 = (CInstruction *)
                               CanVectorize(self,local_5c,local_c0 + local_c4,(uint *)0x0,
                                            (uint *)0x0,pCVar3,0,(uint)local_ac);
                    iVar9 = CanVectorize(self,local_2c,local_c0 + local_c4,(uint *)0x0,(uint *)0x0,
                                         pCVar3,0,(uint)local_ac);
                    pCVar12 = local_98;
                    pCVar10 = local_90;
                    if (((iVar16 != 0) && (local_a0 != (CInstruction *)0x0)) && (iVar9 != 0)) {
                      pCVar3 = local_a8;
                      goto LAB_1019fb92;
                    }
                  }
                  goto LAB_1019fbd4;
                }
                memcpy(local_6c,*(void **)&pCVar4->field_0x8,iVar9 * 4);
                memcpy(local_6c + iVar9,*(void **)&pCVar3->field_0x8,local_c0 << 2);
                iVar16 = CanVectorize(self,local_6c,local_c0 + local_c4,(uint *)0x0,(uint *)0x0,
                                      local_b8,0,(uint)local_ac);
                local_a4 = (uint *)0x0;
                pCVar4 = (CInstruction *)(uint)(iVar16 != 0);
LAB_1019f9de:
                pCVar12 = local_98;
                pCVar10 = local_90;
                if (pCVar4 == (CInstruction *)0x0) goto LAB_1019fbd4;
LAB_1019fb97:
                if (local_8c != local_9c) {
                  pCVar12 = local_98;
                  pCVar10 = local_90;
                  if (4 < (uint)(*(int *)(local_88 + local_9c * 4) +
                                *(int *)(local_88 + local_8c * 4))) goto LAB_1019fbd4;
                }
                pCVar4 = CInstruction__operator_new(unaff_EDI,unaff_ESI);
                if (pCVar4 == (CInstruction *)0x0) goto LAB_1019ff47;
                pCVar4 = (CInstruction *)CInstruction__CInstruction(pCVar4);
                local_a0 = pCVar4;
                if (pCVar4 == (CInstruction *)0x0) goto LAB_1019ff47;
                local_bc = (CInstruction *)
                           CInstruction__Initialize
                                     (pCVar4,(*(uint *)pCVar3->pad_0x0 ^ local_c0 + local_c4) &
                                             0xfffff ^ *(uint *)pCVar3->pad_0x0,local_80,
                                      local_c0 + local_c4,0);
                uVar2 = extraout_ECX_01;
                if (-1 < (int)local_bc) {
                  lVar7 = CInstruction__Instance(pCVar4,pCVar3);
                  uVar2 = extraout_ECX_02;
                  if (lVar7 < 0) goto LAB_1019ff38;
                  if (local_8c != local_9c) {
                    uVar8 = 0;
                    if (*(int *)&self->field_0x8 != 0) {
                      do {
                        iVar16 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
                        if ((local_70 == *(int *)(iVar16 + 4)) &&
                           (local_8c == *(uint *)(iVar16 + 0xc))) {
                          *(uint *)(iVar16 + 0xc) = local_9c;
                          *(int *)(iVar16 + 0x10) =
                               *(int *)(iVar16 + 0x10) + *(int *)(local_88 + local_9c * 4);
                        }
                        uVar8 = uVar8 + 1;
                        local_80 = extraout_ECX_02;
                      } while (uVar8 < *(uint *)&self->field_0x8);
                    }
                    piVar11 = (int *)(local_88 + local_9c * 4);
                    *piVar11 = *piVar11 + *(int *)(local_88 + local_8c * 4);
                    *(undefined4 *)(local_88 + local_8c * 4) = 0;
                  }
                  memcpy(*(void **)(extraout_ECX_02 + 0x10),*(void **)&local_b8->field_0x10,
                         *(int *)((int)&local_b8->field_0x8 + 4) << 2);
                  pCVar3 = local_a8;
                  memcpy((void *)(*(int *)(extraout_ECX_02 + 0x10) +
                                 *(int *)((int)&local_b8->field_0x8 + 4) * 4),
                         *(void **)&local_a8->field_0x10,
                         *(int *)((int)&local_a8->field_0x8 + 4) << 2);
                  if ((*(uint *)pCVar3->pad_0x0 & 0xf0000000) == 0x10000000) {
                    memcpy(*(void **)(extraout_ECX_02 + 8),local_6c,(local_c0 + local_c4) * 4);
                  }
                  uVar8 = *(uint *)pCVar3->pad_0x0 & 0xf0000000;
                  if (uVar8 == 0x20000000) {
                    sVar15 = (local_c0 + local_c4) * 4;
                    puVar5 = local_6c;
                    if (local_a4 != (uint *)0x0) {
                      puVar5 = local_3c;
                    }
                    memcpy(*(void **)(extraout_ECX_02 + 8),puVar5,sVar15);
                    puVar5 = local_5c;
                    if (local_a4 != (uint *)0x0) {
                      puVar5 = local_4c;
                    }
                    pvVar6 = (void *)(*(int *)(extraout_ECX_02 + 8) + sVar15);
LAB_1019fdf0:
                    memcpy(pvVar6,puVar5,sVar15);
                  }
                  else if (uVar8 == 0x30000000) {
                    sVar15 = (local_c0 + local_c4) * 4;
                    memcpy(*(void **)(extraout_ECX_02 + 8),local_6c,sVar15);
                    memcpy((void *)(*(int *)(extraout_ECX_02 + 8) + sVar15),local_5c,sVar15);
                    puVar5 = local_2c;
                    pvVar6 = (void *)(*(int *)(extraout_ECX_02 + 8) + (local_c0 + local_c4) * 8);
                    goto LAB_1019fdf0;
                  }
                  local_9c = *(uint *)(local_b0->pad_0x0 + 4) /
                             (*(uint *)local_b0->pad_0x0 & 0xfffff);
                  SwizzleParameter(self,*(uint **)(extraout_ECX_02 + 0x10),local_1c,
                                   local_c0 + local_c4,1);
                  uVar8 = 0;
                  if (local_9c != 0) {
                    do {
                      SwizzleParameter(self,(uint *)(*(int *)(extraout_ECX_02 + 8) +
                                                    *(int *)(extraout_ECX_02 + 0xc) * uVar8 * 4),
                                       local_1c,local_c0 + local_c4,0);
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < local_9c);
                  }
                  if (local_7c != (CInstruction *)0x0) {
                    CInstruction___scalar_deleting_destructor_(local_7c,(uint)local_7c);
                  }
                  *(uint *)(*(int *)&self->field_0x18 + (int)local_98 * 4) = extraout_ECX_02;
                  *(undefined4 *)local_b0->pad_0x0 = 0;
                  *(undefined4 *)(local_b0->pad_0x0 + 4) = 0;
                  *(undefined4 *)((int)&local_b0->field_0x8 + 4) = 0;
                  pCVar3 = *(CInstruction **)((int)&self->field_0x8 + 4);
                  if (pCVar3 <= local_90) {
LAB_1019ff1b:
                    ReadWriteInfo(self);
                    local_78 = 1;
                    pCVar10 = (CInstruction *)((int)&local_94[-1].field_0x70 + 7);
                    goto LAB_1019fbf8;
                  }
                  iVar16 = (int)pCVar3 - (int)local_90;
                  local_7c = operator_new(unaff_EDI,unaff_ESI);
                  if (local_7c != (CInstruction *)0x0) {
                    sVar15 = iVar16 * 4;
                    memcpy(local_7c,(void *)(*(int *)&self->field_0x18 + (int)local_90 * 4),sVar15);
                    memmove((void *)(*(int *)&self->field_0x18 + (int)(iVar16 + (int)local_98) * 4),
                            (void *)(*(int *)&self->field_0x18 + (int)local_98 * 4),
                            ((int)local_90 - (int)local_98) * 4);
                    pCVar3 = local_7c;
                    memcpy((void *)(*(int *)&self->field_0x18 + (int)local_98 * 4),local_7c,sVar15);
                    BasePrivate__Delete(pCVar3);
                    goto LAB_1019ff1b;
                  }
                  goto LAB_1019ff47;
                }
LAB_1019ff38:
                pCVar3 = local_a0;
                goto LAB_1019f809;
              }
LAB_1019fbf4:
              pCVar10 = local_bc;
            }
          }
        }
LAB_1019fbf8:
        local_90 = *(CInstruction **)((int)&self->field_0x8 + 4);
        local_bc = (CInstruction *)(pCVar10->pad_0x0 + 1);
      } while (local_bc < local_90);
    }
    local_bc = (CInstruction *)(uint)(local_78 == 0);
  }
  goto LAB_1019ff47;
LAB_1019fbe7:
  pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 1);
  local_98 = pCVar12;
  if (pCVar4 <= pCVar12) goto LAB_1019fbf4;
  goto LAB_1019f63b;
LAB_1019f809:
  CInstruction___scalar_deleting_destructor_(pCVar3,uVar2);
LAB_1019ff47:
  BasePrivate__Delete(local_74);
LAB_1019ff54:
  lVar7 = __security_check_cookie(local_c ^ (uint)&local_c4);
  return lVar7;
}

// ==========================================================================
// SplitRegisters
// Address: 1019ff6f   Size: 588 bytes
// Mangled: ?SplitRegisters@CProgram@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_SplitRegisters(int) */

long __thiscall D3DXShader_CProgram_SplitRegisters(CProgram *self,int param_1)

{
  CInstruction *this_00;
  int iVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_18;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  bVar4 = false;
  uVar10 = 0;
  local_8 = 0;
  iVar5 = *(int *)&self->field_0x8;
  if (iVar5 != 0) {
    piVar7 = *(int **)((int)&self->field_0x10 + 4);
    do {
      if ((*(int *)&self->field_0x88 == *(int *)(*piVar7 + 4)) &&
         (uVar9 = *(uint *)(*piVar7 + 0xc), uVar10 <= uVar9)) {
        uVar10 = uVar9 + 1;
      }
      piVar7 = piVar7 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_8 = uVar10;
  }
  ReadWriteInfo(self);
  local_18 = 0;
  uVar10 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + local_18 * 4);
      uVar10 = *(uint *)this_00->pad_0x0;
      if ((uVar10 & 0xfff00000) != 0) {
        *(undefined4 *)((int)&this_00->field_0x20 + 4) = 0;
        uVar10 = *(uint *)(this_00->pad_0x0 + 4) / (uVar10 & 0xfffff);
        local_c = 0;
        if (uVar10 != 0) {
          do {
            uVar9 = local_c;
            uVar6 = CInstruction__GetInputs(this_00,local_c,&local_10);
            iVar5 = *(int *)((int)&self->field_0x10 + 4);
            iVar1 = *(int *)(iVar5 + *local_10 * 4);
            if (*(int *)&self->field_0x88 == *(int *)(iVar1 + 4)) {
              uVar8 = 1;
              if (1 < uVar6) {
                do {
                  iVar2 = *(int *)(iVar5 + local_10[uVar8] * 4);
                  if ((*(int *)&self->field_0x88 == *(int *)(iVar2 + 4)) &&
                     (*(int *)(iVar2 + 0x48) != *(int *)(iVar1 + 0x48))) break;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar6);
                uVar9 = local_c;
              }
              if (uVar8 != uVar6) {
                uVar8 = 0;
                if (uVar6 != 0) {
                  do {
                    iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_10[uVar8] * 4);
                    if (*(int *)&self->field_0x88 == *(int *)(iVar5 + 4)) {
                      *(undefined4 *)
                       (*(int *)(*(int *)&self->field_0x18 + *(int *)(iVar5 + 0x48) * 4) + 0x24) = 1
                      ;
                    }
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < uVar6);
                  uVar9 = local_c;
                }
              }
            }
            local_c = uVar9 + 1;
          } while (local_c < uVar10);
        }
      }
      uVar10 = *(uint *)((int)&self->field_0x8 + 4);
      local_18 = local_18 + 1;
    } while (local_18 < uVar10);
  }
  local_10 = (uint *)0x0;
  if (uVar10 != 0) {
    do {
      puVar3 = *(uint **)(*(int *)&self->field_0x18 + (int)local_10 * 4);
      if ((((*puVar3 & 0xfff00000) != 0) && (puVar3[9] == 0)) &&
         (piVar7 = (int *)puVar3[4],
         *(int *)&self->field_0x88 ==
         *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar7 * 4) + 4))) {
        uVar10 = puVar3[3];
        uVar9 = 0;
        if (param_1 == 0) {
          if (uVar10 != 0) {
            do {
              if (*(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar7 * 4) + 0x10) == 0
                 ) break;
              uVar9 = uVar9 + 1;
              piVar7 = piVar7 + 1;
            } while (uVar9 < uVar10);
          }
          if (uVar10 <= uVar9) {
            uVar9 = 0;
            if (uVar10 != 0) {
              do {
                iVar5 = uVar9 * 4;
                uVar9 = uVar9 + 1;
                *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                  *(int *)(puVar3[4] + iVar5) * 4) + 0xc) = local_8;
              } while (uVar9 < puVar3[3]);
            }
            goto LAB_101a0192;
          }
        }
        else {
          if (uVar10 != 0) {
            do {
              if (uVar9 != *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *piVar7 * 4) +
                                    0x10)) break;
              uVar9 = uVar9 + 1;
              piVar7 = piVar7 + 1;
            } while (uVar9 < uVar10);
          }
          if (uVar9 != uVar10) {
            uVar9 = 0;
            if (uVar10 != 0) {
              do {
                *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                  *(int *)(puVar3[4] + uVar9 * 4) * 4) + 0xc) = local_8;
                *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                  *(int *)(puVar3[4] + uVar9 * 4) * 4) + 0x10) = uVar9;
                uVar9 = uVar9 + 1;
              } while (uVar9 < puVar3[3]);
            }
LAB_101a0192:
            local_8 = local_8 + 1;
            bVar4 = true;
          }
        }
      }
      local_10 = (uint *)((int)local_10 + 1);
    } while (local_10 < *(uint **)((int)&self->field_0x8 + 4));
  }
  return (uint)!bVar4;
}

// ==========================================================================
// VectorizeLiterals
// Address: 101a01c1   Size: 1510 bytes
// Mangled: ?VectorizeLiterals@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_VectorizeLiterals(void) */

long __thiscall D3DXShader_CProgram_VectorizeLiterals(CProgram *self)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  CInstruction *this_00;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  uint *puVar10;
  undefined1 *puVar11;
  uint unaff_EDI;
  uint uVar12;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint *local_58;
  uint *local_54;
  uint *local_50;
  CInstruction *local_4c;
  uint *local_48;
  uint local_44;
  uint *local_40;
  uint *local_3c;
  uint local_38 [4];
  uint local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  puVar10 = (uint *)0x0;
  iVar6 = *(int *)&self->field_0x4;
  local_58 = (uint *)&self->field_0x10;
  local_48 = (uint *)0x0;
  if (iVar6 != 0) {
    piVar4 = (int *)*local_58;
    do {
      iVar1 = *piVar4;
      if (((*(uint *)(iVar1 + 4) & 0x100) != 0) && ((*(uint *)(iVar1 + 4) & 0xc00) != 0)) {
        puVar10 = (uint *)((int)puVar10 + *(int *)(iVar1 + 8));
      }
      piVar4 = piVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_48 = puVar10;
  }
  puVar11 = (undefined1 *)((int)local_48 + *(int *)((int)&self->field_0x8 + 4) * 2);
  local_50 = operator_new(unaff_EDI,unaff_ESI);
  if (local_50 != (uint *)0x0) {
    memset(local_50,0xff,(int)puVar11 * 0x10);
    bVar3 = false;
    IdentityRemap(self);
    uVar12 = 0;
    if (*(int *)&self->field_0x4 != 0) {
      do {
        local_44 = *(uint *)(*(int *)(*local_58 + uVar12 * 4) + 4);
        if (((local_44 & 0x100) != 0) && ((local_44 & 0xc00) != 0)) {
          local_3c = (uint *)0x0;
          if (local_48 != (uint *)0x0) {
            local_40 = *(uint **)&self->field_0x8;
            do {
              puVar10 = (uint *)0x0;
              if (local_40 != (uint *)0x0) {
                local_54 = *(uint **)((int)&self->field_0x10 + 4);
                do {
                  uVar7 = local_54[(int)puVar10];
                  if ((((*(uint *)(uVar7 + 4) == uVar12) && (*(int *)(uVar7 + 8) == -1)) &&
                      (local_50[*(int *)(uVar7 + 0x10) +
                                (int)(*(int *)(uVar7 + 0xc) + (int)local_3c) * 4] != 0xffffffff)) &&
                     (((local_44 & 0x800) != 0 ||
                      (*(double *)(uVar7 + 0x20) !=
                       *(double *)
                        (local_54[local_50[*(int *)(uVar7 + 0x10) +
                                           (int)(*(int *)(uVar7 + 0xc) + (int)local_3c) * 4]] + 0x20
                        ))))) break;
                  puVar10 = (uint *)((int)puVar10 + 1);
                } while (puVar10 < local_40);
              }
            } while ((puVar10 != local_40) &&
                    (local_3c = (uint *)((int)local_3c + 1), local_3c < local_48));
          }
          uVar7 = 0;
          if ((local_44 & 0x800) == 0) {
            if (*(int *)&self->field_0x8 != 0) {
              do {
                iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar7 * 4);
                if (*(uint *)(iVar6 + 4) == uVar12) {
                  puVar11 = (undefined1 *)((int)local_3c + *(int *)(iVar6 + 0xc));
                  *(undefined1 **)(iVar6 + 0xc) = puVar11;
                  if (*(int *)(iVar6 + 8) == -1) {
                    iVar1 = *(int *)(iVar6 + 0x10) + (int)puVar11 * 4;
                    if (local_50[iVar1] == 0xffffffff) {
                      local_50[iVar1] = uVar7;
                    }
                    else {
                      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)((int)&self->field_0x70 + 4);
                      bVar3 = true;
                      *(uint *)(iVar6 + 0x30) = local_50[iVar1];
                    }
                  }
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < *(uint *)&self->field_0x8);
            }
          }
          else if (*(int *)&self->field_0x8 != 0) {
            do {
              iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar7 * 4);
              if (*(uint *)(iVar6 + 4) == uVar12) {
                local_50[*(int *)(iVar6 + 0x10) + (int)(*(int *)(iVar6 + 0xc) + (int)local_3c) * 4]
                     = uVar7;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(uint *)&self->field_0x8);
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)&self->field_0x4);
      if (bVar3) {
        RemapArguments(self);
      }
    }
    uVar12 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar12 * 4);
        if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar6 + 4) * 4) + 4) & 0xd00)
            == 0x100) {
          *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)&self->field_0x78;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)&self->field_0x8);
    }
    local_60 = 0;
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      do {
        local_4c = *(CInstruction **)(*(int *)&self->field_0x18 + local_60 * 4);
        if ((*(uint *)GhidraSub(&(local_4c), 0x0, 8) & 0xfff00000) != 0) {
          local_48 = (uint *)0x0;
          local_5c = 0;
          local_28[4] = 0xffffffff;
          local_28[5] = 0xffffffff;
          local_28[6] = 0xffffffff;
          local_28[7] = 0xffffffff;
          local_28[0] = 0;
          local_28[1] = 0;
          local_28[2] = 0;
          local_28[3] = 0;
          local_44 = CInstruction__GetInputs(local_4c,0,&local_3c);
          this_00 = local_4c;
          if (local_44 != 0) {
            iVar6 = *(int *)((int)&self->field_0x10 + 4);
            local_40 = local_38;
            do {
              iVar1 = *(int *)(iVar6 + *local_3c * 4);
              if ((*(int *)&self->field_0x78 == *(int *)(iVar1 + 4)) && (*(int *)(iVar1 + 8) == -1))
              {
                uVar7 = 1;
                uVar12 = (~*(uint *)(self->pad_0x40 + 0x2c) & 4) >> 2;
                *local_40 = uVar12;
                if (1 < local_44) {
                  do {
                    if (uVar12 == 0) break;
                    iVar6 = *(int *)((int)&self->field_0x10 + 4);
                    if (*(double *)(*(int *)(iVar6 + *local_3c * 4) + 0x20) !=
                        *(double *)(*(int *)(iVar6 + local_3c[uVar7] * 4) + 0x20)) {
                      uVar12 = 0;
                      *local_40 = 0;
                    }
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < local_44);
                }
                uVar12 = 0;
                if (local_44 != 0) {
                  iVar6 = *(int *)((int)&self->field_0x10 + 4);
                  puVar10 = local_48;
                  do {
                    puVar8 = (uint *)0x0;
                    if (puVar10 != (uint *)0x0) {
                      do {
                        if (*(double *)
                             (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                      local_28[(int)(puVar8 + 1)] * 4) + 0x20) ==
                            *(double *)(*(int *)(iVar6 + local_3c[uVar12] * 4) + 0x20)) break;
                        puVar8 = (uint *)((int)puVar8 + 1);
                      } while (puVar8 < local_48);
                      if (puVar8 == (uint *)&DAT_00000004) goto LAB_101a05dc;
                      puVar10 = local_48;
                    }
                    if (puVar8 == puVar10) {
                      local_28[(int)(puVar10 + 1)] = local_3c[uVar12];
                      puVar10 = (uint *)((int)puVar10 + 1);
                      local_48 = puVar10;
                    }
                    if (*local_40 == 0) {
                      local_28[(int)puVar8] = local_28[(int)puVar8] | 1 << (uVar12 & 0x1f);
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < local_44);
                }
                iVar6 = *(int *)((int)&self->field_0x10 + 4);
                this_00 = local_4c;
              }
              local_40 = local_40 + 1;
              local_5c = local_5c + 1;
              local_44 = CInstruction__GetInputs(this_00,local_5c,&local_3c);
            } while (local_44 != 0);
          }
          lVar5 = CompactLiterals(self,local_50,local_28 + 4,local_28);
          if (lVar5 < 0) {
LAB_101a05dc:
            uVar12 = 0;
            while (uVar7 = CInstruction__GetInputs(local_4c,uVar12,&local_58), uVar7 != 0) {
              local_44 = 4;
              if (uVar7 < 4) {
                local_44 = uVar7;
              }
              iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *local_58 * 4);
              if ((*(int *)&self->field_0x78 == *(int *)(iVar6 + 4)) && (*(int *)(iVar6 + 8) == -1))
              {
                local_64 = 0;
                if (local_44 != 0) {
                  puVar10 = local_58;
                  puVar8 = local_28 + 4;
                  for (uVar7 = local_44; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *puVar8 = *puVar10;
                    puVar10 = puVar10 + 1;
                    puVar8 = puVar8 + 1;
                  }
                  do {
                    local_28[local_64] = 1 << ((byte)local_64 & 0x1f);
                    local_64 = local_64 + 1;
                  } while (local_64 < local_44);
                }
                if (local_44 < 4) {
                  uVar7 = local_44 * -4 + 0x10;
                  uVar9 = uVar7 >> 2;
                  puVar10 = local_28 + local_44 + 4;
                  for (uVar7 = uVar7 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *puVar10 = 0xffffffff;
                    puVar10 = puVar10 + 1;
                  }
                  puVar10 = local_28 + local_44;
                  for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                    *puVar10 = 0;
                    puVar10 = puVar10 + 1;
                  }
                }
                lVar5 = CompactLiterals(self,local_50,local_28 + 4,local_28);
                if (lVar5 < 0) goto LAB_101a078c;
                CompactLiterals_Remap(self,local_28 + 4,local_58,local_44);
              }
              uVar12 = uVar12 + 1;
            }
          }
          else {
            uVar12 = 0;
            while (uVar7 = CInstruction__GetInputs(this_00,uVar12,&local_54), uVar7 != 0) {
              iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *local_54 * 4);
              if ((*(int *)&self->field_0x78 == *(int *)(iVar6 + 4)) && (*(int *)(iVar6 + 8) == -1))
              {
                CompactLiterals_Remap(self,local_28 + 4,local_54,uVar7);
              }
              uVar12 = uVar12 + 1;
              this_00 = local_4c;
            }
            bVar3 = true;
          }
        }
        local_60 = local_60 + 1;
      } while (local_60 < *(uint *)((int)&self->field_0x8 + 4));
    }
    bVar2 = false;
    uVar12 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar12 * 4);
        if ((*(int *)&self->field_0x78 == *(int *)(iVar6 + 4)) && (*(int *)(iVar6 + 0xc) == -1)) {
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)((int)&self->field_0x70 + 4);
        }
        else if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar6 + 4) * 4) + 4) &
                 0x940) == 0x140) {
          *(int *)(iVar6 + 4) = *(int *)&self->field_0x78;
          if (*(int *)(iVar6 + 8) != -1) {
            bVar2 = true;
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)&self->field_0x8);
    }
    puVar10 = (uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)&self->field_0x78 * 4) + 4);
    *puVar10 = *puVar10 | 0x40;
    if (bVar2) {
      puVar10 = (uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)&self->field_0x78 * 4) + 4);
      *puVar10 = *puVar10 | 0x400;
    }
    uVar12 = 0;
    *(undefined4 *)(*(int *)(*(int *)&self->field_0x10 + *(int *)&self->field_0x78 * 4) + 8) = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar12 * 4);
        if ((*(int *)&self->field_0x78 == *(int *)(iVar6 + 4)) && (*(int *)(iVar6 + 8) == -1)) {
          iVar1 = *(int *)(*(int *)&self->field_0x10 + *(int *)&self->field_0x78 * 4);
          if (*(uint *)(iVar1 + 8) <= *(uint *)(iVar6 + 0xc)) {
            *(uint *)(iVar1 + 8) = *(uint *)(iVar6 + 0xc) + 1;
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)&self->field_0x8);
    }
    if (bVar3) {
      RemoveDuplicateArguments(self);
    }
    *(undefined4 *)((int)&self->field_0xd8 + 4) = 1;
LAB_101a078c:
    BasePrivate__Delete(local_50);
  }
  lVar5 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return lVar5;
}

// ==========================================================================
// ReorderInstructions
// Address: 101a07ad   Size: 917 bytes
// Mangled: ?ReorderInstructions@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_ReorderInstructions(void) */

long __thiscall D3DXShader_CProgram_ReorderInstructions(CProgram *self)

{
  int iVar1;
  uint *puVar2;
  long lVar3;
  _func_int_uint_uint_void_ptr *p_Var4;
  uint uVar5;
  _func_int_uint_uint_void_ptr *p_Var6;
  uint uVar7;
  undefined4 *puVar8;
  _func_int_uint_uint_void_ptr *p_Var9;
  uint uVar10;
  undefined4 *puVar11;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined1 local_74 [84];
  uint local_20;
  _func_int_uint_uint_void_ptr *local_1c;
  _func_int_uint_uint_void_ptr *local_18;
  _func_int_uint_uint_void_ptr *local_14;
  void *local_10;
  uint *local_c;
  undefined4 *local_8;
  
  local_10 = (void *)0x0;
  local_c = (uint *)0x0;
  local_8 = (undefined4 *)0x0;
  lVar3 = CompactInstructions(self);
  puVar11 = (undefined4 *)0x0;
  if ((lVar3 < 0) || (lVar3 = ParentChildInfo(self), lVar3 < 0)) goto LAB_101a0b1f;
  if (((*(uint *)(self->pad_0x40 + 0x2c) & 0xc000000) != 0) &&
     (uVar5 = 0, *(int *)((int)&self->field_0x8 + 4) != 0)) {
    do {
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(*(int *)(*(int *)&self->field_0x18 + iVar1) + 0x2c) = 0;
      uVar7 = *(uint *)((int)&self->field_0x8 + 4);
    } while (uVar5 < uVar7);
    while (uVar7 != 0) {
      uVar7 = uVar7 - 1;
      puVar2 = *(uint **)(*(int *)&self->field_0x18 + uVar7 * 4);
      uVar5 = *puVar2 & 0xfff00000;
      if (uVar5 != 0) {
        uVar10 = puVar2[0xb];
        if (((*puVar2 & 0xf0000000) == 0x60000000) || (uVar5 == 0x11000000)) {
          uVar5 = uVar10 + 1;
          uVar10 = uVar10 + 2;
          puVar2[0xb] = uVar5;
        }
        if (puVar2[5] != 0) {
          uVar5 = 0;
          do {
            iVar1 = *(int *)(*(int *)&self->field_0x18 + *(int *)(puVar2[6] + uVar5 * 4) * 4);
            if (*(uint *)(iVar1 + 0x2c) < uVar10) {
              *(uint *)(iVar1 + 0x2c) = uVar10;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < puVar2[5]);
        }
      }
    }
  }
  local_1c = (_func_int_uint_uint_void_ptr *)0x0;
  local_18 = *(_func_int_uint_uint_void_ptr **)((int)&self->field_0x8 + 4);
  local_14 = (_func_int_uint_uint_void_ptr *)0x0;
  if (local_18 != (_func_int_uint_uint_void_ptr *)0x0) {
    do {
      puVar2 = *(uint **)(*(int *)&self->field_0x18 + (int)local_1c * 4);
      uVar5 = *puVar2 & 0xfff00000;
      if (uVar5 != 0) {
        uVar7 = *(uint *)puVar2[4];
        iVar1 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar7 * 4);
        if ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 8) == 0)
        {
          if (((uVar5 == 0x20700000) || (uVar5 == 0x20800000)) || (uVar5 == 0x11500000)) {
            uVar7 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)puVar2[2] * 4)
                             + 0x14);
          }
          else {
            uVar7 = *(uint *)(iVar1 + 0x14);
          }
        }
        if (uVar7 != 0xffffffff) {
          local_14 = (_func_int_uint_uint_void_ptr *)0x1;
        }
        puVar2[0xd] = uVar7;
      }
      local_18 = *(_func_int_uint_uint_void_ptr **)((int)&self->field_0x8 + 4);
      local_1c = local_1c + 1;
    } while (local_1c < local_18);
  }
  p_Var9 = local_18;
  if ((*(byte *)((int)&self->field_0xc8 + 4) & 4) != 0) {
    return 1;
  }
  if (local_14 == (_func_int_uint_uint_void_ptr *)0x0) {
    p_Var4 = (_func_int_uint_uint_void_ptr *)0x0;
    local_14 = (_func_int_uint_uint_void_ptr *)0x0;
    local_10 = operator_new(unaff_EDI,unaff_ESI);
    if (((local_10 != (void *)0x0) &&
        (local_c = operator_new(unaff_EDI,unaff_ESI), local_c != (uint *)0x0)) &&
       (local_8 = operator_new(unaff_EDI,unaff_ESI), local_8 != (undefined4 *)0x0)) {
      p_Var6 = (_func_int_uint_uint_void_ptr *)0x0;
      if (p_Var9 != (_func_int_uint_uint_void_ptr *)0x0) {
        do {
          puVar2 = *(uint **)(*(int *)&self->field_0x18 + (int)p_Var6 * 4);
          puVar2[9] = 0;
          puVar2[0xe] = 0xffffffff;
          if (((*puVar2 & 0xfff00000) != 0) && (puVar2[7] == 0)) {
            *(_func_int_uint_uint_void_ptr **)((int)local_10 + (int)p_Var4 * 4) = p_Var6;
            p_Var4 = p_Var4 + 1;
          }
          p_Var6 = p_Var6 + 1;
        } while (p_Var6 < p_Var9);
        local_14 = p_Var4;
      }
      local_20 = 0;
      local_1c = (_func_int_uint_uint_void_ptr *)0x0;
      if (p_Var4 != (_func_int_uint_uint_void_ptr *)0x0) {
        do {
          lVar3 = ReorderInstructions(self,*(uint *)((int)local_10 + (int)local_1c * 4),local_c,
                                      &local_20);
          if (lVar3 < 0) goto LAB_101a0b1c;
          local_1c = local_1c + 1;
        } while (local_1c < local_14);
      }
      if (p_Var9 != (_func_int_uint_uint_void_ptr *)0x0) {
        local_20 = (int)local_c - (int)local_8;
        puVar11 = local_8;
        do {
          *puVar11 = *(undefined4 *)
                      (*(int *)&self->field_0x18 + *(int *)((int)puVar11 + local_20) * 4);
          puVar11 = puVar11 + 1;
          p_Var9 = p_Var9 + -1;
        } while (p_Var9 != (_func_int_uint_uint_void_ptr *)0x0);
        p_Var9 = local_18;
      }
      memcpy(*(void **)&self->field_0x18,local_8,(int)p_Var9 << 2);
      puVar11 = local_8;
LAB_101a0b13:
      lVar3 = 0;
      goto LAB_101a0b1f;
    }
LAB_101a0b17:
    lVar3 = -0x7ff8fff2;
  }
  else {
    local_c = operator_new(unaff_EDI,unaff_ESI);
    if ((local_c == (uint *)0x0) ||
       (local_8 = operator_new(unaff_EDI,unaff_ESI), local_8 == (undefined4 *)0x0))
    goto LAB_101a0b17;
    lVar3 = ReadWriteInfo(self);
    puVar2 = local_c;
    if (-1 < lVar3) {
      p_Var4 = (_func_int_uint_uint_void_ptr *)0x0;
      if (p_Var9 != (_func_int_uint_uint_void_ptr *)0x0) {
        do {
          local_c[(int)p_Var4] = (uint)p_Var4;
          p_Var4 = p_Var4 + 1;
        } while (p_Var4 < p_Var9);
      }
      HeapSort(p_Var9,(uint *)self,unaff_EDI,unaff_ESI);
      puVar11 = local_8;
      if (p_Var9 != (_func_int_uint_uint_void_ptr *)0x0) {
        puVar8 = local_8;
        local_1c = p_Var9;
        do {
          local_1c = local_1c + -1;
          *puVar8 = *(undefined4 *)
                     (*(int *)&self->field_0x18 +
                     *(int *)(((int)puVar2 - (int)local_8) + (int)puVar8) * 4);
          puVar8 = puVar8 + 1;
        } while (local_1c != (_func_int_uint_uint_void_ptr *)0x0);
        local_1c = (_func_int_uint_uint_void_ptr *)0x0;
        p_Var9 = local_18;
      }
      memcpy(*(void **)&self->field_0x18,local_8,(int)p_Var9 << 2);
      lVar3 = ParentChildInfo(self);
      if (lVar3 < 0) goto LAB_101a0b1f;
      GhidraSub(&(local_74), 0, 4) = &CTReorderInstructions___vftable_;
      GhidraSub(&(local_74), 4, 4) = self;
      lVar3 = CTReorderInstructions__Apply((CTReorderInstructions *)local_74,1);
      if (lVar3 < 0) goto LAB_101a0b1f;
      goto LAB_101a0b13;
    }
  }
LAB_101a0b1c:
  puVar11 = local_8;
LAB_101a0b1f:
  BasePrivate__Delete(local_10);
  BasePrivate__Delete(local_c);
  BasePrivate__Delete(puVar11);
  return lVar3;
}

// ==========================================================================
// SeparatePhases_Phases
// Address: 101a0b48   Size: 154 bytes
// Mangled: ?SeparatePhases_Phases@CProgram@D3DXShader@@AAEIXZ
// ==========================================================================
/* private: unsigned int __thiscall D3DXShader_CProgram_SeparatePhases_Phases(void) */

uint __thiscall D3DXShader_CProgram_SeparatePhases_Phases(CProgram *self)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if ((*(uint *)(self->pad_0x40 + 0x2c) & 0x4000000) == 0) {
    if ((*(uint *)(self->pad_0x40 + 0x2c) & 0x8000000) != 0) {
      uVar1 = *(uint *)((int)&self->field_0x8 + 4);
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar3 = *(uint *)(*(int *)(*(int *)&self->field_0x18 + uVar4 * 4) + 0x2c);
          if ((uVar3 & 1) != 0) {
            uVar5 = uVar5 + 1;
            if ((uVar4 + 1 < uVar1) &&
               (uVar3 == *(uint *)(*(int *)(*(int *)&self->field_0x18 + 4 + uVar4 * 4) + 0x2c))) {
              uVar4 = uVar4 + 1;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
    }
  }
  else {
    uVar1 = *(uint *)((int)&self->field_0x8 + 4);
    if (uVar1 == 0) {
      return 0;
    }
    piVar2 = *(int **)&self->field_0x18;
    uVar4 = 1;
    uVar5 = ~*(uint *)(*piVar2 + 0x2c) & 1;
    if (1 < uVar1) {
      do {
        if (((*(uint *)(piVar2[uVar4] + 0x2c) & 1) != 0) &&
           (*(uint *)(piVar2[uVar4] + 0x2c) != *(uint *)(piVar2[uVar4 - 1] + 0x2c))) {
          uVar5 = uVar5 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return uVar5;
}

// ==========================================================================
// SeparatePhases_MoveTex
// Address: 101a0be8   Size: 417 bytes
// Mangled: ?SeparatePhases_MoveTex@CProgram@D3DXShader@@AAEHI@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_SeparatePhases_MoveTex(unsigned int) */

int __thiscall D3DXShader_CProgram_SeparatePhases_MoveTex(CProgram *self,uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint local_14;
  uint local_10;
  int local_c;
  
  iVar4 = param_1 * 4;
  iVar1 = *(int *)(iVar4 + *(int *)&self->field_0x18);
  uVar6 = *(uint *)(iVar1 + 0x2c);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  local_10 = param_1;
  if (param_1 != 0) {
    piVar5 = (int *)(*(int *)&self->field_0x18 + -4 + iVar4);
    do {
      if (*(uint *)(*piVar5 + 0x2c) <= uVar6) break;
      piVar5 = piVar5 + -1;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  local_c = local_10 * 4;
  uVar6 = param_1 - local_10 >> 1;
  if (uVar6 != 0) {
    do {
      iVar2 = *(int *)&self->field_0x18;
      iVar4 = iVar4 + -4;
      uVar3 = *(undefined4 *)(local_c + iVar2);
      *(undefined4 *)(local_c + iVar2) = *(undefined4 *)(iVar4 + iVar2);
      *(undefined4 *)(iVar4 + *(int *)&self->field_0x18) = uVar3;
      local_c = local_c + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    local_c = local_10 << 2;
  }
  local_14 = local_10;
  if (local_10 != 0) {
    piVar5 = (int *)(*(int *)&self->field_0x18 + local_c + -4);
    uVar6 = *(uint *)(iVar1 + 0x2c);
    if (*(uint *)(*piVar5 + 0x2c) < uVar6) {
      local_14 = local_10 - 1;
      goto LAB_101a0d18;
    }
    do {
      if (uVar6 != *(uint *)(*piVar5 + 0x2c)) break;
      piVar5 = piVar5 + -1;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  uVar6 = local_10 - local_14 >> 1;
  if (uVar6 != 0) {
    iVar4 = local_14 << 2;
    local_c = local_10 << 2;
    do {
      iVar1 = *(int *)&self->field_0x18;
      uVar3 = *(undefined4 *)(iVar1 + iVar4);
      *(undefined4 *)(iVar1 + iVar4) = *(undefined4 *)(iVar1 + -4 + local_c);
      iVar4 = iVar4 + 4;
      *(undefined4 *)(local_c + -4 + *(int *)&self->field_0x18) = uVar3;
      local_c = local_c + -4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
LAB_101a0d18:
  if (local_14 == local_10) {
    return 0;
  }
  uVar6 = param_1 - local_14 >> 1;
  if (uVar6 != 0) {
    iVar4 = local_14 << 2;
    local_10 = param_1 << 2;
    do {
      iVar1 = *(int *)&self->field_0x18;
      uVar3 = *(undefined4 *)(iVar1 + iVar4);
      *(undefined4 *)(iVar1 + iVar4) = *(undefined4 *)(iVar1 + -4 + local_10);
      iVar4 = iVar4 + 4;
      *(undefined4 *)(local_10 + -4 + *(int *)&self->field_0x18) = uVar3;
      local_10 = local_10 + -4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  iVar4 = *(int *)&self->field_0x18;
  uVar3 = *(undefined4 *)(iVar4 + -4 + param_1 * 4);
  *(undefined4 *)(iVar4 + -4 + param_1 * 4) = *(undefined4 *)(iVar4 + param_1 * 4);
  *(undefined4 *)(*(int *)&self->field_0x18 + param_1 * 4) = uVar3;
  return 1;
}

// ==========================================================================
// SeparatePhases
// Address: 101a0d8f   Size: 556 bytes
// Mangled: ?SeparatePhases@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_SeparatePhases(void) */

long __thiscall D3DXShader_CProgram_SeparatePhases(CProgram *self)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  CProgram *extraout_ECX_01;
  CProgram *extraout_ECX_02;
  CProgram *pCVar4;
  CProgram *pCVar5;
  uint unaff_EBX;
  uint uVar6;
  CD3DXNEW *unaff_EDI;
  size_t sVar7;
  uint uVar8;
  _D3DXCP_DATA local_7c [100];
  CProgram *local_18;
  uint local_14;
  CProgram *local_10;
  uint local_c;
  void *local_8;
  
  local_8 = (void *)0x0;
  if ((*(uint *)(self->pad_0x40 + 0x2c) & 0xc000000) == 0) {
    return 1;
  }
  local_18 = self;
  lVar2 = CompactInstructions(self);
  if (lVar2 < 0) {
    return lVar2;
  }
  lVar2 = CompactPool_Begin(self,local_7c,*(uint *)&self->field_0x88,
                            *(int *)((int)&self->field_0x28 + 4) - 1);
  pCVar4 = extraout_ECX;
  if (lVar2 < 0) {
LAB_101a0deb:
    CompactPool_End(pCVar4,local_7c);
    lVar2 = CompactPool_Begin(self,local_7c,*(uint *)&self->field_0x88,
                              *(uint *)((int)&self->field_0x28 + 4));
    pCVar4 = extraout_ECX_01;
    if (lVar2 < 0) goto LAB_101a0fa2;
    lVar2 = CompactPool_Process(self,local_7c,0);
    pCVar4 = extraout_ECX_02;
    if (lVar2 < 0) goto LAB_101a0fa2;
  }
  else {
    lVar2 = CompactPool_Process(self,local_7c,0);
    pCVar4 = extraout_ECX_00;
    if (lVar2 < 0) goto LAB_101a0deb;
  }
  sVar7 = 4;
  local_8 = operator_new(unaff_EBX,unaff_EDI);
  if (local_8 == (void *)0x0) {
    lVar2 = -0x7ff8fff2;
    pCVar4 = (CProgram *)0x0;
  }
  else {
    memcpy(local_8,*(void **)&self->field_0x18,*(int *)((int)&self->field_0x8 + 4) << 2);
    local_c = SeparatePhases_Phases(self);
    local_10 = (CProgram *)0x0;
    pCVar5 = (CProgram *)0x0;
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      do {
        pCVar4 = local_10;
        if ((*(byte *)(*(int *)(*(int *)&self->field_0x18 + -4 + sVar7) + 0x2c) & 1) != 0) {
          while ((pCVar4 != (CProgram *)0x0 &&
                 (iVar3 = SeparatePhases_MoveTex(self,(uint)pCVar4), iVar3 != 0))) {
            local_14 = SeparatePhases_Phases(self);
            if ((local_14 <= local_c) &&
               (((local_14 != local_c ||
                 (((*(uint *)(self->pad_0x40 + 0x2c) & 0x8000000) == 0 &&
                  (*(int *)(*(int *)(*(int *)&self->field_0x18 + (int)pCVar4 * 4) + 0x2c) ==
                   *(int *)(*(int *)(*(int *)&self->field_0x18 + -4 + (int)pCVar4 * 4) + 0x2c)))))
                && (lVar2 = CompactPool_Process(self,local_7c,0), -1 < lVar2)))) {
              memcpy(local_8,*(void **)&self->field_0x18,sVar7);
              local_c = local_14;
            }
            pCVar4 = (CProgram *)((int)&pCVar4[-1].field_0xe0 + 7);
          }
          memcpy(*(void **)&self->field_0x18,local_8,sVar7);
        }
        pCVar5 = *(CProgram **)((int)&self->field_0x8 + 4);
        local_10 = (CProgram *)((int)&local_10->vftable + 1);
        sVar7 = sVar7 + 4;
      } while (local_10 < pCVar5);
    }
    pCVar4 = (CProgram *)0x0;
    if (pCVar5 != (CProgram *)0x0) {
      do {
        uVar6 = *(uint *)(*(int *)(*(int *)&self->field_0x18 + (int)pCVar4 * 4) + 0x2c);
        if ((uVar6 & 1) != 0) {
          local_10 = (CProgram *)((int)&pCVar4->vftable + 1);
          if (local_10 < pCVar5) {
            do {
              if (uVar6 != *(uint *)(*(int *)(*(int *)&self->field_0x18 + (int)local_10 * 4) + 0x2c)
                 ) break;
              local_10 = (CProgram *)((int)&local_10->vftable + 1);
            } while (local_10 < pCVar5);
            self = local_18;
          }
          uVar6 = (uint)((int)local_10 - (int)pCVar4) >> 1;
          if (uVar6 != 0) {
            local_14 = (int)pCVar4 << 2;
            local_c = (int)local_10 << 2;
            uVar8 = local_14;
            do {
              iVar3 = *(int *)&self->field_0x18;
              uVar1 = *(undefined4 *)(uVar8 + iVar3);
              *(undefined4 *)(uVar8 + iVar3) = *(undefined4 *)((local_c - 4) + iVar3);
              uVar8 = uVar8 + 4;
              *(undefined4 *)((local_c - 4) + *(int *)&self->field_0x18) = uVar1;
              local_c = local_c - 4;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          pCVar4 = (CProgram *)((int)&local_10[-1].field_0xe0 + 7);
        }
        pCVar5 = *(CProgram **)((int)&self->field_0x8 + 4);
        pCVar4 = (CProgram *)((int)&pCVar4->vftable + 1);
      } while (pCVar4 < pCVar5);
    }
    lVar2 = 0;
  }
LAB_101a0fa2:
  CompactPool_End(pCVar4,local_7c);
  BasePrivate__Delete(local_8);
  return lVar2;
}

// ==========================================================================
// PropagateMovs
// Address: 101a0fc1   Size: 389 bytes
// Mangled: ?PropagateMovs@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_PropagateMovs(void) */

long __thiscall D3DXShader_CProgram_PropagateMovs(CProgram *self)

{
  CInstruction *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint local_14;
  uint local_10;
  uint *local_8;
  
  bVar4 = false;
  uVar6 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4) + 0x30) =
           0xffffffff;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x8);
  }
  local_14 = 0;
  bVar5 = false;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      bVar4 = bVar5;
      this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + local_14 * 4);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
        local_10 = 0;
        while (uVar6 = CInstruction__GetInputs(this_00,local_10,&local_8), uVar6 != 0) {
          iVar1 = *(int *)((int)&self->field_0x10 + 4);
          if (*(int *)(*(int *)(iVar1 + *local_8 * 4) + 0x30) != -1) {
            uVar7 = 1;
            if (uVar6 < 2) {
              if (uVar6 != 0) goto LAB_101a107c;
            }
            else {
              do {
                iVar2 = *(int *)(*(int *)(iVar1 + local_8[uVar7] * 4) + 0x30);
                if ((iVar2 == -1) ||
                   (*(int *)(*(int *)(iVar1 + *(int *)(*(int *)(iVar1 + *local_8 * 4) + 0x30) * 4) +
                            0xc) != *(int *)(*(int *)(iVar1 + iVar2 * 4) + 0xc))) break;
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar6);
              if (uVar7 < uVar6) goto LAB_101a109d;
LAB_101a107c:
              uVar7 = 0;
              do {
                local_8[uVar7] =
                     *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + local_8[uVar7] * 4) +
                              0x30);
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar6);
            }
            bVar4 = true;
          }
LAB_101a109d:
          local_10 = local_10 + 1;
        }
        if (((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x10000000) &&
           (uVar6 = 0, *(int *)((int)&this_00->field_0x8 + 4) != 0)) {
          do {
            iVar1 = *(int *)((int)&self->field_0x10 + 4);
            iVar2 = *(int *)(*(int *)&this_00->field_0x10 + uVar6 * 4);
            iVar3 = *(int *)(iVar1 + iVar2 * 4);
            iVar1 = *(int *)(iVar1 + *(int *)(*(int *)&this_00->field_0x8 + uVar6 * 4) * 4);
            if (((*(int *)(iVar3 + 4) == *(int *)(iVar1 + 4)) &&
                ((((*(int *)(iVar3 + 8) == *(int *)(iVar1 + 8) &&
                   (*(int *)(iVar3 + 0x10) == *(int *)(iVar1 + 0x10))) &&
                  (*(int *)(iVar3 + 0x14) == *(int *)(iVar1 + 0x14))) &&
                 ((*(int *)(iVar3 + 0x18) == *(int *)(iVar1 + 0x18) &&
                  (*(int *)(iVar1 + 0x38) == -1)))))) && (*(int *)(iVar3 + 0x3c) == 0)) {
              *(int *)(iVar1 + 0x30) = iVar2;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)((int)&this_00->field_0x8 + 4));
        }
      }
      local_14 = local_14 + 1;
      bVar5 = bVar4;
    } while (local_14 < *(uint *)((int)&self->field_0x8 + 4));
  }
  return (uint)!bVar4;
}

// ==========================================================================
// CompactRegisters
// Address: 101a114c   Size: 896 bytes
// Mangled: ?CompactRegisters@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CompactRegisters(void) */

long __thiscall D3DXShader_CProgram_CompactRegisters(CProgram *self)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  CProgram *this_00;
  CProgram *this_01;
  CProgram *this_02;
  CProgram *this_03;
  CProgram *this_04;
  CProgram *this_05;
  CProgram *extraout_ECX;
  CProgram *pCVar6;
  CProgram *extraout_ECX_00;
  CProgram *extraout_ECX_01;
  CProgram *this_06;
  CProgram *extraout_ECX_02;
  CProgram *extraout_ECX_03;
  CProgram *this_07;
  CProgram *extraout_ECX_04;
  CProgram *this_08;
  int iVar7;
  uint uVar8;
  _D3DXCP_DATA local_80 [100];
  int local_1c;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  lVar3 = CombinePools(self,*(uint *)&self->field_0x88,3,0x20400);
  if (lVar3 < 0) {
    return lVar3;
  }
  lVar3 = CombinePools(this_00,*(uint *)((int)&self->field_0x88 + 4),6,0x401);
  if (lVar3 < 0) {
    return lVar3;
  }
  lVar3 = CombinePools(this_01,*(uint *)&self->field_0x90,10,0x4401);
  if (lVar3 < 0) {
    return lVar3;
  }
  uVar4 = *(uint *)&self->field_0xc8 & 0xffff0000;
  if (((uVar4 == 0x46580000) || (uVar4 == 0x54580000)) &&
     (lVar3 = CombinePools(this_02,*(uint *)&self->field_0x88,2,0x31028), lVar3 < 0)) {
    return lVar3;
  }
  if (((*(uint *)&self->field_0xc8 & 0xffff0000) != 0xfffe0000) &&
     (lVar3 = CombinePools(self,*(uint *)&self->field_0x80,0x10,0x200), lVar3 < 0)) {
    return lVar3;
  }
  lVar3 = CombinePools(self,*(uint *)((int)&self->field_0x80 + 4),0x20,0x42000);
  if (lVar3 < 0) {
    return lVar3;
  }
  lVar3 = CombinePools(this_03,*(uint *)((int)&self->field_0xb0 + 4),0x2020,0x40000);
  if (lVar3 < 0) {
    return lVar3;
  }
  lVar3 = CombinePools(this_04,*(uint *)&self->field_0xb8,0x40020,0x2000);
  if (lVar3 < 0) {
    return lVar3;
  }
  if (((*(uint *)&self->field_0xc8 & 0xffff0000) != 0xffff0000) &&
     (lVar3 = CombinePools(this_05,*(uint *)((int)&self->field_0x90 + 4),0x80,0), lVar3 < 0)) {
    return lVar3;
  }
  if (*(int *)&self->field_0x30 != 0) {
    lVar3 = CompactPool_Begin(self,local_80,*(uint *)((int)&self->field_0x88 + 4),
                              *(uint *)&self->field_0x30);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = CompactPool_Process(self,local_80,0);
    if (lVar3 < 0) {
      lVar3 = CombinePools(self,*(uint *)&self->field_0x88,2,0x30028);
      pCVar6 = extraout_ECX;
      if (lVar3 < 0) goto LAB_101a12c4;
    }
    else {
      CompactPool_Process(self,local_80,1);
      pCVar6 = extraout_ECX_00;
    }
    lVar3 = CompactPool_End(pCVar6,local_80);
    if (lVar3 < 0) {
      return lVar3;
    }
  }
  lVar3 = CompactPool_Begin(self,local_80,*(uint *)&self->field_0x88,
                            *(uint *)((int)&self->field_0x28 + 4));
  pCVar6 = extraout_ECX_01;
  if (-1 < lVar3) {
    lVar3 = CompactPool_Process(self,local_80,1);
    pCVar6 = this_06;
    if (-1 < lVar3) {
      lVar3 = CompactPool_End(this_06,local_80);
      pCVar6 = extraout_ECX_02;
      if (-1 < lVar3) {
        lVar3 = CompactPool_Begin(self,local_80,*(uint *)&self->field_0x90,
                                  *(uint *)((int)&self->field_0x30 + 4));
        pCVar6 = extraout_ECX_03;
        if (-1 < lVar3) {
          lVar3 = CompactPool_Process(self,local_80,1);
          pCVar6 = this_07;
          if (-1 < lVar3) {
            lVar3 = CompactPool_End(this_07,local_80);
            pCVar6 = extraout_ECX_04;
            if (-1 < lVar3) {
              if ((*(byte *)((int)&self->field_0xc8 + 4) & 4) == 0) {
                iVar7 = 0;
                local_c = 0;
                IdentityRemap(self);
                local_10 = 0;
                if (*(int *)((int)&self->field_0x8 + 4) != 0) {
                  do {
                    puVar1 = *(uint **)(*(int *)&self->field_0x18 + local_10 * 4);
                    if ((*puVar1 & 0xfff00000) == 0x10000000) {
                      uVar8 = 0;
                      local_8 = 0;
                      uVar4 = 0;
                      if (puVar1[3] != 0) {
                        do {
                          local_1c = *(int *)(puVar1[4] + local_8 * 4);
                          iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_1c * 4);
                          local_14 = *(int *)(puVar1[2] + local_8 * 4);
                          iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_14 * 4);
                          if (((((*(int *)(iVar7 + 4) == *(int *)(iVar2 + 4)) &&
                                (*(int *)(iVar7 + 8) == *(int *)(iVar2 + 8))) &&
                               (*(int *)(iVar7 + 0xc) == *(int *)(iVar2 + 0xc))) &&
                              ((*(int *)(iVar7 + 0x10) == *(int *)(iVar2 + 0x10) &&
                               (*(int *)(iVar7 + 0x14) == *(int *)(iVar2 + 0x14))))) &&
                             ((*(int *)(iVar7 + 0x18) == *(int *)(iVar2 + 0x18) &&
                              ((*(int *)(iVar7 + 0x3c) == 0 && (*(int *)(iVar2 + 0x3c) == 0)))))) {
                            if (local_14 == -1) {
                              uVar5 = 0xffffffff;
                            }
                            else {
                              uVar5 = *(undefined4 *)(iVar2 + 0x30);
                            }
                            *(undefined4 *)(iVar7 + 0x30) = uVar5;
                          }
                          else {
                            *(int *)(puVar1[4] + uVar8 * 4) = local_1c;
                            *(undefined4 *)(puVar1[2] + uVar8 * 4) =
                                 *(undefined4 *)(puVar1[2] + local_8 * 4);
                            uVar8 = uVar8 + 1;
                          }
                          uVar4 = puVar1[3];
                          local_8 = local_8 + 1;
                        } while (local_8 < uVar4);
                      }
                      if (uVar8 == uVar4) {
                        iVar7 = local_c;
                      }
                      else {
                        puVar1[1] = uVar8;
                        puVar1[3] = uVar8;
                        *puVar1 = -(uint)(uVar8 != 0) & (uVar8 & 0xfffff | 0x10000000);
                        local_c = 1;
                        iVar7 = 1;
                      }
                    }
                    local_10 = local_10 + 1;
                  } while (local_10 < *(uint *)((int)&self->field_0x8 + 4));
                  if (iVar7 != 0) {
                    lVar3 = RemapArguments(self);
                    if (lVar3 < 0) {
                      return lVar3;
                    }
                    lVar3 = CompactArguments(this_08);
                    if (lVar3 < 0) {
                      return lVar3;
                    }
                    lVar3 = CompactInstructions(self);
                    if (lVar3 < 0) {
                      return lVar3;
                    }
                    return 0;
                  }
                }
              }
              return 0;
            }
          }
        }
      }
    }
  }
LAB_101a12c4:
  CompactPool_End(pCVar6,local_80);
  return lVar3;
}

// ==========================================================================
// SwizzleRegisters
// Address: 101a14d2   Size: 529 bytes
// Mangled: ?SwizzleRegisters@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_SwizzleRegisters(void) */

long __thiscall D3DXShader_CProgram_SwizzleRegisters(CProgram *self)

{
  CInstruction *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_38;
  int *local_2c;
  uint local_20;
  uint local_1c;
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  ReadWriteInfo(self);
  local_38 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + local_38 * 4);
      uVar9 = *(uint *)this_00->pad_0x0;
      if ((uVar9 & 0xfff00000) != 0) {
        uVar11 = uVar9 & 0xfffff;
        uVar6 = *(uint *)(this_00->pad_0x0 + 4) / uVar11;
        if ((uVar9 & 0xfff00000) == 0x50000000) {
          SwizzleParameter(self,(uint *)(*(int *)&this_00->field_0x8 + uVar11 * 4),local_18,uVar11,1
                          );
          SwizzleParameter(self,*(uint **)&this_00->field_0x8,local_18,uVar11,0);
        }
        else if ((uVar9 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          SwizzleParameter(self,*(uint **)&this_00->field_0x10,local_18,uVar11,1);
          local_1c = 0;
          if (uVar6 != 0) {
            do {
              SwizzleParameter(self,(uint *)(*(int *)&this_00->field_0x8 +
                                            *(int *)((int)&this_00->field_0x8 + 4) * local_1c * 4),
                               local_18,uVar11,0);
              local_1c = local_1c + 1;
            } while (local_1c < uVar6);
          }
        }
        if (((*(uint *)this_00->pad_0x0 & 0xf0000000) == 0x20000000) &&
           (iVar7 = CInstruction__IsSymetric(this_00), iVar7 != 0)) {
          piVar1 = *(int **)&this_00->field_0x8;
          iVar7 = *(int *)((int)&self->field_0x10 + 4);
          local_20 = 0;
          iVar2 = *(int *)(iVar7 + *piVar1 * 4);
          local_2c = piVar1 + uVar11;
          uVar9 = 0xffffffff;
          iVar3 = *(int *)(iVar7 + *local_2c * 4);
          if (uVar11 == 0) {
LAB_101a1650:
            uVar9 = *(uint *)(iVar3 + 4);
            uVar6 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4);
            uVar10 = *(uint *)(*(int *)(*(int *)&self->field_0x10 + uVar9 * 4) + 4);
            if ((uVar10 <= uVar6) &&
               ((uVar6 != uVar10 ||
                ((uVar9 <= *(uint *)(iVar2 + 4) &&
                 ((*(uint *)(iVar2 + 4) != uVar9 ||
                  (*(uint *)(iVar3 + 0xc) <= *(uint *)(iVar2 + 0xc))))))))) {
LAB_101a168a:
              if (uVar11 != 0) {
                uVar9 = 0;
                local_1c = uVar11 << 2;
                do {
                  iVar7 = *(int *)&this_00->field_0x8;
                  uVar5 = *(undefined4 *)(iVar7 + uVar9 * 4);
                  *(undefined4 *)(iVar7 + uVar9 * 4) = *(undefined4 *)(local_1c + iVar7);
                  uVar9 = uVar9 + 1;
                  *(undefined4 *)(local_1c + *(int *)&this_00->field_0x8) = uVar5;
                  local_1c = local_1c + 4;
                } while (uVar9 < uVar11);
              }
            }
          }
          else {
            uVar6 = 0xffffffff;
            do {
              uVar10 = *(uint *)(*(int *)(iVar7 + piVar1[local_20] * 4) + 0x48);
              if (uVar6 <= uVar10) {
                uVar10 = uVar6;
              }
              iVar4 = *(int *)(iVar7 + *local_2c * 4);
              if (*(uint *)(iVar4 + 0x48) < uVar9) {
                uVar9 = *(uint *)(iVar4 + 0x48);
              }
              local_2c = local_2c + 1;
              local_20 = local_20 + 1;
              uVar6 = uVar10;
            } while (local_20 < uVar11);
            if (uVar9 <= uVar10) {
              if (uVar10 == uVar9) goto LAB_101a1650;
              goto LAB_101a168a;
            }
          }
        }
      }
      local_38 = local_38 + 1;
    } while (local_38 < *(uint *)((int)&self->field_0x8 + 4));
  }
  lVar8 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar8;
}

// ==========================================================================
// ReorderInstructions_MarkParents
// Address: 101a16e9   Size: 80 bytes
// Mangled: ?ReorderInstructions_MarkParents@CProgram@D3DXShader@@AAEXPAVCInstruction@2@PAII@Z
// ==========================================================================
/* private: void __thiscall D3DXShader_CProgram_ReorderInstructions_MarkParents(class
   CInstruction *,unsigned int *,unsigned int) */

void __thiscall
D3DXShader_CProgram_ReorderInstructions_MarkParents
          (CProgram *self,CInstruction *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if (*(uint *)&GhidraSub(&(param_1), 0x38, 8) != param_3) {
    uVar1 = 0;
    *(uint *)&GhidraSub(&(param_1), 0x38, 8) = param_3;
    *param_2 = *param_2 + 1;
    if (*(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) != 0) {
      do {
        ReorderInstructions_MarkParents
                  (self,*(CInstruction **)
                         (*(int *)&self->field_0x18 +
                         *(int *)(*(int *)&GhidraSub(&(param_1), 0x18, 8) + uVar1 * 4) * 4),param_2,param_3);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4));
    }
  }
  return;
}

// ==========================================================================
// ReorderInstructions_ComputeDependency
// Address: 101a173f   Size: 145 bytes
// Mangled: ?ReorderInstructions_ComputeDependency@CProgram@D3DXShader@@AAEXPAVCInstruction@2@PAIPAHI@Z
// ==========================================================================
/* private: void __thiscall D3DXShader_CProgram_ReorderInstructions_ComputeDependency(class
   CInstruction *,unsigned int *,int *,unsigned int) */

void __thiscall
D3DXShader_CProgram_ReorderInstructions_ComputeDependency
          (CProgram *self,CInstruction *param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
  ReorderInstructions_MarkParents(self,param_1,param_2,param_4);
  uVar1 = *(uint *)((int)&self->field_0x8 + 4);
  local_8 = 0;
  if (uVar1 != 0) {
    iVar2 = *(int *)&self->field_0x18;
    do {
      iVar3 = *(int *)(iVar2 + local_8 * 4);
      if ((*(int *)(iVar3 + 0x24) == 0) && (iVar5 = *(int *)(iVar3 + 0x14), iVar5 != 0)) {
        uVar4 = *(uint *)(iVar3 + 0x38);
        piVar6 = *(int **)(iVar3 + 0x18);
        do {
          iVar3 = *(int *)(iVar2 + *piVar6 * 4);
          if (param_4 == uVar4) {
            if (*(int *)(iVar3 + 0x24) != 0) {
              *param_3 = *param_3 + -0x10000;
            }
          }
          else if (param_4 == *(uint *)(iVar3 + 0x38)) {
            *param_3 = *param_3 + 0x10000;
          }
          piVar6 = piVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar1);
  }
  return;
}

// ==========================================================================
// ReorderInstructions
// Address: 101a17d6   Size: 429 bytes
// Mangled: ?ReorderInstructions@CProgram@D3DXShader@@AAEJIPAI0@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_ReorderInstructions(unsigned int,unsigned int
   *,unsigned int *) */

long D3DXShader_CProgram_ReorderInstructions(CProgram *self,uint param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  CInstruction *pCVar2;
  int iVar3;
  _func_int_uint_uint_void_ptr *p_Var4;
  long lVar5;
  uint uVar6;
  CProgram *pCVar7;
  int *piVar8;
  void *unaff_ESI;
  uint uVar9;
  uint uVar10;
  uint unaff_EDI;
  _func_int_uint_uint_void_ptr *local_14;
  uint local_10;
  uint local_c;
  CProgram *local_8;
  
  iVar1 = *(int *)(*(int *)&self->field_0x18 + param_1 * 4);
  if (*(int *)(iVar1 + 0x24) == 0) {
    local_14 = (_func_int_uint_uint_void_ptr *)0x0;
    p_Var4 = (_func_int_uint_uint_void_ptr *)0x0;
    local_8 = self;
    if (*(int *)(iVar1 + 0x14) != 0) {
      do {
        local_c = 0;
        local_10 = 0;
        uVar9 = *(uint *)(*(int *)(iVar1 + 0x18) + (int)local_14 * 4);
        pCVar2 = *(CInstruction **)(*(int *)&GhidraSub(&(local_8), 0x18, 8) + uVar9 * 4);
        ReorderInstructions_ComputeDependency(local_8,pCVar2,&local_c,(int *)&local_10,uVar9);
        local_14 = local_14 + 1;
        *(int *)&pCVar2->field_0x30 = (int)local_10 / (int)(local_c + 1);
        p_Var4 = *(_func_int_uint_uint_void_ptr **)(iVar1 + 0x14);
      } while (local_14 < p_Var4);
    }
    HeapSort(p_Var4,(uint *)local_8,unaff_EDI,unaff_ESI);
    uVar9 = 0;
    if (*(int *)(iVar1 + 0x14) != 0) {
      do {
        lVar5 = ReorderInstructions(local_8,*(uint *)(*(int *)(iVar1 + 0x18) + uVar9 * 4),param_2,
                                    param_3);
        if (lVar5 < 0) {
          return lVar5;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(iVar1 + 0x14));
    }
    if (*(int *)(iVar1 + 0x24) == 0) {
      *(undefined4 *)(iVar1 + 0x24) = 1;
      uVar9 = *param_3;
      param_2[uVar9] = param_1;
      uVar10 = 0;
      *param_3 = uVar9 + 1;
      if (*(int *)(iVar1 + 0x14) != 0) {
        pCVar7 = local_8;
        do {
          uVar9 = 0xffffffff;
          local_c = *(uint *)&pCVar7->field_0x18;
          iVar3 = *(int *)(local_c + *(int *)(*(int *)(iVar1 + 0x18) + uVar10 * 4) * 4);
          uVar6 = 0;
          if (*(int *)(iVar3 + 0x1c) != 0) {
            local_14 = *(_func_int_uint_uint_void_ptr **)(iVar3 + 0x20);
            do {
              pCVar7 = local_8;
              if (*(int *)(*(int *)(local_c + *(int *)local_14 * 4) + 0x24) == 0) {
                if (uVar9 != 0xffffffff) goto LAB_101a190d;
                uVar9 = uVar6;
              }
              uVar6 = uVar6 + 1;
              local_14 = (_func_int_uint_uint_void_ptr *)((int)local_14 + 4);
            } while (uVar6 < *(uint *)(iVar3 + 0x1c));
            if (uVar9 != 0xffffffff) {
LAB_101a190d:
              if (uVar6 == *(uint *)(iVar3 + 0x1c)) {
                uVar6 = 0;
                local_10 = *(uint *)(*(int *)(iVar3 + 0x20) + uVar9 * 4);
                iVar3 = *(int *)(*(int *)&GhidraSub(&(local_8), 0x18, 8) + local_10 * 4);
                if (*(int *)(iVar3 + 0x14) != 0) {
                  piVar8 = *(int **)(iVar3 + 0x18);
                  do {
                    if (*(int *)(*(int *)(local_c + *piVar8 * 4) + 0x24) == 0) break;
                    uVar6 = uVar6 + 1;
                    piVar8 = piVar8 + 1;
                  } while (uVar6 < *(uint *)(iVar3 + 0x14));
                  if (uVar6 < *(uint *)(iVar3 + 0x14)) goto LAB_101a1970;
                }
                lVar5 = ReorderInstructions(local_8,local_10,param_2,param_3);
                if (lVar5 < 0) {
                  return lVar5;
                }
                pCVar7 = local_8;
              }
            }
          }
LAB_101a1970:
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(iVar1 + 0x14));
      }
    }
  }
  return 0;
}

// ==========================================================================
// CompactLiterals_GetValue
// Address: 101a1989   Size: 39 bytes
// Mangled: ?CompactLiterals_GetValue@CProgram@D3DXShader@@AAENI@Z
// ==========================================================================
/* private: double __thiscall D3DXShader_CProgram_CompactLiterals_GetValue(unsigned int) */

double __thiscall D3DXShader_CProgram_CompactLiterals_GetValue(CProgram *self,uint param_1)

{
  float10 in_ST0;
  
  return (double)in_ST0;
}

// ==========================================================================
// CompactLiterals_Allocate
// Address: 101a19b6   Size: 304 bytes
// Mangled: ?CompactLiterals_Allocate@CProgram@D3DXShader@@AAEIPAIIIIH@Z
// ==========================================================================
/* private: unsigned int __thiscall D3DXShader_CProgram_CompactLiterals_Allocate(unsigned int
   *,unsigned int,unsigned int,unsigned int,int) */

uint __thiscall
D3DXShader_CProgram_CompactLiterals_Allocate
          (CProgram *self,uint *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EDI;
  
  iVar2 = param_3 + param_2 * 4;
  uVar4 = param_1[iVar2];
  if (param_1[iVar2] == 0xffffffff) {
    if (param_5 == 0) {
      iVar3 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_4 * 4);
      if (*(int *)(iVar3 + 0xc) == -1) {
        *(uint *)(iVar3 + 0xc) = param_2;
        *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + param_4 * 4) + 0x10) = param_3;
        param_1[iVar2] = param_4;
        uVar4 = param_4;
      }
      else {
        uVar4 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0x78,param_2,param_3,
                           (double)CONCAT44(unaff_EDI,
                                            (int)((ulonglong)*(undefined8 *)(iVar3 + 0x20) >> 0x20))
                          );
        param_1[iVar2] = uVar4;
      }
    }
    else {
      uVar4 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0x78,param_2,param_3,
                         (double)(CONCAT44(unaff_EDI,
                                           (int)((ulonglong)
                                                 *(undefined8 *)
                                                  (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                           param_4 * 4) + 0x20) >> 0x20)) ^
                                 0x80000000));
      param_1[iVar2] = uVar4;
      uVar4 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0x78,param_2,param_3,
                         (double)(CONCAT44(unaff_EDI,
                                           (int)((ulonglong)
                                                 *(undefined8 *)
                                                  (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                           param_4 * 4) + 0x20) >> 0x20)) ^
                                 0x80000000));
      if (uVar4 == 0xffffffff) {
        return 0xffffffff;
      }
      puVar1 = (uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar4 * 4) + 0x3c);
      *puVar1 = *puVar1 | 0x80000;
      *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar4 * 4) + 0x38) = param_1[iVar2];
    }
  }
  return uVar4;
}

// ==========================================================================
// CompactLiterals_Remap
// Address: 101a1aec   Size: 228 bytes
// Mangled: ?CompactLiterals_Remap@CProgram@D3DXShader@@AAEJPAI0I@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_CompactLiterals_Remap(unsigned int *,unsigned int
   *,unsigned int) */

long D3DXShader_CProgram_CompactLiterals_Remap(CProgram *self,uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint extraout_EDX;
  int extraout_EDX_00;
  uint uVar2;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint uVar3;
  undefined4 in_XMM0_Da;
  undefined4 in_XMM0_Db;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (1 < param_3) {
    CompactLiterals_GetValue(self,*param_2);
    uVar2 = extraout_EDX;
    uVar4 = in_XMM0_Da;
    uVar5 = in_XMM0_Db;
    do {
      CompactLiterals_GetValue(self,param_2[uVar2]);
      if ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) != (double)CONCAT44(uVar5,uVar4)) {
        uVar2 = 0;
        do {
          uVar3 = 0;
          do {
            uVar1 = param_1[uVar3 + uVar2 & 3];
            if (uVar1 != 0xffffffff) {
              CompactLiterals_GetValue(self,*param_2);
              uVar4 = in_XMM0_Da;
              uVar5 = in_XMM0_Db;
              CompactLiterals_GetValue(self,uVar1);
              uVar2 = extraout_EDX_02;
              if ((double)CONCAT44(uVar5,uVar4) == (double)CONCAT44(in_XMM0_Db,in_XMM0_Da)) {
                *param_2 = uVar1;
                break;
              }
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < 4);
          uVar2 = uVar2 + 1;
          param_2 = param_2 + 1;
          if (param_3 <= uVar2) {
            return 0;
          }
        } while( true );
      }
      uVar2 = extraout_EDX_00 + 1;
    } while (uVar2 < param_3);
  }
  uVar2 = 0;
  do {
    uVar3 = param_1[uVar2 - 1 & 3];
    if (uVar3 != 0xffffffff) {
      CompactLiterals_GetValue(self,*param_2);
      uVar4 = in_XMM0_Da;
      uVar5 = in_XMM0_Db;
      CompactLiterals_GetValue(self,uVar3);
      uVar2 = extraout_EDX_01;
      if ((double)CONCAT44(uVar5,uVar4) == (double)CONCAT44(in_XMM0_Db,in_XMM0_Da)) {
        if (param_3 == 0) {
          return 0;
        }
        for (; param_3 != 0; param_3 = param_3 - 1) {
          *param_2 = uVar3;
          param_2 = param_2 + 1;
        }
        return 0;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return 0;
}

// ==========================================================================
// CompactLiterals
// Address: 101a1bd6   Size: 1082 bytes
// Mangled: ?CompactLiterals@CProgram@D3DXShader@@AAEJPAI00@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_CompactLiterals(unsigned int *,unsigned int
   *,unsigned int *) */

long D3DXShader_CProgram_CompactLiterals(CProgram *self,uint *param_1,uint *param_2,uint *param_3)

{
  CProgram *this_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  CProgram *this_01;
  CProgram *extraout_EDX;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 unaff_EDI;
  uint uVar9;
  double in_XMM0_Qa;
  undefined8 in_XMM0_Qb;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint *local_4c;
  CProgram *local_48;
  int local_44;
  uint *local_40;
  uint local_3c;
  uint *local_38;
  uint *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint local_1c [6];
  
  local_1c[4] = ___security_cookie ^ (uint)&local_4c;
  uVar8 = 0;
  local_20 = param_1;
  uVar1 = 0;
  local_24 = param_2;
  local_38 = param_3;
  do {
    if (param_2[uVar1] == 0xffffffff) break;
    uVar8 = uVar8 + 1;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  local_48 = self;
  local_3c = uVar8;
  local_2c = uVar8;
  if (uVar8 == 0) goto LAB_101a1ffc;
  local_28 = 0;
  if ((self->pad_0x40[0x2c] & 6) == 0) {
    if (uVar8 != 0) {
      for (uVar1 = uVar8; uVar1 != 0; uVar1 = uVar1 - 1) {
        *param_3 = 0;
        param_3 = param_3 + 1;
      }
    }
    goto LAB_101a1c45;
  }
  uVar1 = 1;
  if (1 < uVar8) {
    do {
      CompactLiterals_GetValue(self,*param_2);
      GhidraSub(&(auVar10), 8, 4) = (int)in_XMM0_Qb;
      GhidraSub(&(auVar10), 0, 8) = in_XMM0_Qa;
      GhidraSub(&(auVar10), 12, 4) = (int)((ulonglong)in_XMM0_Qb >> 0x20);
      CompactLiterals_GetValue(this_01,param_2[uVar1]);
      if (GhidraSub(&(auVar10), 0, 8) != in_XMM0_Qa) break;
      uVar1 = uVar1 + 1;
      self = extraout_EDX;
    } while (uVar1 < uVar8);
  }
  uVar4 = local_28;
  if (uVar1 == uVar8) {
    *local_38 = 0;
    uVar1 = 0;
    local_2c = 1;
    uVar8 = 1;
LAB_101a1d2a:
    do {
      uVar4 = uVar4 + (local_38[uVar1] == 0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar8);
  }
  else {
    uVar1 = 0;
    uVar8 = local_3c;
    local_2c = local_3c;
    if (local_3c != 0) goto LAB_101a1d2a;
  }
  if (((GhidraSub(&(local_48), 0x40, 8)[0x2c] & 4) != 0) && (uVar4 != 0)) {
    if (1 < uVar4) goto LAB_101a1ffc;
    uVar1 = 0;
    if (uVar8 != 0) {
      do {
        if ((local_38[uVar1] & 8) != 0) goto LAB_101a1ffc;
        if (local_38[uVar1] == 0) {
          local_38[uVar1] = 8;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < uVar8);
    }
    uVar4 = 0;
  }
  uVar9 = 0;
  uVar1 = 0;
  if (uVar8 != 0) {
    do {
      if ((local_38[uVar1] & uVar9) != 0) goto LAB_101a1ffc;
      uVar9 = uVar9 | local_38[uVar1];
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar8);
  }
  uVar1 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    if ((uVar9 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
      iVar3 = iVar2;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar3;
  } while (uVar1 < 4);
  if (iVar3 + uVar4 < 5) {
LAB_101a1c45:
    local_30 = 0;
    uVar1 = (*(int *)(GhidraSub(&(local_48), 0x40, 8) + 0x2c) << 0x1b) >> 0x1f;
    puVar6 = local_20;
    local_40 = local_24;
    local_28 = uVar1;
    do {
      local_44 = 1;
      local_4c = puVar6;
      do {
        if (uVar1 == 0) {
LAB_101a1c77:
          local_3c = 0;
          local_1c[0] = 0xffffffff;
          local_1c[1] = 0xffffffff;
          local_1c[2] = 0xffffffff;
          local_1c[3] = 0xffffffff;
          puVar7 = local_40;
          if (uVar8 == 0) {
LAB_101a1e32:
            local_40 = (uint *)0x0;
            if (uVar8 != 0) {
              uVar1 = (int)local_38 - (int)puVar7;
              local_3c = uVar1;
              local_34 = puVar7;
              do {
                this_00 = local_48;
                if (*(int *)((int)puVar7 + uVar1) == 0) {
                  uVar1 = 0;
                  do {
                    if (puVar6[uVar1] != 0xffffffff) {
                      iVar2 = *(int *)((int)&this_00->field_0x10 + 4);
                      in_XMM0_Qa = *(double *)(*(int *)(iVar2 + puVar6[uVar1] * 4) + 0x20);
                      in_XMM0_Qb = 0;
                      if (in_XMM0_Qa ==
                          (double)local_44 * *(double *)(*(int *)(iVar2 + *puVar7 * 4) + 0x20))
                      break;
                    }
                    if (local_1c[uVar1] != 0xffffffff) {
                      CompactLiterals_GetValue(this_00,local_1c[uVar1]);
                      GhidraSub(&(auVar11), 8, 4) = (int)in_XMM0_Qb;
                      GhidraSub(&(auVar11), 0, 8) = in_XMM0_Qa;
                      GhidraSub(&(auVar11), 12, 4) = (int)((ulonglong)in_XMM0_Qb >> 0x20);
                      CompactLiterals_GetValue(this_00,*puVar7);
                      if (GhidraSub(&(auVar11), 0, 8) == in_XMM0_Qa) break;
                    }
                    uVar1 = uVar1 + 1;
                    puVar6 = local_4c;
                  } while (uVar1 < 4);
                  puVar6 = local_4c;
                  uVar8 = local_2c;
                  if (3 < uVar1) {
                    uVar1 = 0;
                    do {
                      if ((local_4c[uVar1] == 0xffffffff) && (local_1c[uVar1] == 0xffffffff)) {
                        local_1c[uVar1] = *puVar7;
                        break;
                      }
                      uVar1 = uVar1 + 1;
                    } while (uVar1 < 4);
                    if (uVar1 == 4) break;
                  }
                  uVar1 = local_3c;
                }
                local_40 = (uint *)((int)local_40 + 1);
                puVar7 = puVar7 + 1;
              } while (local_40 < uVar8);
              puVar7 = local_24;
              if (local_40 < uVar8) goto LAB_101a1f1a;
            }
            uVar8 = 0;
            local_34 = (uint *)((int)local_1c - (int)puVar7);
            iVar2 = local_44;
            goto LAB_101a1f4a;
          }
          iVar2 = (int)local_38 - (int)local_40;
          do {
            uVar1 = 0;
            do {
              if ((*(uint *)(iVar2 + (int)local_40) & 1 << ((byte)uVar1 & 0x1f)) != 0) {
                if (local_4c[uVar1] == 0xffffffff) {
                  local_1c[uVar1] = *local_40;
                }
                else {
                  iVar3 = *(int *)((int)&GhidraSub(&(local_48), 0x10, 8) + 4);
                  in_XMM0_Qa = *(double *)(*(int *)(iVar3 + local_4c[uVar1] * 4) + 0x20);
                  in_XMM0_Qb = 0;
                  if (in_XMM0_Qa !=
                      (double)local_44 * *(double *)(*(int *)(iVar3 + *local_40 * 4) + 0x20)) {
                    if (uVar1 < 4) goto LAB_101a1e22;
                    break;
                  }
                }
              }
              uVar1 = uVar1 + 1;
            } while (uVar1 < 4);
            local_40 = local_40 + 1;
            local_3c = local_3c + 1;
          } while (local_3c < uVar8);
LAB_101a1e22:
          puVar6 = local_4c;
          puVar7 = local_24;
          if (uVar8 <= local_3c) goto LAB_101a1e32;
LAB_101a1f1a:
          uVar1 = local_28;
          local_40 = local_24;
        }
        else if (local_44 == 1) goto LAB_101a1c77;
        local_44 = local_44 + -2;
      } while (-2 < local_44);
      local_30 = local_30 + 1;
      puVar6 = puVar6 + 4;
    } while( true );
  }
LAB_101a1ffc:
  lVar5 = __security_check_cookie(local_1c[4] ^ (uint)&local_4c);
  return lVar5;
LAB_101a1f4a:
  do {
    uVar1 = puVar6[uVar8];
    uVar4 = *(uint *)((int)local_34 + (int)puVar7);
    if (iVar2 < 0) {
      if (uVar1 == uVar4) goto LAB_101a1fad;
      if (uVar1 == 0xffffffff) {
        iVar2 = 1;
        goto LAB_101a1fc0;
      }
      uVar4 = CBaseProgram__AddArgument
                        ((CBaseProgram *)local_48,*(uint *)&GhidraSub(&(local_48), 0x78, 8),local_30,uVar8,
                         (double)CONCAT44(unaff_EDI,
                                          (int)((ulonglong)
                                                *(undefined8 *)
                                                 (*(int *)(*(int *)((int)&GhidraSub(&(local_48), 0x10, 8) + 4)
                                                          + uVar1 * 4) + 0x20) >> 0x20)));
      if (uVar4 == 0xffffffff) {
        *puVar7 = 0xffffffff;
        break;
      }
      puVar6 = (uint *)(*(int *)(*(int *)((int)&GhidraSub(&(local_48), 0x10, 8) + 4) + uVar4 * 4) + 0x3c);
      *puVar6 = *puVar6 | 0x80000;
      *(uint *)(*(int *)(*(int *)((int)&GhidraSub(&(local_48), 0x10, 8) + 4) + uVar4 * 4) + 0x38) = uVar1;
      *puVar7 = uVar4;
LAB_101a1fd6:
      iVar2 = local_44;
      puVar6 = local_4c;
    }
    else if (uVar1 == uVar4) {
LAB_101a1fad:
      *puVar7 = uVar4;
    }
    else {
      if (uVar1 == 0xffffffff) {
        iVar2 = 0;
LAB_101a1fc0:
        uVar1 = CompactLiterals_Allocate(local_48,local_20,local_30,uVar8,uVar4,iVar2);
        *puVar7 = uVar1;
        if (uVar1 != 0xffffffff) goto LAB_101a1fd6;
        break;
      }
      *puVar7 = uVar1;
    }
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 4);
  goto LAB_101a1ffc;
}

// ==========================================================================
// CanVectorize_CanRead
// Address: 101a2016   Size: 93 bytes
// Mangled: ?CanVectorize_CanRead@CProgram@D3DXShader@@AAEHIPAVCInstruction@2@II@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_CanVectorize_CanRead(unsigned int,class
   CInstruction *,unsigned int,unsigned int) */

int __thiscall
D3DXShader_CProgram_CanVectorize_CanRead
          (CProgram *self,uint param_1,CInstruction *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)((int)&self->field_0x10 + 4);
  iVar1 = *(int *)(iVar4 + param_1 * 4);
  uVar2 = *(uint *)(iVar1 + 0x48);
  if (uVar2 == 0xffffffff) {
    iVar4 = 1;
  }
  else if ((uVar2 < param_3) || (param_4 <= uVar2)) {
    iVar4 = 0;
  }
  else {
    iVar5 = **(int **)&GhidraSub(&(param_2), 0x10, 8);
    do {
      iVar3 = *(int *)(iVar4 + iVar5 * 4);
      iVar5 = *(int *)(iVar3 + 0x14);
      if (iVar5 == -1) {
        if (*(int *)(iVar1 + 0x14) != -1) goto LAB_101a2068;
        break;
      }
    } while (iVar5 != *(int *)(iVar1 + 0x14));
    if (*(int *)(iVar3 + 0x18) == *(int *)(iVar1 + 0x18)) {
      iVar4 = 1;
    }
    else {
LAB_101a2068:
      iVar4 = 0;
    }
  }
  return iVar4;
}

// ==========================================================================
// CanVectorize_IsSameRegister
// Address: 101a2079   Size: 55 bytes
// Mangled: ?CanVectorize_IsSameRegister@CProgram@D3DXShader@@AAEHII@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_CanVectorize_IsSameRegister(unsigned int,unsigned
   int) */

int D3DXShader_CProgram_CanVectorize_IsSameRegister(CProgram *self,uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)&self->field_0x10 + 4);
  iVar1 = *(int *)(iVar2 + param_1 * 4);
  iVar2 = *(int *)(iVar2 + param_2 * 4);
  if (((*(int *)(iVar1 + 4) == *(int *)(iVar2 + 4)) && (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8)))
     && (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc))) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// CanVectorize_TraceMulAdd
// Address: 101a20b6   Size: 411 bytes
// Mangled: ?CanVectorize_TraceMulAdd@CProgram@D3DXShader@@AAEIIPAN0@Z
// ==========================================================================
/* private: unsigned int __thiscall D3DXShader_CProgram_CanVectorize_TraceMulAdd(unsigned
   int,double *,double *) */

uint __thiscall
D3DXShader_CProgram_CanVectorize_TraceMulAdd
          (CProgram *self,uint param_1,double *param_2,double *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  double dVar10;
  uint local_18;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  iVar2 = *(int *)((int)&self->field_0x10 + 4);
  iVar3 = *(int *)(iVar2 + param_1 * 4);
  iVar4 = *(int *)(iVar3 + 0x48);
  if ((iVar4 != -1) && (*(int *)(iVar3 + 8) == -1)) {
    puVar5 = *(uint **)(*(int *)&self->field_0x18 + iVar4 * 4);
    uVar9 = *puVar5 & 0xfff00000;
    if (uVar9 == 0x10100000) {
      local_18 = 0;
      if (puVar5[3] != 0) {
        puVar7 = (uint *)puVar5[4];
        do {
          if (*puVar7 == param_1) break;
          local_18 = local_18 + 1;
          puVar7 = puVar7 + 1;
        } while (local_18 < puVar5[3]);
      }
      if (param_2 != (double *)0x0) {
        *param_2 = -*param_2;
      }
LAB_101a2130:
      return *(uint *)(puVar5[2] + local_18 * 4);
    }
    if ((uVar9 == 0x20500000) || (uVar9 == 0x20400000)) {
      uVar8 = 0;
      local_10 = 0;
      local_18 = 0;
      if (puVar5[3] != 0) {
        puVar7 = (uint *)puVar5[4];
        do {
          if (*puVar7 == param_1) break;
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar8 < puVar5[3]);
        local_18 = uVar8;
      }
      uVar8 = puVar5[3];
      puVar7 = (uint *)(puVar5[2] + local_18 * 4);
      puVar1 = (uint *)(puVar5[2] + (local_18 + uVar8) * 4);
      local_c = puVar1;
      local_8 = puVar7;
      do {
        uVar6 = *local_8;
        iVar3 = *(int *)(iVar2 + *local_c * 4);
        if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar3 + 4) * 4) + 4) & 0x100)
             != 0) && (*(int *)(iVar3 + 8) == -1)) {
          if (param_2 != (double *)0x0) {
            dVar10 = *(double *)(iVar3 + 0x20) * *param_2;
            if (uVar9 == 0x20500000) {
              *param_2 = dVar10;
            }
            else {
              *param_3 = dVar10 + *param_3;
            }
          }
          return uVar6;
        }
        local_10 = local_10 + 1;
        local_8 = local_8 + uVar8;
        local_c = local_c + -uVar8;
      } while (local_10 < 2);
      if ((uVar9 == 0x20400000) && (*puVar7 == *puVar1)) {
        if (param_2 != (double *)0x0) {
          *param_2 = *param_2 + *param_2;
        }
        goto LAB_101a2130;
      }
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// CanVectorize
// Address: 101a2257   Size: 5674 bytes
// Mangled: ?CanVectorize@CProgram@D3DXShader@@AAEHPAII00PAVCInstruction@2@II@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_CanVectorize(unsigned int *,unsigned int,unsigned
   int *,unsigned int *,class CInstruction *,unsigned int,unsigned int) */

int __thiscall
D3DXShader_CProgram_CanVectorize
          (CProgram *self,uint *param_1,uint param_2,uint *param_3,uint *param_4,
          CInstruction *param_5,uint param_6,uint param_7)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  CProgram *pCVar4;
  int iVar5;
  CInstruction *pCVar6;
  int iVar7;
  CInstruction *pCVar8;
  uint uVar9;
  CInstruction *extraout_ECX;
  uint uVar10;
  uint uVar11;
  CInstruction *pCVar12;
  CInstruction *extraout_EDX;
  CInstruction *extraout_EDX_00;
  int *piVar13;
  CInstruction *pCVar14;
  uint uVar15;
  uint unaff_EDI;
  CProgram *this_00;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double local_108;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  CInstruction *local_e0;
  uint local_dc;
  undefined8 local_d8;
  CInstruction *local_cc;
  CInstruction *local_c8;
  CProgram *local_c4;
  undefined8 local_c0;
  CInstruction *local_b8;
  CInstruction *local_b4;
  CProgram *local_b0;
  CInstruction *local_ac;
  CInstruction *local_a8;
  CInstruction *local_a4;
  CInstruction *local_a0;
  uint local_9c;
  CInstruction *local_98;
  CInstruction *local_94;
  CInstruction *local_90;
  uint local_8c;
  CInstruction *local_88;
  CInstruction *local_84;
  uint local_80 [4];
  double adStack_70 [4];
  double adStack_50 [4];
  int local_2c [4];
  uint local_1c [4];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_e0 = (CInstruction *)param_1;
  local_b0 = (CProgram *)param_3;
  local_ac = param_5;
  local_c4 = self;
  if ((param_2 == 0) || (4 < param_2)) goto LAB_101a250a;
  uVar15 = 1;
  if (1 < param_2) {
    do {
      iVar5 = CanVectorize_IsSameRegister
                        (self,*(uint *)local_e0->pad_0x0,
                         *(uint *)((int)local_e0->pad_0x0 + uVar15 * 4));
      if (iVar5 == 0) break;
      uVar15 = uVar15 + 1;
    } while (uVar15 < param_2);
  }
  if (uVar15 == param_2) goto LAB_101a250a;
  memcpy(local_1c,local_e0,param_2 << 2);
  memset(local_2c,0,param_2 << 2);
  if ((local_b0 == (CProgram *)0x0) || ((*(uint *)local_ac->pad_0x0 & 0xfff00000) == 0x11200000)) {
    local_a0 = (CInstruction *)0x1;
  }
  else {
    local_a0 = (CInstruction *)0x0;
  }
  local_a8 = (CInstruction *)0x0;
  local_a4 = (CInstruction *)0x0;
  if (param_2 != 0) {
    local_98 = (CInstruction *)local_1c;
LAB_101a234e:
    local_88 = *(CInstruction **)local_98->pad_0x0;
    local_84 = local_88;
LAB_101a2359:
    pCVar8 = (CInstruction *)0x0;
    iVar5 = CanVectorize_CanRead(self,(uint)local_84,local_ac,param_6,param_7);
    if (iVar5 != 0) {
      dVar18 = 1.0;
      dVar17 = 0.0;
      local_d8 = 1.0;
      local_f0 = 0.0;
      for (pCVar6 = local_84; pCVar6 != (CInstruction *)0xffffffff;
          pCVar6 = (CInstruction *)
                   CanVectorize_TraceMulAdd
                             (self,(uint)pCVar6,(double *)&local_d8,(double *)&local_f0)) {
        iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)pCVar6 * 4);
        if (((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) & 0x100)
             != 0) && (*(int *)(iVar5 + 8) == -1)) {
          if ((dVar18 == local_d8) && (dVar17 == local_f0)) goto LAB_101a246e;
          dVar16 = local_d8 * *(double *)(iVar5 + 0x20) + local_f0;
          if (*(int *)&self->field_0x8 == 0) goto LAB_101a2440;
          piVar13 = *(int **)((int)&self->field_0x10 + 4);
          goto LAB_101a2410;
        }
      }
    }
    goto LAB_101a24a1;
  }
LAB_101a251b:
  local_9c = 0;
  if (param_2 != 0) {
    dVar17 = local_108;
    dVar18 = local_e8;
    do {
      pCVar8 = (CInstruction *)0x0;
      if (local_2c[local_9c] == 0) {
        local_c8 = (CInstruction *)local_1c[local_9c];
        iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_c8 * 4);
        local_c0 = (double)CONCAT44(iVar5,(uint)local_c0);
        if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) & 0x100)
            != 0) {
          if (*(int *)(iVar5 + 8) == -1) goto LAB_101a2914;
        }
        uVar20 = 0;
        uVar21 = 0;
        local_cc = (CInstruction *)0xffffffff;
        local_88 = (CInstruction *)0x0;
        local_b8 = (CInstruction *)0x0;
        local_b4 = local_c8;
        do {
          iVar5 = CanVectorize_CanRead(self,(uint)local_b4,local_ac,param_6,param_7);
          if (iVar5 != 0) {
            local_f8 = (double)CONCAT44(uVar21,uVar20);
            local_d8 = 1.0;
            local_a4 = local_b4;
            if (local_b4 != (CInstruction *)0xffffffff) {
              do {
                local_94 = (CInstruction *)0x0;
                local_a8 = (CInstruction *)0x0;
                local_90 = (CInstruction *)
                           ((*(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                              (int)local_a4 * 4) + 0x48) != -1) - 1);
                pCVar6 = pCVar8;
                dVar16 = local_d8;
                dVar19 = local_f8;
                do {
                  if (local_2c[(int)local_a8] == 0) {
                    local_98 = (CInstruction *)local_1c[(int)local_a8];
                    local_c0 = (double)CONCAT44(local_98,(uint)local_c0);
                    if (local_98 != (CInstruction *)0xffffffff) {
                      pCVar12 = local_90;
                      do {
                        iVar5 = CanVectorize_CanRead(self,(uint)local_98,local_ac,param_6,param_7);
                        if (iVar5 != 0) {
                          for (local_84 = local_98; local_84 != (CInstruction *)0xffffffff;
                              local_84 = (CInstruction *)
                                         CanVectorize_TraceMulAdd
                                                   (self,(uint)local_84,(double *)0x0,(double *)0x0)
                              ) {
                            iVar5 = CanVectorize_IsSameRegister(self,(uint)local_a4,(uint)local_84);
                            if (iVar5 != 0) {
                              local_94 = (CInstruction *)(local_94->pad_0x0 + 1);
                              iVar5 = *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                       (int)local_84 * 4) + 0x48);
                              if (iVar5 != -1) {
                                iVar5 = iVar5 - param_6;
                                pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + iVar5 * iVar5);
                              }
                              if (local_84 != (CInstruction *)0xffffffff) goto LAB_101a26c1;
                              break;
                            }
                            if (local_a0 != (CInstruction *)0x0) break;
                          }
                        }
                        local_98 = *(CInstruction **)
                                    (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                             (int)local_98 * 4) + 0x34);
                      } while ((GhidraSub(&(local_c0), 4, 4) != local_98) &&
                              (local_98 != (CInstruction *)0xffffffff));
LAB_101a26c1:
                      pCVar6 = local_94;
                      local_90 = pCVar12;
                    }
                  }
                  local_a8 = (CInstruction *)(local_a8->pad_0x0 + 1);
                } while (local_a8 < param_2);
                if ((local_88 < pCVar6) || ((local_88 == pCVar6 && (local_b8 < local_90)))) {
                  local_cc = local_a4;
                  local_b8 = local_90;
                  dVar17 = dVar16;
                  dVar18 = dVar19;
                  local_88 = pCVar6;
                }
                else {
                }
              } while ((local_a0 == (CInstruction *)0x0) &&
                      (local_a4 = (CInstruction *)
                                  CanVectorize_TraceMulAdd
                                            (self,(uint)local_a4,(double *)&local_d8,
                                             (double *)&local_f8),
                      local_a4 != (CInstruction *)0xffffffff));
              local_108 = dVar17;
              local_e8 = dVar18;
            }
          }
          local_b4 = *(CInstruction **)
                      (*(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_b4 * 4) + 0x34);
        } while (local_c8 != local_b4);
        if (local_cc == (CInstruction *)0xffffffff) goto LAB_101a250a;
        local_1c[local_9c] = (uint)local_cc;
        adStack_70[local_9c] = dVar17;
        adStack_50[local_9c] = dVar18;
        dVar17 = 0.0;
        dVar18 = 1.0;
        local_2c[local_9c] = 1;
        do {
          if (local_2c[(int)pCVar8] == 0) {
            pCVar6 = (CInstruction *)local_1c[(int)pCVar8];
            local_c0 = (double)CONCAT44(pCVar6,(uint)local_c0);
            if (pCVar6 != (CInstruction *)0xffffffff) {
              do {
                iVar5 = CanVectorize_CanRead(self,(uint)pCVar6,local_ac,param_6,param_7);
                if (iVar5 != 0) {
                  local_f0 = dVar18;
                  local_c0 = dVar17;
                  local_84 = pCVar6;
                  if (pCVar6 != (CInstruction *)0xffffffff) {
                    while (iVar5 = CanVectorize_IsSameRegister(self,(uint)local_cc,(uint)local_84),
                          iVar5 == 0) {
                      if ((local_a0 != (CInstruction *)0x0) ||
                         (local_84 = (CInstruction *)
                                     CanVectorize_TraceMulAdd
                                               (self,(uint)local_84,(double *)&local_f0,
                                                (double *)&local_c0),
                         local_84 == (CInstruction *)0xffffffff)) goto LAB_101a28d5;
                    }
                    adStack_70[(int)pCVar8] = local_f0;
                    local_1c[(int)pCVar8] = (uint)local_84;
                    adStack_50[(int)pCVar8] = local_c0;
                    local_2c[(int)pCVar8] = 1;
                    if (local_84 != (CInstruction *)0xffffffff) break;
                  }
                }
LAB_101a28d5:
                pCVar6 = *(CInstruction **)
                          (*(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)pCVar6 * 4) + 0x34);
              } while (((CInstruction *)local_1c[(int)pCVar8] != pCVar6) &&
                      (pCVar6 != (CInstruction *)0xffffffff));
            }
          }
          pCVar8 = (CInstruction *)(pCVar8->pad_0x0 + 1);
        } while (pCVar8 < param_2);
        dVar17 = local_108;
        dVar18 = local_e8;
      }
LAB_101a2914:
      uVar15 = 0;
      local_9c = local_9c + 1;
    } while (local_9c < param_2);
    dVar17 = 0.0;
    iVar5 = *(int *)((int)&self->field_0x10 + 4);
    dVar18 = 1.0;
    local_88 = (CInstruction *)0x0;
    local_98 = (CInstruction *)0x0;
    local_a8 = (CInstruction *)0x0;
    local_b4 = (CInstruction *)0x0;
    local_c0 = (double)((ulonglong)local_c0 & 0xffffffff);
    local_d8 = (double)CONCAT44(*(undefined4 *)&self->field_0x10,(undefined4)local_d8);
    do {
      local_c0 = (double)CONCAT44(*(undefined4 *)(iVar5 + local_1c[uVar15] * 4),(uint)local_c0);
      iVar5 = CanVectorize_IsSameRegister(self,local_1c[uVar15],local_1c[0]);
      this_00 = local_c4;
      if (iVar5 == 0) {
        local_88 = (CInstruction *)0x1;
      }
      if (dVar18 != adStack_70[uVar15]) {
        local_98 = (CInstruction *)0x1;
      }
      if (dVar17 != adStack_50[uVar15]) {
        local_a8 = (CInstruction *)0x1;
      }
      if ((*(uint *)(*(int *)(GhidraSub(&(local_d8), 4, 4) + *(int *)((int)GhidraSub(&(local_c0), 4, 4) + 4) * 4) + 4) & 0x100)
          != 0) {
        if (*(int *)((int)GhidraSub(&(local_c0), 4, 4) + 8) == -1) {
          local_b4 = (CInstruction *)0x1;
        }
      }
      iVar5 = *(int *)((int)&local_c4->field_0x10 + 4);
      uVar15 = uVar15 + 1;
      self = local_c4;
    } while (uVar15 < param_2);
    uVar15 = 0;
    if (((local_98 != (CInstruction *)0x0) || (local_a8 != (CInstruction *)0x0)) ||
       (local_88 != (CInstruction *)0x0)) {
      if (local_a0 != (CInstruction *)0x0) goto LAB_101a250a;
      iVar5 = *(int *)((int)&local_c4->field_0x10 + 4);
      iVar7 = *(int *)(local_c4->pad_0x40 + 0x2c) << 0x1d;
      local_84 = (CInstruction *)0x0;
      local_c0 = (double)CONCAT44(iVar7 >> 0x1f,(uint)local_c0);
      uVar10 = uVar15;
      do {
        iVar5 = *(int *)(iVar5 + local_1c[uVar10] * 4);
        if ((iVar7 < 0) || ((local_c4->pad_0x40[0x2c] & 2) != 0)) {
          uVar9 = uVar10;
        }
        else {
          local_88 = *(CInstruction **)(iVar5 + 4);
          uVar9 = uVar15;
          if ((*(uint *)(*(int *)(*(int *)&local_c4->field_0x10 + (int)local_88 * 4) + 4) & 0x100)
              != 0) {
            local_d8 = (double)CONCAT44(*(int *)(iVar5 + 8),(undefined4)local_d8);
            if (*(int *)(iVar5 + 8) == -1) {
              if (uVar10 != 0) {
                do {
                  iVar1 = *(int *)(*(int *)((int)&local_c4->field_0x10 + 4) + local_1c[uVar9] * 4);
                  local_f8 = (double)CONCAT44(iVar1,(undefined4)local_f8);
                  if (((local_88 == *(CInstruction **)(iVar1 + 4)) && (*(int *)(iVar1 + 8) == -1))
                     && (*(double *)(iVar5 + 0x20) == *(double *)(iVar1 + 0x20))) break;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar10);
              }
              goto LAB_101a2b82;
            }
          }
          if (uVar10 != 0) {
            do {
              local_9c = *(uint *)(*(int *)((int)&local_c4->field_0x10 + 4) + local_1c[uVar9] * 4);
              if (((((adStack_70[uVar10] == adStack_70[uVar9]) &&
                    (adStack_50[uVar10] == adStack_50[uVar9])) &&
                   (local_88 == *(CInstruction **)(local_9c + 4))) &&
                  ((*(int *)(iVar5 + 8) == *(int *)(local_9c + 8) &&
                   (*(int *)(iVar5 + 0xc) == *(int *)(local_9c + 0xc))))) &&
                 (*(int *)(iVar5 + 0x10) == *(int *)(local_9c + 0x10))) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar10);
          }
        }
LAB_101a2b82:
        local_80[uVar10] = uVar9;
        if (uVar10 == uVar9) {
          local_84 = (CInstruction *)(local_84->pad_0x0 + 1);
        }
        iVar5 = *(int *)((int)&local_c4->field_0x10 + 4);
        uVar10 = uVar10 + 1;
      } while (uVar10 < param_2);
      iVar5 = *(int *)((int)&local_c4->field_0x10 + 4);
      local_e8 = (double)((ulonglong)local_e8 & 0xffffffff);
      local_b8 = (CInstruction *)0xffffffff;
      local_8c = 1;
      local_90 = (CInstruction *)0x0;
      do {
        uVar15 = 0;
        if (local_90 == (CInstruction *)local_80[(int)local_90]) {
          local_88 = *(CInstruction **)(iVar5 + local_1c[(int)local_90] * 4);
          if (*(int *)&local_c4->field_0x88 == *(int *)(local_88->pad_0x0 + 4)) {
            local_94 = local_84;
            pCVar8 = local_84;
            do {
              if (uVar15 == local_80[uVar15]) {
                iVar5 = *(int *)(*(int *)((int)&local_c4->field_0x10 + 4) + local_1c[uVar15] * 4);
                pCVar8 = local_94;
                if (((*(int *)&local_c4->field_0x88 == *(int *)(iVar5 + 4)) &&
                    (*(int *)((int)&local_88->field_0x8 + 4) == *(int *)(iVar5 + 0xc))) &&
                   ((dVar18 == adStack_70[uVar15] && (dVar17 == adStack_50[uVar15])))) {
                  local_94 = (CInstruction *)((int)&local_94[-1].field_0x70 + 7);
                  pCVar8 = local_94;
                }
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < param_2);
            if (pCVar8->pad_0x0 +
                *(int *)(local_b0->pad_0x40 + *(int *)((int)&local_88->field_0x8 + 4) * 4 + -0x40) <
                (undefined1 *)0x5) {
              iVar5 = *(int *)((int)&local_c4->field_0x10 + 4);
              if (pCVar8 < local_b8) {
                local_8c = 0;
                local_e8 = (double)CONCAT44(local_90,(undefined4)local_e8);
                local_b8 = pCVar8;
              }
              goto LAB_101a2c98;
            }
          }
          iVar5 = *(int *)((int)&local_c4->field_0x10 + 4);
        }
LAB_101a2c98:
        local_90 = (CInstruction *)(local_90->pad_0x0 + 1);
      } while (local_90 < param_2);
      if (((local_c4->pad_0x40[0x2c] & 6) != 0) &&
         ((*(uint *)local_ac->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
        local_84 = *(CInstruction **)((int)&local_c4->field_0x10 + 4);
        local_c0 = (double)CONCAT44(*(int *)&local_c4->field_0x10,(uint)local_c0);
        local_c8 = (CInstruction *)0x0;
        do {
          uVar15 = 0;
          if (local_8c != 0) break;
          local_b8 = *(CInstruction **)(local_84->pad_0x0 + local_1c[(int)local_c8] * 4);
          local_88 = (CInstruction *)&local_b8->field_0x8;
          if ((((*(uint *)(*(int *)(*(int *)&local_c4->field_0x10 +
                                   *(int *)(local_b8->pad_0x0 + 4) * 4) + 4) & 0x100) == 0) ||
              (*(int *)local_88 == -1)) &&
             (*(int *)&local_b8->field_0x10 !=
              *(int *)(*(int *)(local_84->pad_0x0 +
                               *(int *)(*(int *)&local_ac->field_0x10 + (int)local_c8 * 4) * 4) +
                      0x10))) {
            uVar10 = uVar15;
            do {
              iVar5 = *(int *)(local_84->pad_0x0 + local_1c[uVar15] * 4);
              local_d8 = (double)CONCAT44(iVar5,(undefined4)local_d8);
              if (((*(int *)(iVar5 + 4) == *(int *)(local_b8->pad_0x0 + 4)) &&
                  (*(int *)(iVar5 + 0xc) == *(int *)((int)&local_b8->field_0x8 + 4))) &&
                 (*(int *)(iVar5 + 8) == *(int *)local_88)) {
                uVar10 = uVar10 + 1;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < param_2);
            if (1 < uVar10) {
              local_8c = 1;
            }
          }
          local_c8 = (CInstruction *)(local_c8->pad_0x0 + 1);
        } while (local_c8 < param_2);
      }
      uVar15 = 0;
      uVar10 = *(uint *)local_ac->pad_0x0 & 0xfff00000;
      if (uVar10 == 0x10000000) {
        if ((local_c4->pad_0x40[0x2c] & 8) != 0) goto LAB_101a2d83;
        if ((*(byte *)(*(int *)(*(int *)&local_c4->field_0x10 +
                               *(int *)(*(int *)(*(int *)((int)&local_c4->field_0x10 + 4) +
                                                **(int **)&local_ac->field_0x10 * 4) + 4) * 4) + 4)
            & 0x20) == 0) goto LAB_101a2d73;
      }
      else {
LAB_101a2d73:
        if ((uVar10 != 0x11200000) && (uVar10 == 0x10000000)) {
LAB_101a2d83:
          if ((local_98 == (CInstruction *)0x0) &&
             ((local_a8 == (CInstruction *)0x0 && (local_b4 == (CInstruction *)0x0))))
          goto LAB_101a385d;
        }
      }
      local_b8 = (CInstruction *)0xffffffff;
      if (local_8c == 0) {
        local_dc = *(uint *)(*(int *)(*(int *)((int)&local_c4->field_0x10 + 4) +
                                     local_1c[GhidraSub(&(local_e8), 4, 4)] * 4) + 0xc);
      }
      else {
        local_dc = *param_4;
        *param_4 = local_dc + 1;
      }
      iVar5 = *(int *)(*(int *)((int)&local_c4->field_0x10 + 4) +
                      **(int **)&local_ac->field_0x10 * 4);
      uVar10 = *(uint *)(iVar5 + 0x14);
      local_f8 = (double)CONCAT44(*(undefined4 *)(iVar5 + 0x18),(undefined4)local_f8);
      memset(local_2c,0,param_2 << 2);
      iVar5 = *(int *)((int)&this_00->field_0x10 + 4);
      uVar20 = 0;
      uVar21 = 0;
      do {
        if ((uVar15 != local_80[uVar15]) ||
           ((((iVar7 = *(int *)(iVar5 + local_1c[uVar15] * 4),
              *(int *)&this_00->field_0x88 == *(int *)(iVar7 + 4) &&
              (local_dc == *(uint *)(iVar7 + 0xc))) && (adStack_70[uVar15] == 1.0)) &&
            (adStack_50[uVar15] == 0.0)))) {
          local_2c[uVar15] = 1;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < param_2);
      if (local_8c == 0) {
        local_9c = 0;
        do {
          pCVar8 = (CInstruction *)0x0;
          if ((local_2c[local_9c] == 0) &&
             (local_88 = (CInstruction *)local_1c[local_9c],
             *(int *)&this_00->field_0x88 ==
             *(int *)(*(int *)(*(int *)((int)&this_00->field_0x10 + 4) + (int)local_88 * 4) + 4))) {
            local_90 = (CInstruction *)0x0;
            local_84 = (CInstruction *)0x0;
            pCVar6 = pCVar8;
            pCVar12 = pCVar8;
            pCVar14 = pCVar8;
            do {
              if (local_2c[(int)pCVar14] == 0) {
                local_90 = (CInstruction *)(pCVar6->pad_0x0 + 1);
                iVar5 = CanVectorize_IsSameRegister(this_00,(uint)local_88,local_1c[(int)pCVar14]);
                if (iVar5 != 0) {
                  pCVar12 = (CInstruction *)(local_84->pad_0x0 + 1);
                  local_84 = pCVar12;
                  if ((adStack_70[(int)pCVar14] != 1.0) ||
                     ((double)CONCAT44(uVar21,uVar20) != adStack_50[(int)pCVar14])) break;
                }
                pCVar6 = local_90;
                pCVar12 = local_84;
              }
              pCVar14 = (CInstruction *)(pCVar14->pad_0x0 + 1);
            } while (pCVar14 < param_2);
            if (param_2 <= pCVar14) {
              local_84 = *(CInstruction **)
                          (*(int *)(*(int *)((int)&this_00->field_0x10 + 4) + (int)local_88 * 4) +
                          0xc);
              if ((uint)(((*(int *)(local_b0->pad_0x40 + (int)local_84 * 4 + -0x40) +
                          *(int *)(local_b0->pad_0x40 + local_dc * 4 + -0x40)) - (int)pCVar12) +
                        (int)local_90) < 5) {
                pCVar6 = pCVar8;
                do {
                  if (((local_2c[(int)pCVar6] == 0) &&
                      (iVar5 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) +
                                       local_1c[(int)pCVar6] * 4),
                      *(int *)&this_00->field_0x88 == *(int *)(iVar5 + 4))) &&
                     (local_84 == *(CInstruction **)(iVar5 + 0xc))) {
                    local_2c[(int)pCVar6] = 1;
                  }
                  pCVar6 = (CInstruction *)(pCVar6->pad_0x0 + 1);
                } while (pCVar6 < param_2);
                if (*(int *)&this_00->field_0x8 != 0) {
                  do {
                    iVar5 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) + (int)pCVar8 * 4);
                    if ((*(int *)&this_00->field_0x88 == *(int *)(iVar5 + 4)) &&
                       (local_84 == *(CInstruction **)(iVar5 + 0xc))) {
                      *(uint *)(iVar5 + 0xc) = local_dc;
                      *(int *)(iVar5 + 0x10) =
                           *(int *)(iVar5 + 0x10) +
                           *(int *)(local_b0->pad_0x40 + local_dc * 4 + -0x40);
                    }
                    pCVar8 = (CInstruction *)(pCVar8->pad_0x0 + 1);
                  } while (pCVar8 < *(CInstruction **)&this_00->field_0x8);
                }
                *(int *)(local_b0->pad_0x40 + local_dc * 4 + -0x40) =
                     *(int *)(local_b0->pad_0x40 + local_dc * 4 + -0x40) +
                     *(int *)(local_b0->pad_0x40 + (int)local_84 * 4 + -0x40);
                *(undefined4 *)(local_b0->pad_0x40 + (int)local_84 * 4 + -0x40) = 0;
                this_00 = local_c4;
              }
            }
          }
          local_9c = local_9c + 1;
        } while (local_9c < param_2);
      }
      uVar15 = 0;
      if ((this_00->pad_0x40[0x2c] & 6) == 0) {
        local_98 = (CInstruction *)0x0;
        do {
          if (local_2c[(int)local_98] == 0) {
            local_d8 = (double)CONCAT44(local_1c[(int)local_98],(undefined4)local_d8);
            iVar5 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) + local_1c[(int)local_98] * 4);
            local_c0 = (double)CONCAT44(iVar5,(uint)local_c0);
            if (((*(uint *)(*(int *)(*(int *)&this_00->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) &
                 0x100) == 0) || (*(int *)(iVar5 + 8) != -1)) {
              local_84 = (CInstruction *)0x0;
              local_8c = 0;
              uVar9 = uVar15;
              do {
                if (local_2c[(int)local_84] == 0) {
                  iVar5 = CanVectorize_IsSameRegister
                                    (this_00,GhidraSub(&(local_d8), 4, 4),local_1c[(int)local_84]);
                  uVar9 = local_8c;
                  if (iVar5 != 0) {
                    uVar9 = local_8c + 1;
                    local_8c = uVar9;
                  }
                }
                local_84 = (CInstruction *)(local_84->pad_0x0 + 1);
              } while (local_84 < param_2);
              uVar11 = uVar15;
              do {
                if (3 < uVar9) break;
                if (local_2c[uVar11] == 0) {
                  iVar5 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) + local_1c[uVar11] * 4);
                  local_c0 = (double)CONCAT44(iVar5,(uint)local_c0);
                  if (((*(uint *)(*(int *)(*(int *)&this_00->field_0x10 + *(int *)(iVar5 + 4) * 4) +
                                 4) & 0x100) == 0) || (*(int *)(iVar5 + 8) != -1)) {
                    uVar9 = local_8c;
                  }
                  else {
                    dVar17 = *(double *)(iVar5 + 0x20);
                    dVar18 = adStack_70[uVar11];
                    local_8c = local_8c + 1;
                    adStack_70[uVar11] = (double)CONCAT44(uVar21,uVar20);
                    dVar16 = adStack_50[uVar11];
                    local_1c[uVar11] = local_1c[(int)local_98];
                    adStack_50[uVar11] = dVar17 * dVar18 + dVar16;
                    uVar9 = local_8c;
                  }
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < param_2);
            }
          }
          local_98 = (CInstruction *)(local_98->pad_0x0 + 1);
        } while (local_98 < param_2);
      }
      local_c0 = (double)(ulonglong)(uint)local_c0;
      do {
        pCVar8 = (CInstruction *)0x0;
        if (local_2c[uVar15] == 0) {
          pCVar6 = (CInstruction *)local_1c[uVar15];
          local_c8 = (CInstruction *)0x1;
          local_c4 = (CProgram *)0x1;
          local_a0 = (CInstruction *)0x0;
          local_e8 = (double)((ulonglong)local_e8 & 0xffffffff);
          local_88 = (CInstruction *)0x0;
          local_84 = (CInstruction *)0x0;
          pCVar12 = pCVar8;
          local_cc = pCVar6;
          do {
            if (local_2c[(int)local_84] == 0) {
              iVar5 = CanVectorize_IsSameRegister(this_00,(uint)pCVar6,local_1c[(int)local_84]);
              pCVar6 = local_cc;
              if (iVar5 == 0) {
                pCVar12 = local_a0;
              }
              else {
                dVar17 = adStack_70[(int)local_84];
                local_a0 = (CInstruction *)(local_a0->pad_0x0 + 1);
                if (dVar17 != 1.0) {
                  local_e8 = (double)CONCAT44(1,(undefined4)local_e8);
                }
                if (dVar17 != -1.0) {
                  local_c8 = (CInstruction *)0x0;
                }
                if (adStack_50[(int)local_84] != 0.0) {
                  local_88 = (CInstruction *)0x1;
                }
                pCVar12 = local_a0;
                if (dVar17 != 0.0) {
                  local_c4 = (CProgram *)0x0;
                }
              }
            }
            local_84 = (CInstruction *)(local_84->pad_0x0 + 1);
          } while (local_84 < param_2);
          local_a4 = (CInstruction *)0x0;
          local_a8 = (CInstruction *)0x0;
          if (local_c4 == (CProgram *)0x0) {
            local_a8 = local_88;
          }
          iVar5 = 0;
          if (local_c4 == (CProgram *)0x0) {
            iVar5 = GhidraSub(&(local_e8), 4, 4);
          }
          local_e8 = (double)CONCAT44(iVar5,(undefined4)local_e8);
          if (iVar5 == 0) {
            if (local_a8 == (CInstruction *)0x0) goto LAB_101a3362;
LAB_101a3476:
            local_98 = (CInstruction *)
                       CBaseProgram__AddInstruction
                                 ((CBaseProgram *)this_00,(uint)local_a0 & 0xfffff | 0x20400000,
                                  0xffffffff,0xffffffff);
            if (local_98 == (CInstruction *)0xffffffff) goto LAB_101a250a;
            local_94 = *(CInstruction **)(*(int *)&this_00->field_0x18 + (int)local_98 * 4);
            CInstruction__Instance(local_94,local_ac);
            if (GhidraSub(&(local_e8), 4, 4) == 0) {
              local_b4 = local_98;
              pCVar8 = extraout_EDX_00;
              local_a4 = extraout_EDX_00;
LAB_101a3373:
              local_94 = pCVar8;
              if (local_a8 == (CInstruction *)0x0) {
                local_b4 = (CInstruction *)
                           CBaseProgram__AddInstruction
                                     ((CBaseProgram *)this_00,(uint)local_a0 & 0xfffff | 0x10000000,
                                      0xffffffff,0xffffffff);
                local_98 = local_b4;
                if (local_b4 == (CInstruction *)0xffffffff) goto LAB_101a250a;
                local_a4 = *(CInstruction **)(*(int *)&this_00->field_0x18 + (int)local_b4 * 4);
                local_94 = local_a4;
                CInstruction__Instance(local_a4,local_ac);
              }
            }
          }
          else {
            uVar15 = 0x10100000;
            if (local_c8 == (CInstruction *)0x0) {
              uVar15 = 0x20500000;
            }
            local_b4 = (CInstruction *)
                       CBaseProgram__AddInstruction
                                 ((CBaseProgram *)this_00,uVar15 | (uint)pCVar12 & 0xfffff,
                                  0xffffffff,0xffffffff);
            if (local_b4 == (CInstruction *)0xffffffff) goto LAB_101a250a;
            local_a4 = *(CInstruction **)(*(int *)&this_00->field_0x18 + (int)local_b4 * 4);
            CInstruction__Instance(local_a4,local_ac);
            if (local_a8 != (CInstruction *)0x0) goto LAB_101a3476;
            pCVar8 = extraout_ECX;
            local_b4 = extraout_EDX;
            local_98 = extraout_EDX;
LAB_101a3362:
            local_94 = pCVar8;
            if (GhidraSub(&(local_e8), 4, 4) == 0) goto LAB_101a3373;
          }
          local_a0 = (CInstruction *)((int)local_a0 << 2);
          local_8c = 0;
          pCVar8 = (CInstruction *)((int)local_2c - (int)local_e0);
          local_d8 = (double)CONCAT44((int)local_1c - (int)local_e0,(undefined4)local_d8);
          local_9c = 0;
          local_90 = local_e0;
          local_88 = pCVar8;
          do {
            uVar15 = 0;
            if (*(int *)(local_90->pad_0x0 + (int)pCVar8->pad_0x0) == 0) {
              local_84 = *(CInstruction **)(local_90->pad_0x0 + GhidraSub(&(local_d8), 4, 4));
              iVar5 = CanVectorize_IsSameRegister(this_00,(uint)local_cc,(uint)local_84);
              if (iVar5 != 0) {
                if (local_c4 == (CProgram *)0x0) {
                  pCVar8 = local_84;
                }
                else {
                  pCVar8 = (CInstruction *)
                           CBaseProgram__AddArgument
                                     ((CBaseProgram *)this_00,*(uint *)&this_00->field_0x78,0,0,
                                      (double)CONCAT44(unaff_EDI,
                                                       (int)((ulonglong)adStack_50[local_8c] >> 0x20
                                                            )));
                }
                if (pCVar8 == (CInstruction *)0xffffffff) goto LAB_101a250a;
                iVar5 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) + (int)pCVar8 * 4);
                local_f0 = (double)CONCAT44(iVar5,(undefined4)local_f0);
                *(CInstruction **)(local_9c + *(int *)&local_a4->field_0x8) = pCVar8;
                if (local_c4 != (CProgram *)0x0) {
                  *(CInstruction **)(iVar5 + 0x34) = pCVar8;
                }
                if (GhidraSub(&(local_e8), 4, 4) == 0) {
                  if (local_a8 != (CInstruction *)0x0) goto LAB_101a3651;
                }
                else {
                  if (local_c8 == (CInstruction *)0x0) {
                    uVar9 = CBaseProgram__AddArgument
                                      ((CBaseProgram *)this_00,*(uint *)&this_00->field_0x78,0,0,
                                       (double)CONCAT44(unaff_EDI,
                                                        (int)((ulonglong)adStack_70[local_8c] >>
                                                             0x20)));
                    *(uint *)(local_a0->pad_0x0 + *(int *)&local_a4->field_0x8) = uVar9;
                    if (*(int *)(local_a0->pad_0x0 + *(int *)&local_a4->field_0x8) == -1)
                    goto LAB_101a250a;
                  }
                  pCVar4 = local_b0;
                  if (local_a8 != (CInstruction *)0x0) {
                    if (local_b8 == (CInstruction *)0xffffffff) {
                      local_b8 = (CInstruction *)*param_4;
                      *param_4 = (uint)(local_b8->pad_0x0 + 1);
                    }
                    uVar9 = *(uint *)(local_b0->pad_0x40 + (int)local_b8 * 4 + -0x40);
                    *(uint *)(local_b0->pad_0x40 + (int)local_b8 * 4 + -0x40) = uVar9 + 1;
                    local_84 = (CInstruction *)
                               CBaseProgram__AddArgument
                                         ((CBaseProgram *)this_00,*(uint *)&this_00->field_0x88,
                                          (uint)local_b8,uVar9,
                                          (double)((ulonglong)unaff_EDI << 0x20));
                    if (local_84 == (CInstruction *)0xffffffff) goto LAB_101a250a;
                    if (4 < *(uint *)(pCVar4->pad_0x40 + (int)local_b8 * 4 + -0x40)) {
                      Error(pCVar4,(CNode *)this_00,0,(char *)0x0,
                            "internal error: component out of range");
                    }
                    puVar2 = *(uint **)(*(int *)((int)&this_00->field_0x10 + 4) + (int)local_84 * 4)
                    ;
                    puVar2[5] = uVar10;
                    puVar2[6] = GhidraSub(&(local_f8), 4, 4);
                    *puVar2 = *GhidraSub(&(local_f0), 4, 4) & 0xe000000;
                    puVar2[0x12] = (uint)local_b4;
                    *(CInstruction **)(local_9c + *(int *)&local_94->field_0x8) = local_84;
                    *(CInstruction **)(local_9c + *(int *)&local_a4->field_0x10) = local_84;
LAB_101a3651:
                    if (*(int *)&this_00->field_0x8 != 0) {
                      do {
                        iVar5 = *(int *)(*(int *)((int)&this_00->field_0x10 + 4) + uVar15 * 4);
                        if (((*(int *)&this_00->field_0x78 == *(int *)(iVar5 + 4)) &&
                            (*(int *)(iVar5 + 8) == -1)) &&
                           (*(double *)(iVar5 + 0x20) == adStack_50[local_8c])) break;
                        uVar15 = uVar15 + 1;
                      } while (uVar15 < *(uint *)&this_00->field_0x8);
                    }
                    if (uVar15 == *(uint *)&this_00->field_0x8) {
                      uVar15 = CBaseProgram__AddArgument
                                         ((CBaseProgram *)this_00,*(uint *)&this_00->field_0x78,0,0,
                                          (double)CONCAT44(unaff_EDI,
                                                           (int)((ulonglong)adStack_50[local_8c] >>
                                                                0x20)));
                      if (uVar15 == 0xffffffff) goto LAB_101a250a;
                      *(uint *)(*(int *)(*(int *)((int)&this_00->field_0x10 + 4) + uVar15 * 4) +
                               0x34) = uVar15;
                    }
                    *(uint *)(local_a0->pad_0x0 + *(int *)&local_94->field_0x8) = uVar15;
                  }
                }
                pCVar4 = local_b0;
                uVar15 = *(uint *)(local_b0->pad_0x40 + local_dc * 4 + -0x40);
                *(uint *)(local_b0->pad_0x40 + local_dc * 4 + -0x40) = uVar15 + 1;
                local_84 = (CInstruction *)
                           CBaseProgram__AddArgument
                                     ((CBaseProgram *)this_00,*(uint *)&this_00->field_0x88,local_dc
                                      ,uVar15,(double)((ulonglong)unaff_EDI << 0x20));
                if (local_84 == (CInstruction *)0xffffffff) goto LAB_101a250a;
                if (4 < *(uint *)(pCVar4->pad_0x40 + local_dc * 4 + -0x40)) {
                  Error(pCVar4,(CNode *)this_00,0,(char *)0x0,
                        "internal error: component out of range");
                }
                puVar3 = *(undefined4 **)
                          (*(int *)((int)&this_00->field_0x10 + 4) + (int)local_84 * 4);
                puVar3[5] = uVar10;
                puVar3[6] = GhidraSub(&(local_f8), 4, 4);
                *puVar3 = **(undefined4 **)
                            (*(int *)((int)&this_00->field_0x10 + 4) + *(int *)local_90->pad_0x0 * 4
                            );
                puVar3[0x12] = local_98;
                *(CInstruction **)(local_9c + *(int *)&local_94->field_0x10) = local_84;
                iVar5 = *(int *)((int)&this_00->field_0x10 + 4);
                *(undefined4 *)(*(int *)(iVar5 + (int)local_84 * 4) + 0x34) =
                     *(undefined4 *)(*(int *)(iVar5 + *(int *)local_90->pad_0x0 * 4) + 0x34);
                *(CInstruction **)
                 (*(int *)(*(int *)((int)&this_00->field_0x10 + 4) + *(int *)local_90->pad_0x0 * 4)
                 + 0x34) = local_84;
                puVar3 = (undefined4 *)(local_9c + *(int *)&local_94->field_0x10);
                local_9c = local_9c + 4;
                local_a0 = (CInstruction *)(local_a0->pad_0x0 + 4);
                *(undefined4 *)(local_90->pad_0x0 + GhidraSub(&(local_d8), 4, 4)) = *puVar3;
                *(undefined4 *)(local_90->pad_0x0 + (int)local_88->pad_0x0) = 1;
              }
              pCVar8 = local_88;
            }
            local_8c = local_8c + 1;
            local_90 = (CInstruction *)(local_90->pad_0x0 + 4);
          } while (local_8c < param_2);
          uVar15 = (uint)GhidraSub(&(local_c0), 4, 4);
        }
        uVar9 = 0;
        uVar15 = uVar15 + 1;
        local_c0 = (double)CONCAT44(uVar15,(uint)local_c0);
      } while (uVar15 < param_2);
      uVar15 = param_2;
      pCVar8 = local_e0;
      do {
        *(uint *)pCVar8->pad_0x0 = local_1c[*(int *)(((int)local_80 - (int)local_e0) + (int)pCVar8)]
        ;
        pCVar8 = (CInstruction *)(pCVar8->pad_0x0 + 4);
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      do {
        if (local_2c[uVar9] == 0) break;
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_2);
      goto LAB_101a250a;
    }
  }
LAB_101a385d:
  memcpy(local_e0,local_1c,param_2 << 2);
LAB_101a250a:
  iVar5 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return iVar5;
  while( true ) {
    pCVar8 = (CInstruction *)(pCVar8->pad_0x0 + 1);
    piVar13 = piVar13 + 1;
    if (*(CInstruction **)&self->field_0x8 <= pCVar8) break;
LAB_101a2410:
    iVar5 = *piVar13;
    if ((((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar5 + 4) * 4) + 4) & 0x100) !=
          0) && (*(int *)(iVar5 + 8) == -1)) && (dVar16 == *(double *)(iVar5 + 0x20))) break;
  }
LAB_101a2440:
  pCVar6 = pCVar8;
  if (pCVar8 == *(CInstruction **)&self->field_0x8) {
    pCVar6 = (CInstruction *)
             CBaseProgram__AddArgument
                       ((CBaseProgram *)self,*(uint *)&self->field_0x78,0,0,
                        (double)CONCAT44(unaff_EDI,(int)((ulonglong)dVar16 >> 0x20)));
    if (pCVar6 == (CInstruction *)0xffffffff) goto LAB_101a250a;
    dVar18 = 1.0;
    dVar17 = 0.0;
  }
LAB_101a246e:
  local_a8 = (CInstruction *)(local_a8->pad_0x0 + 1);
  adStack_70[(int)local_a4] = dVar18;
  *(CInstruction **)local_98->pad_0x0 = pCVar6;
  adStack_50[(int)local_a4] = dVar17;
  local_88 = pCVar6;
  if (pCVar6 != (CInstruction *)0xffffffff) goto LAB_101a24c9;
LAB_101a24a1:
  local_84 = *(CInstruction **)
              (*(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_84 * 4) + 0x34);
  if (local_88 == local_84) goto LAB_101a24c9;
  goto LAB_101a2359;
LAB_101a24c9:
  local_a4 = (CInstruction *)(local_a4->pad_0x0 + 1);
  local_98 = (CInstruction *)(local_98->pad_0x0 + 4);
  if (param_2 <= local_a4) goto code_r0x101a24e7;
  goto LAB_101a234e;
code_r0x101a24e7:
  if (local_a8 == (CInstruction *)param_2) {
    memcpy(local_e0,local_1c,param_2 << 2);
    goto LAB_101a250a;
  }
  goto LAB_101a251b;
}

// ==========================================================================
// CombinePools
// Address: 101a3887   Size: 365 bytes
// Mangled: ?CombinePools@CProgram@D3DXShader@@AAEJIKK@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_CombinePools(unsigned int,unsigned long,unsigned
   long) */

long D3DXShader_CProgram_CombinePools(CProgram *self,uint param_1,ulong param_2,ulong param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  uVar6 = 0;
  if (*(int *)&self->field_0x4 == 0) {
    iVar8 = *(int *)&self->field_0x10;
  }
  else {
    iVar8 = *(int *)&self->field_0x10;
    iVar7 = iVar8;
    do {
      iVar2 = *(int *)(iVar7 + uVar6 * 4);
      if (((*(uint *)(iVar2 + 4) & param_2) == param_2) && ((*(uint *)(iVar2 + 4) & param_3) == 0))
      {
        *(undefined4 *)(iVar2 + 8) = 0;
        iVar8 = *(int *)&self->field_0x10;
        iVar7 = iVar8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x4);
  }
  uVar6 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    iVar7 = *(int *)&self->field_0x10;
    iVar8 = iVar7;
    do {
      iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4);
      iVar3 = *(int *)(iVar7 + *(int *)(iVar2 + 4) * 4);
      if ((((*(uint *)(iVar3 + 4) & param_2) == param_2) && ((param_3 & *(uint *)(iVar3 + 4)) == 0))
         && (uVar5 = *(int *)(iVar2 + 0xc) + 1, *(uint *)(iVar3 + 8) <= uVar5)) {
        *(uint *)(iVar3 + 8) = uVar5;
        iVar7 = *(int *)&self->field_0x10;
        iVar8 = iVar7;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x8);
  }
  uVar5 = 0;
  local_8 = 0;
  bVar4 = false;
  uVar6 = uVar5;
  if (*(int *)&self->field_0x4 != 0) {
    do {
      iVar8 = *(int *)&self->field_0x10;
      iVar7 = *(int *)(iVar8 + uVar6 * 4);
      if (((*(uint *)(iVar7 + 4) & param_2) == param_2) && ((*(uint *)(iVar7 + 4) & param_3) == 0))
      {
        *(uint *)(iVar7 + 0x18) = param_1;
        *(int *)(iVar7 + 0x10) = local_8;
        if ((*(uint *)(iVar7 + 4) & 0x400) != 0) {
          bVar4 = true;
        }
        local_8 = local_8 + *(int *)(iVar7 + 8);
        *(undefined4 *)(iVar7 + 8) = 0;
        iVar8 = *(int *)&self->field_0x10;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x4);
  }
  if (*(int *)&self->field_0x8 != 0) {
    iVar8 = *(int *)&self->field_0x10;
    iVar7 = iVar8;
    do {
      iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar5 * 4);
      iVar3 = *(int *)(iVar7 + *(int *)(iVar2 + 4) * 4);
      if (((*(uint *)(iVar3 + 4) & param_2) == param_2) && ((*(uint *)(iVar3 + 4) & param_3) == 0))
      {
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 0x18);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + *(int *)(iVar3 + 0x10);
        iVar8 = *(int *)&self->field_0x10;
        iVar7 = iVar8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x8);
  }
  *(int *)(*(int *)(iVar8 + param_1 * 4) + 8) = local_8;
  if (bVar4) {
    puVar1 = (uint *)(*(int *)(*(int *)&self->field_0x10 + param_1 * 4) + 4);
    *puVar1 = *puVar1 | 0x400;
  }
  return 0;
}

// ==========================================================================
// MutuallyExclusive
// Address: 101a39fa   Size: 198 bytes
// Mangled: ?MutuallyExclusive@CProgram@D3DXShader@@AAEHIHIH@Z
// ==========================================================================
/* private: int __thiscall D3DXShader_CProgram_MutuallyExclusive(unsigned int,int,unsigned
   int,int) */

int __thiscall
D3DXShader_CProgram_MutuallyExclusive
          (CProgram *self,uint param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_c;
  
  piVar1 = (int *)((int)&self->field_0x10 + 4);
  uVar6 = 0;
  uVar5 = 0;
  if (param_1 != 0xffffffff) {
    uVar3 = param_1;
    do {
      uVar6 = uVar6 + 1;
      uVar3 = *(uint *)(*(int *)(*piVar1 + uVar3 * 4) + 0x14);
    } while (uVar3 != 0xffffffff);
  }
  if (param_3 != 0xffffffff) {
    uVar3 = param_3;
    do {
      uVar5 = uVar5 + 1;
      uVar3 = *(uint *)(*(int *)(*piVar1 + uVar3 * 4) + 0x14);
    } while (uVar3 != 0xffffffff);
  }
  if (uVar5 < uVar6) {
    iVar4 = uVar6 - uVar5;
    do {
      iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_1 * 4);
      uVar6 = uVar6 - 1;
      local_c = *(int *)(iVar2 + 0x18);
      param_1 = *(uint *)(iVar2 + 0x14);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    local_c = param_2;
  }
  if (uVar6 < uVar5) {
    iVar4 = uVar5 - uVar6;
    do {
      iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_3 * 4);
      param_4 = *(int *)(iVar2 + 0x18);
      param_3 = *(uint *)(iVar2 + 0x14);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (param_1 != param_3) {
    iVar4 = *(int *)((int)&self->field_0x10 + 4);
    do {
      iVar2 = *(int *)(iVar4 + param_1 * 4);
      local_c = *(int *)(iVar2 + 0x18);
      param_1 = *(uint *)(iVar2 + 0x14);
      iVar2 = *(int *)(iVar4 + param_3 * 4);
      param_3 = *(uint *)(iVar2 + 0x14);
      param_4 = *(int *)(iVar2 + 0x18);
    } while (param_1 != param_3);
  }
  return (uint)(local_c != param_4);
}

// ==========================================================================
// CompactPool_Map
// Address: 101a3ac6   Size: 258 bytes
// Mangled: ?CompactPool_Map@CProgram@D3DXShader@@AAEIPAU_D3DXCP_DATA@2@III@Z
// ==========================================================================
/* private: unsigned int __thiscall D3DXShader_CProgram_CompactPool_Map(struct
   _D3DXCP_DATA *,unsigned int,unsigned int,unsigned int) */

uint __thiscall
D3DXShader_CProgram_CompactPool_Map
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_c;
  int local_8;
  
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  iVar2 = *(int *)(iVar1 + param_2 * 4);
  uVar10 = *(uint *)(*(int *)(param_1 + 0x1c) + (param_4 + param_3 * 4) * 4);
  if (uVar10 == 0xffffffff) {
    return 0xffffffff;
  }
  uVar8 = *(uint *)(iVar2 + 0x58);
  do {
    iVar3 = *(int *)(iVar1 + uVar10 * 4);
    if (*(uint *)(iVar3 + 0x48) < uVar8) {
      if (*(uint *)(iVar3 + 0x58) <= *(uint *)(iVar2 + 0x48)) {
        return 0xffffffff;
      }
      if ((*(int *)(iVar2 + 0x14) == *(int *)(iVar3 + 0x14)) &&
         (*(int *)(iVar2 + 0x18) == *(int *)(iVar3 + 0x14))) {
        return uVar10;
      }
      if (*(uint *)(iVar2 + 0x48) < *(uint *)(iVar3 + 0x48)) {
        iVar9 = iVar2;
        local_8 = iVar3;
      }
      else {
        iVar9 = iVar3;
        local_8 = iVar2;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0x50) + *(int *)(iVar9 + 0x74) * 4);
      iVar5 = *(int *)(param_1 + 0x54);
      uVar8 = *(uint *)(*(int *)(param_1 + 0x4c) + *(int *)(iVar9 + 0x74) * 4);
      local_c = 0;
      if (uVar8 != 0) {
        iVar9 = *(int *)(param_1 + 0x58);
        do {
          puVar6 = (uint *)(*(int *)(iVar5 + iVar4 * 4 + local_c * 4) * 0xc + iVar9);
          if (*puVar6 <= *(uint *)(local_8 + 0x48)) break;
          iVar7 = MutuallyExclusive(self,*(uint *)(local_8 + 0x14),*(int *)(local_8 + 0x18),
                                    puVar6[1],puVar6[2]);
          if (iVar7 == 0) {
            return uVar10;
          }
          local_c = local_c + 1;
        } while (local_c < uVar8);
      }
      uVar8 = *(uint *)(iVar2 + 0x58);
    }
    uVar10 = *(uint *)(iVar3 + 0x30);
    if (uVar10 == 0xffffffff) {
      return 0xffffffff;
    }
  } while( true );
}

// ==========================================================================
// CompactPool_Score
// Address: 101a3bce   Size: 709 bytes
// Mangled: ?CompactPool_Score@CProgram@D3DXShader@@AAEIPAU_D3DXCP_DATA@2@IIHPAII@Z
// ==========================================================================
/* private: unsigned int __thiscall D3DXShader_CProgram_CompactPool_Score(struct
   _D3DXCP_DATA *,unsigned int,unsigned int,int,unsigned int *,unsigned int) */

uint __thiscall
D3DXShader_CProgram_CompactPool_Score
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3,int param_4,uint *param_5,
          uint param_6)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int extraout_EDX;
  int iVar11;
  uint uVar12;
  uint *local_4c;
  uint local_48;
  uint local_40;
  uint *local_34;
  uint local_30;
  uint local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  piVar1 = *(int **)(*(int *)((int)&self->field_0x10 + 4) + param_2 * 4);
  iVar11 = piVar1[3];
  local_40 = 4;
  uVar10 = *(uint *)(*(int *)(param_1 + 8) + iVar11 * 4);
  if (-1 < *piVar1) {
    if (uVar10 == 1) {
      bVar3 = self->pad_0x40[0x2c] & 4;
LAB_101a3c2c:
      if (bVar3 != 0) goto LAB_101a3c40;
    }
    else if (1 < uVar10) {
      bVar3 = self->pad_0x40[0x2c] & 2;
      goto LAB_101a3c2c;
    }
    iVar5 = CInstruction__IsSpecial
                      (*(CInstruction **)(*(int *)&self->field_0x18 + piVar1[0x12] * 4));
    iVar11 = extraout_EDX;
    if (iVar5 == 0) goto LAB_101a3c43;
  }
LAB_101a3c40:
  local_40 = 1;
LAB_101a3c43:
  local_30 = 0;
  local_28[4] = 0xffffffff;
  local_28[5] = 0xffffffff;
  local_28[6] = 0xffffffff;
  local_28[7] = 0xffffffff;
  local_34 = (uint *)(iVar11 << 4);
  local_28[0] = 0xffffffff;
  local_28[1] = 0xffffffff;
  local_28[2] = 0xffffffff;
  local_28[3] = 0xffffffff;
  iVar11 = *(int *)(param_1 + 0x18);
  iVar5 = 4;
  do {
    uVar12 = *(uint *)((int)local_34 + iVar11);
    bVar4 = false;
    if (uVar12 != 0xffffffff) {
      local_48 = 0;
      uVar2 = *(uint *)((int)local_34 + *(int *)(param_1 + 0x30));
      if (uVar2 != 0) {
        local_4c = (uint *)(*(int *)(param_1 + 0x38) +
                           *(int *)((int)local_34 + *(int *)(param_1 + 0x34)) * 4);
        bVar4 = false;
        do {
          uVar6 = *local_4c >> 2;
          if (*(int *)(*(int *)(param_1 + 0x10) + uVar6 * 4) != -1) {
            bVar4 = true;
          }
          if (((((param_3 == *(uint *)(*(int *)(param_1 + 0x10) + uVar6 * 4)) &&
                (uVar6 = *(uint *)(*(int *)(param_1 + 0x14) + *local_4c * 4), uVar6 != 0xffffffff))
               && (local_28[uVar6 + 4] == 0xffffffff)) && ((local_40 != 1 || (local_30 == uVar6))))
             && (uVar7 = CompactPool_Map(self,param_1,uVar12,param_3,uVar6), uVar7 == 0xffffffff)) {
            iVar5 = iVar5 + -1;
            local_28[uVar6 + 4] = local_30;
            local_28[local_30] = uVar6;
            break;
          }
          local_48 = local_48 + 1;
          local_4c = local_4c + 1;
        } while (local_48 < uVar2);
      }
    }
    iVar8 = iVar5 + -1;
    if (bVar4) {
      iVar8 = iVar5;
    }
    local_34 = (uint *)((int)local_34 + 4);
    local_30 = local_30 + 1;
    if (3 < local_30) break;
    iVar5 = iVar8;
  } while( true );
  if ((uint)(iVar8 << 0x1d) < param_6) {
    if (param_4 < 0) {
      uVar12 = param_3 & 1;
    }
    else {
      uVar12 = 0;
      if ((0 < param_4) && ((param_3 & 1) == 0)) {
        uVar12 = 1;
      }
    }
    uVar12 = iVar8 << 0x1d | uVar12 << 0x1c;
    if (uVar12 < param_6) {
      local_30 = 0;
      local_34 = (uint *)(piVar1[3] * 0x10 + *(int *)(param_1 + 0x18));
      do {
        if ((local_28[local_30] == 0xffffffff) && (uVar2 = *local_34, uVar2 != 0xffffffff)) {
          uVar6 = 0;
          do {
            uVar7 = uVar6 + local_30 & 3;
            if ((uVar10 == 1) &&
               ((((*(byte *)&self->field_0x70 & 2) == 0 ||
                 (uVar9 = **(uint **)(*(int *)&self->field_0x18 + piVar1[0x12] * 4),
                 (uVar9 & 0xfff00000) != 0x50000000)) || (3 < (uVar9 & 0xfffff))))) {
              uVar7 = 3 - uVar7;
            }
            if ((local_28[uVar7 + 4] == 0xffffffff) &&
               (uVar9 = CompactPool_Map(self,param_1,uVar2,param_3,uVar7), uVar9 == 0xffffffff)) {
              local_28[uVar7 + 4] = local_30;
              local_28[local_30] = uVar7;
              break;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < local_40);
          if ((local_40 == uVar6) ||
             (((((byte)(intptr_t)param_1[0x60] & 1) == 0 || (1 < uVar10)) &&
              (uVar12 = uVar12 + uVar6 * 0x1000000, param_6 <= uVar12)))) goto LAB_101a3e7d;
        }
        local_30 = local_30 + 1;
        local_34 = local_34 + 1;
      } while (local_30 < 4);
      if (param_5 != (uint *)0x0) {
        *param_5 = local_28[0];
        param_5[1] = local_28[1];
        param_5[2] = local_28[2];
        param_5[3] = local_28[3];
      }
    }
  }
LAB_101a3e7d:
  uVar10 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return uVar10;
}

// ==========================================================================
// CompactPool_Read
// Address: 101a3e99   Size: 694 bytes
// Mangled: ?CompactPool_Read@CProgram@D3DXShader@@AAEJPAU_D3DXCP_DATA@2@IHII@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_CompactPool_Read(struct _D3DXCP_DATA
   *,unsigned int,int,unsigned int,unsigned int) */

long __thiscall
D3DXShader_CProgram_CompactPool_Read
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  CProgram *this_00;
  uint uVar4;
  CProgram_vtbl *pCVar5;
  uint uVar6;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  CProgram *local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  CProgram_vtbl *local_20;
  CProgram *local_1c;
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  iVar2 = *(int *)(iVar1 + param_2 * 4);
  if (*(int *)(iVar2 + 0x38) != -1) {
    param_2 = (uint)*(CProgram_vtbl **)(iVar2 + 0x38);
  }
  local_28 = *(int *)(iVar1 + param_2 * 4);
  local_20 = (CProgram_vtbl *)param_2;
  local_1c = self;
  if (((*(int *)param_1 == *(int *)(local_28 + 4)) &&
      (iVar1 = *(int *)(local_28 + 0xc), *(int *)(*(int *)(param_1 + 0x10) + iVar1 * 4) == -1)) &&
     ((*(uint *)(param_1 + 4) <= *(uint *)(*(int *)(param_1 + 8) + iVar1 * 4) ||
      (*(uint *)(param_1 + 4) <= *(uint *)(*(int *)(param_1 + 0xc) + iVar1 * 4))))) {
    this_00 = (CProgram *)0x0;
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    local_30 = (CProgram *)0x0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      do {
        local_34 = *(uint *)(*(int *)(param_1 + 0x20) + (int)local_30 * 4);
        local_2c = *(uint *)(*(int *)(param_1 + 0x3c) + *(int *)(local_28 + 0xc) * 4);
        local_24 = *(int *)(param_1 + 0x44) +
                   *(int *)(*(int *)(param_1 + 0x40) + *(int *)(local_28 + 0xc) * 4) * 4;
        uVar4 = 0;
        if (local_2c == 0) {
LAB_101a3f77:
          if (param_4 != 0xffffffff) {
            iVar1 = *(int *)(*(int *)(*(int *)((int)&GhidraSub(&(local_1c), 0x10, 8) + 4) + param_4 * 4) + 0xc)
            ;
            local_2c = *(uint *)(*(int *)(param_1 + 0x3c) + iVar1 * 4);
            local_24 = *(int *)(param_1 + 0x44) + *(int *)(*(int *)(param_1 + 0x40) + iVar1 * 4) * 4
            ;
            uVar4 = 0;
            if (local_2c != 0) {
              do {
                if (local_34 ==
                    *(uint *)(*(int *)(param_1 + 0x10) + *(int *)(local_24 + uVar4 * 4) * 4)) break;
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_2c);
              param_2 = (uint)local_20;
              if (uVar4 < local_2c) goto LAB_101a4006;
            }
          }
          uVar4 = CompactPool_Score(local_1c,param_1,param_2,local_34,param_3,&local_4c,local_38);
          if (uVar4 < local_38) {
            local_3c = local_34;
            local_18[0] = local_4c;
            local_18[1] = uStack_48;
            local_18[2] = uStack_44;
            local_18[3] = uStack_40;
            this_00 = (CProgram *)0x0;
            local_38 = uVar4;
            if (uVar4 == 0) break;
            param_2 = (uint)local_20;
          }
        }
        else {
          do {
            if (local_34 == *(uint *)(*(int *)(param_1 + 0x10) + *(int *)(local_24 + uVar4 * 4) * 4)
               ) break;
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_2c);
          param_2 = (uint)local_20;
          if (local_2c <= uVar4) goto LAB_101a3f77;
        }
LAB_101a4006:
        this_00 = (CProgram *)((int)&local_30->vftable + 1);
        local_30 = this_00;
      } while (this_00 < *(CProgram **)(param_1 + 0x2c));
      if (local_38 != 0xffffffff) {
        *(uint *)(*(int *)(param_1 + 0x10) + *(int *)(local_28 + 0xc) * 4) = local_3c;
        if (((*(byte *)((int)&GhidraSub(&(local_1c), 0xc8, 8) + 4) & 4) != 0) &&
           (local_3c < *(uint *)(param_1 + 0x24))) {
          uVar6 = 0;
          uVar4 = **(uint **)(param_1 + 0x20);
          while (uVar4 != local_3c) {
            uVar6 = uVar6 + 1;
            uVar4 = (*(uint **)(param_1 + 0x20))[uVar6];
          }
          while( true ) {
            uVar6 = uVar6 + 1;
            if (*(uint *)(param_1 + 0x24) <= uVar6) break;
            *(undefined4 *)(*(int *)(param_1 + 0x20) + -4 + uVar6 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar6 * 4);
          }
          *(uint *)(*(int *)(param_1 + 0x20) + -4 + *(uint *)(param_1 + 0x24) * 4) = local_3c;
        }
        uVar4 = 0;
        do {
          local_24 = uVar4 + *(int *)(local_28 + 0xc) * 4;
          local_20 = *(CProgram_vtbl **)(*(int *)(param_1 + 0x18) + local_24 * 4);
          if (local_20 != (CProgram_vtbl *)0xffffffff) {
            uVar6 = local_18[uVar4];
            *(uint *)(*(int *)(param_1 + 0x14) + local_24 * 4) = uVar6;
            local_30 = (CProgram *)(*(int *)(param_1 + 0x1c) + (uVar6 + local_3c * 4) * 4);
            pCVar5 = local_30->vftable;
            if (pCVar5 != (CProgram_vtbl *)0xffffffff) {
              iVar1 = *(int *)((int)&GhidraSub(&(local_1c), 0x10, 8) + 4);
              local_24 = *(uint *)(*(int *)(iVar1 + (int)local_20 * 4) + 0x58);
              do {
                iVar2 = *(int *)(iVar1 + (int)pCVar5 * 4);
                if (*(uint *)(iVar2 + 0x58) <= local_24) break;
                local_30 = (CProgram *)(iVar2 + 0x30);
                pCVar5 = local_30->vftable;
              } while (pCVar5 != (CProgram_vtbl *)0xffffffff);
            }
            *(CProgram_vtbl **)
             (*(int *)(*(int *)((int)&GhidraSub(&(local_1c), 0x10, 8) + 4) + (int)local_20 * 4) + 0x30) =
                 pCVar5;
            local_30->vftable = local_20;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 4);
        goto LAB_101a40f4;
      }
    }
    if (((byte)(intptr_t)param_1[0x60] & 2) != 0) {
      Error(this_00,(CNode *)local_1c,*(uint *)(*(int *)(param_1 + 0x5c) + 0x3c),(char *)0xfa4,
            "program too complex; there are more active values than registers");
    }
  }
  else {
LAB_101a40f4:
    if (*(int *)(local_28 + 8) != -1) {
      CompactPool_Read(local_1c,param_1,*(uint *)(local_28 + 8),0,0xffffffff,0xffffffff);
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// CompactPool_ReadCount
// Address: 101a4155   Size: 356 bytes
// Mangled: ?CompactPool_ReadCount@CProgram@D3DXShader@@AAEXPAU_D3DXCP_DATA@2@II@Z
// ==========================================================================
/* private: void __thiscall D3DXShader_CProgram_CompactPool_ReadCount(struct
   _D3DXCP_DATA *,unsigned int,unsigned int) */

void __thiscall
D3DXShader_CProgram_CompactPool_ReadCount
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_c;
  
  do {
    iVar2 = *(int *)((int)&self->field_0x10 + 4);
    uVar5 = *(uint *)(*(int *)(iVar2 + param_2 * 4) + 0x38);
    if (uVar5 == 0xffffffff) {
      uVar5 = param_2;
    }
    iVar2 = *(int *)(iVar2 + uVar5 * 4);
    if (*(int *)(iVar2 + 4) == *(int *)param_1) {
      iVar3 = *(int *)(iVar2 + 0x74);
      if (*(int *)(param_1 + 0x58) != 0) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x50) + iVar3 * 4) +
                *(int *)(*(int *)(param_1 + 0x4c) + iVar3 * 4);
        iVar8 = iVar7 * 0xc;
        *(int *)(*(int *)(param_1 + 0x54) + iVar7 * 4) = iVar7;
        *(uint *)(iVar8 + *(int *)(param_1 + 0x58)) = param_3;
        puVar4 = *(uint **)(*(int *)&self->field_0x18 + param_3 * 4);
        uVar5 = *puVar4 & 0xfff00000;
        if (((uVar5 == 0x20700000) || (uVar5 == 0x20800000)) || (uVar5 == 0x11500000)) {
          *(undefined4 *)(*(int *)(param_1 + 0x58) + 4 + iVar8) = *(undefined4 *)(iVar2 + 0x14);
          uVar6 = *(undefined4 *)(iVar2 + 0x18);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x58) + 4 + iVar8) =
               *(undefined4 *)
                (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)puVar4[4] * 4) + 0x14);
          uVar6 = *(undefined4 *)
                   (*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                            **(int **)(*(int *)(*(int *)&self->field_0x18 + param_3 * 4) + 0x10) * 4
                            ) + 0x18);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 8 + iVar8) = uVar6;
        local_c = *(undefined4 *)(*(int *)(param_1 + 0x58) + 8 + iVar8);
        for (iVar7 = *(int *)(*(int *)(param_1 + 0x58) + 4 + iVar8); iVar7 != *(int *)(iVar2 + 0x14)
            ; iVar7 = *(int *)(iVar7 + 0x14)) {
          if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                 *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar7 * 4)
                                         + 4) * 4) + 4) & 0x8000) != 0) {
            *(int *)(*(int *)(param_1 + 0x58) + 4 + iVar8) = iVar7;
            *(undefined4 *)(*(int *)(param_1 + 0x58) + 8 + iVar8) = local_c;
            *(undefined4 *)(iVar8 + *(int *)(param_1 + 0x58)) =
                 *(undefined4 *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar7 * 4) + 0x58);
            uVar5 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar7 * 4) + 0x58);
            if (*(uint *)(iVar2 + 0x58) < uVar5) {
              *(uint *)(iVar2 + 0x58) = uVar5;
            }
          }
          iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar7 * 4);
          local_c = *(undefined4 *)(iVar7 + 0x18);
        }
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x4c) + iVar3 * 4);
      *piVar1 = *piVar1 + 1;
    }
    param_2 = *(uint *)(iVar2 + 8);
  } while (param_2 != 0xffffffff);
  return;
}

// ==========================================================================
// CProgram__CompactPool_Begin
// Address: 101a42bf   Size: 2038 bytes
// Mangled: ?CompactPool_Begin@CProgram@D3DXShader@@IAEJPAU_D3DXCP_DATA@2@II@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CompactPool_Begin(struct
   _D3DXCP_DATA *,unsigned int,unsigned int) */

long __thiscall
D3DXShader_CProgram_CompactPool_Begin
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  CInstruction *pCVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *extraout_EDX;
  uint uVar10;
  uint *extraout_EDX_00;
  CInstruction *extraout_EDX_01;
  CInstruction *pCVar11;
  uint unaff_EBX;
  CD3DXNEW *unaff_EDI;
  uint uVar12;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_1c;
  int *local_18;
  uint local_8;
  
  ReadWriteInfo(self);
  if (param_1 == (_D3DXCP_DATA *)0x0) {
    lVar3 = -0x7fffbffb;
  }
  else {
    memset(param_1,0,100);
    *(uint *)param_1 = param_2;
    *(uint *)(param_1 + 0x2c) = param_3;
    uVar9 = *(int *)(self->pad_0x40 + 0x2c) >> 0x1e;
    local_1c = 0;
    *(uint *)(param_1 + 0x60) = (*(uint *)(param_1 + 0x60) ^ uVar9) & 0xfffffffe ^ uVar9;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + local_1c * 4);
        if ((param_2 == *(uint *)(iVar5 + 4)) && (*(int *)(iVar5 + 0x38) == -1)) {
          if (*(uint *)(param_1 + 0x28) <= *(uint *)(iVar5 + 0xc)) {
            *(uint *)(param_1 + 0x28) = *(uint *)(iVar5 + 0xc) + 1;
          }
          iVar6 = *(int *)(param_1 + 0x48);
          *(int *)(param_1 + 0x48) = iVar6 + 1;
          *(int *)(iVar5 + 0x74) = iVar6;
        }
        local_1c = local_1c + 1;
      } while (local_1c < *(uint *)&self->field_0x8);
    }
    pvVar4 = operator_new(unaff_EBX,unaff_EDI);
    *(void **)(param_1 + 0x10) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      pvVar4 = operator_new(unaff_EBX,unaff_EDI);
      *(void **)(param_1 + 0x14) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        pvVar4 = operator_new(unaff_EBX,unaff_EDI);
        *(void **)(param_1 + 0x18) = pvVar4;
        if (pvVar4 != (void *)0x0) {
          pvVar4 = operator_new(unaff_EBX,unaff_EDI);
          *(void **)(param_1 + 8) = pvVar4;
          if (pvVar4 != (void *)0x0) {
            pvVar4 = operator_new(unaff_EBX,unaff_EDI);
            *(void **)(param_1 + 0xc) = pvVar4;
            if (pvVar4 != (void *)0x0) {
              pvVar4 = operator_new(unaff_EBX,unaff_EDI);
              *(void **)(param_1 + 0x1c) = pvVar4;
              if (pvVar4 != (void *)0x0) {
                pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                *(void **)(param_1 + 0x20) = pvVar4;
                if (pvVar4 != (void *)0x0) {
                  pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                  *(void **)(param_1 + 0x30) = pvVar4;
                  if (pvVar4 != (void *)0x0) {
                    pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                    *(void **)(param_1 + 0x34) = pvVar4;
                    if (pvVar4 != (void *)0x0) {
                      pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                      *(void **)(param_1 + 0x3c) = pvVar4;
                      if (pvVar4 != (void *)0x0) {
                        pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                        *(void **)(param_1 + 0x40) = pvVar4;
                        if (pvVar4 != (void *)0x0) {
                          pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                          *(void **)(param_1 + 0x4c) = pvVar4;
                          if (pvVar4 != (void *)0x0) {
                            pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                            *(void **)(param_1 + 0x50) = pvVar4;
                            if (pvVar4 != (void *)0x0) {
                              local_8 = 0;
LAB_101a4514:
                              do {
                                local_38 = 0;
                                memset(*(void **)(param_1 + 0x30),0,*(int *)(param_1 + 0x28) << 4);
                                if (*(int *)((int)&self->field_0x8 + 4) != 0) {
                                  do {
                                    local_30 = 0;
                                    pCVar2 = *(CInstruction **)
                                              (*(int *)&self->field_0x18 + local_38 * 4);
                                    iVar5 = CInstruction__IsCopy(pCVar2);
                                    if ((iVar5 != 0) &&
                                       (param_2 ==
                                        *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                          *(int *)extraout_EDX[4] * 4) + 4))) {
                                      uVar9 = *extraout_EDX & 0xfffff;
                                      local_34 = extraout_EDX[1] / uVar9;
                                      if (local_34 != 0) {
                                        do {
                                          uVar10 = 0;
                                          local_18 = (int *)(*(int *)&pCVar2->field_0x8 + local_30);
                                          iVar5 = *(int *)((int)&self->field_0x10 + 4);
                                          iVar6 = *local_18;
                                          if ((iVar6 == -1) ||
                                             (iVar7 = *(int *)(*(int *)(iVar5 + iVar6 * 4) + 0x38),
                                             iVar7 == -1)) {
                                            iVar7 = iVar6;
                                          }
                                          if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 +
                                                                 *(int *)(*(int *)(iVar5 + iVar7 * 4
                                                                                  ) + 4) * 4) + 4) &
                                              0x20000) != 0) {
                                            if ((iVar6 == -1) ||
                                               (iVar7 = *(int *)(*(int *)(iVar5 + iVar6 * 4) + 0x38)
                                               , iVar7 == -1)) {
                                              iVar7 = iVar6;
                                            }
                                            local_18 = *(int **)(*(int *)(*(int *)&self->field_0x18
                                                                         + *(int *)(*(int *)(iVar5 +
                                                                                            iVar7 * 
                                                  4) + 0x48) * 4) + 8);
                                            iVar6 = *local_18;
                                          }
                                          if ((iVar6 != -1) &&
                                             (iVar7 = *(int *)(*(int *)(iVar5 + iVar6 * 4) + 0x38),
                                             iVar7 != -1)) {
                                            iVar6 = iVar7;
                                          }
                                          if (param_2 == *(uint *)(*(int *)(iVar5 + iVar6 * 4) + 4))
                                          {
                                            if (uVar9 != 0) {
                                              uVar12 = uVar10;
                                              do {
                                                iVar6 = local_18[uVar10];
                                                if ((iVar6 == -1) ||
                                                   (iVar7 = *(int *)(*(int *)(*(int *)((int)&self->
                                                  field_0x10 + 4) + iVar6 * 4) + 0x38), iVar7 == -1)
                                                  ) {
                                                  iVar7 = iVar6;
                                                }
                                                uVar8 = 1 << ((byte)*(undefined4 *)
                                                                     (*(int *)(iVar5 + iVar7 * 4) +
                                                                     0x10) & 0x1f);
                                                if ((uVar12 & uVar8) != 0) break;
                                                uVar12 = uVar12 | uVar8;
                                                uVar10 = uVar10 + 1;
                                              } while (uVar10 < uVar9);
                                              if (uVar10 < uVar9) goto LAB_101a473a;
                                            }
                                            local_2c = 0;
                                            if (uVar9 != 0) {
                                              do {
                                                iVar5 = *(int *)((int)&self->field_0x10 + 4);
                                                iVar6 = *(int *)(iVar5 + *(int *)(*(int *)&pCVar2->
                                                  field_0x10 + local_2c * 4) * 4);
                                                iVar7 = local_18[local_2c];
                                                if ((iVar7 == -1) ||
                                                   (iVar5 = *(int *)(*(int *)(iVar5 + iVar7 * 4) +
                                                                    0x38), iVar5 == -1)) {
                                                  iVar5 = iVar7;
                                                }
                                                iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4
                                                                         ) + iVar5 * 4);
                                                iVar5 = *(int *)(iVar6 + 0x10) +
                                                        *(int *)(iVar6 + 0xc) * 4;
                                                iVar7 = *(int *)(iVar7 + 0x10) +
                                                        *(int *)(iVar7 + 0xc) * 4;
                                                if ((iVar5 != iVar7) &&
                                                   (*(int *)(iVar6 + 0x3c) == 0)) {
                                                  if (local_8 == 1) {
                                                    *(int *)(*(int *)(param_1 + 0x38) +
                                                            (*(int *)(*(int *)(param_1 + 0x34) +
                                                                     iVar5 * 4) +
                                                            *(int *)(*(int *)(param_1 + 0x30) +
                                                                    iVar5 * 4)) * 4) = iVar7;
                                                    *(int *)(*(int *)(param_1 + 0x38) +
                                                            (*(int *)(*(int *)(param_1 + 0x34) +
                                                                     iVar7 * 4) +
                                                            *(int *)(*(int *)(param_1 + 0x30) +
                                                                    iVar7 * 4)) * 4) = iVar5;
                                                  }
                                                  piVar1 = (int *)(*(int *)(param_1 + 0x30) +
                                                                  iVar5 * 4);
                                                  *piVar1 = *piVar1 + 1;
                                                  piVar1 = (int *)(*(int *)(param_1 + 0x30) +
                                                                  iVar7 * 4);
                                                  *piVar1 = *piVar1 + 1;
                                                }
                                                local_2c = local_2c + 1;
                                              } while (local_2c < uVar9);
                                            }
                                          }
LAB_101a473a:
                                          local_30 = local_30 + uVar9 * 4;
                                          local_34 = local_34 - 1;
                                        } while (local_34 != 0);
                                      }
                                    }
                                    local_38 = local_38 + 1;
                                  } while (local_38 < *(uint *)((int)&self->field_0x8 + 4));
                                }
                                uVar9 = 0;
                                if (local_8 == 0) {
                                  if ((*(uint *)(param_1 + 0x28) & 0x3fffffff) != 0) {
                                    uVar10 = uVar9;
                                    do {
                                      *(uint *)(*(int *)(param_1 + 0x34) + uVar9 * 4) = uVar10;
                                      uVar10 = uVar10 + *(int *)(*(int *)(param_1 + 0x30) +
                                                                uVar9 * 4);
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < (uint)(*(int *)(param_1 + 0x28) << 2));
                                  }
                                  pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                                  *(void **)(param_1 + 0x38) = pvVar4;
                                  if (pvVar4 == (void *)0x0) goto LAB_101a4aa9;
                                  local_8 = 1;
                                  goto LAB_101a4514;
                                }
                                local_8 = local_8 + 1;
                              } while (local_8 < 2);
                              local_8 = 0;
                              do {
                                while( true ) {
                                  memset(*(void **)(param_1 + 0x3c),0,*(int *)(param_1 + 0x28) << 2)
                                  ;
                                  local_30 = 0;
                                  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
                                    do {
                                      pCVar2 = *(CInstruction **)
                                                (*(int *)&self->field_0x18 + local_30 * 4);
                                      iVar5 = CInstruction__IsMacro(pCVar2);
                                      if (((iVar5 != 0) ||
                                          ((*(uint *)(self->pad_0x40 + 0x2c) & 0x80000000) != 0)) &&
                                         (iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                          *(int *)extraout_EDX_00[4] * 4),
                                         param_2 == *(uint *)(iVar5 + 4))) {
                                        uVar9 = *extraout_EDX_00;
                                        local_34 = extraout_EDX_00[1] / (uVar9 & 0xfffff);
                                        iVar5 = *(int *)(iVar5 + 0xc);
                                        if (local_34 != 0) {
                                          local_18 = (int *)0x0;
                                          do {
                                            iVar6 = *(int *)((int)local_18 +
                                                            *(int *)&pCVar2->field_0x8);
                                            if ((iVar6 == -1) ||
                                               (iVar7 = *(int *)(*(int *)(*(int *)((int)&self->
                                                  field_0x10 + 4) + iVar6 * 4) + 0x38), iVar7 == -1)
                                               ) {
                                              iVar7 = iVar6;
                                            }
                                            iVar6 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                            iVar7 * 4);
                                            if ((param_2 == *(uint *)(iVar6 + 4)) &&
                                               (iVar5 != *(int *)(iVar6 + 0xc))) {
                                              if (local_8 == 1) {
                                                *(int *)(*(int *)(param_1 + 0x44) +
                                                        (*(int *)(*(int *)(param_1 + 0x40) +
                                                                 iVar5 * 4) +
                                                        *(int *)(*(int *)(param_1 + 0x3c) +
                                                                iVar5 * 4)) * 4) =
                                                     *(int *)(iVar6 + 0xc);
                                                *(int *)(*(int *)(param_1 + 0x44) +
                                                        (*(int *)(*(int *)(param_1 + 0x3c) +
                                                                 *(int *)(iVar6 + 0xc) * 4) +
                                                        *(int *)(*(int *)(param_1 + 0x40) +
                                                                *(int *)(iVar6 + 0xc) * 4)) * 4) =
                                                     iVar5;
                                              }
                                              piVar1 = (int *)(*(int *)(param_1 + 0x3c) + iVar5 * 4)
                                              ;
                                              *piVar1 = *piVar1 + 1;
                                              piVar1 = (int *)(*(int *)(param_1 + 0x3c) +
                                                              *(int *)(iVar6 + 0xc) * 4);
                                              *piVar1 = *piVar1 + 1;
                                            }
                                            local_18 = (int *)((int)local_18 + (uVar9 & 0xfffff) * 4
                                                              );
                                            local_34 = local_34 - 1;
                                          } while (local_34 != 0);
                                        }
                                      }
                                      local_30 = local_30 + 1;
                                    } while (local_30 < *(uint *)((int)&self->field_0x8 + 4));
                                  }
                                  uVar9 = 0;
                                  if (local_8 != 0) break;
                                  if (*(int *)(param_1 + 0x28) != 0) {
                                    uVar10 = uVar9;
                                    do {
                                      *(uint *)(*(int *)(param_1 + 0x40) + uVar9 * 4) = uVar10;
                                      uVar10 = uVar10 + *(int *)(*(int *)(param_1 + 0x3c) +
                                                                uVar9 * 4);
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < *(uint *)(param_1 + 0x28));
                                  }
                                  pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                                  *(void **)(param_1 + 0x44) = pvVar4;
                                  if (pvVar4 == (void *)0x0) goto LAB_101a4aa9;
                                  local_8 = 1;
                                }
                                local_8 = local_8 + 1;
                              } while (local_8 < 2);
                              memset(*(void **)(param_1 + 0x4c),0,*(int *)(param_1 + 0x48) << 2);
                              local_8 = 0;
                              if (*(int *)((int)&self->field_0x8 + 4) != 0) {
                                do {
                                  pCVar2 = *(CInstruction **)
                                            (*(int *)&self->field_0x18 + local_8 * 4);
                                  if ((*(uint *)pCVar2->pad_0x0 & 0xfff00000) != 0) {
                                    local_38 = 0;
                                    if (*(int *)((int)&pCVar2->field_0x8 + 4) != 0) {
                                      do {
                                        iVar5 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                                        *(int *)(*(int *)&pCVar2->field_0x10 +
                                                                local_38 * 4) * 4);
                                        if (*(int *)(iVar5 + 0x14) != -1) {
                                          CompactPool_ReadCount
                                                    (self,param_1,*(uint *)(iVar5 + 0x14),local_8);
                                        }
                                        local_38 = local_38 + 1;
                                      } while (local_38 < *(uint *)((int)&pCVar2->field_0x8 + 4));
                                    }
                                    local_38 = 0;
                                    if (*(int *)(pCVar2->pad_0x0 + 4) != 0) {
                                      do {
                                        CompactPool_ReadCount
                                                  (self,param_1,
                                                   *(uint *)(*(int *)&pCVar2->field_0x8 +
                                                            local_38 * 4),local_8);
                                        local_38 = local_38 + 1;
                                      } while (local_38 < *(uint *)(pCVar2->pad_0x0 + 4));
                                    }
                                    iVar5 = CInstruction__IsSpecial(pCVar2);
                                    if (iVar5 != 0) {
                                      local_38 = 0;
                                      pCVar11 = extraout_EDX_01;
                                      if (*(int *)((int)&extraout_EDX_01->field_0x8 + 4) != 0) {
                                        do {
                                          CompactPool_ReadCount
                                                    (self,param_1,
                                                     *(uint *)(*(int *)&pCVar11->field_0x10 +
                                                              local_38 * 4),local_8);
                                          local_38 = local_38 + 1;
                                          pCVar11 = pCVar2;
                                        } while (local_38 < *(uint *)((int)&pCVar2->field_0x8 + 4));
                                      }
                                    }
                                  }
                                  local_8 = local_8 + 1;
                                } while (local_8 < *(uint *)((int)&self->field_0x8 + 4));
                              }
                              uVar10 = 0;
                              uVar9 = uVar10;
                              if (*(int *)(param_1 + 0x48) != 0) {
                                do {
                                  *(uint *)(*(int *)(param_1 + 0x50) + uVar10 * 4) = uVar9;
                                  uVar12 = *(int *)(*(int *)(param_1 + 0x4c) + uVar10 * 4) + uVar9;
                                  if (uVar12 < uVar9) goto LAB_101a4aa9;
                                  uVar10 = uVar10 + 1;
                                  uVar9 = uVar12;
                                } while (uVar10 < *(uint *)(param_1 + 0x48));
                              }
                              pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                              *(void **)(param_1 + 0x54) = pvVar4;
                              if (pvVar4 != (void *)0x0) {
                                pvVar4 = operator_new(unaff_EBX,unaff_EDI);
                                *(void **)(param_1 + 0x58) = pvVar4;
                                if (pvVar4 != (void *)0x0) {
                                  return 0;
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
    }
LAB_101a4aa9:
    lVar3 = -0x7ff8fff2;
  }
  return lVar3;
}

// ==========================================================================
// CProgram__CompactPool_Process
// Address: 101a4abb   Size: 1806 bytes
// Mangled: ?CompactPool_Process@CProgram@D3DXShader@@IAEJPAU_D3DXCP_DATA@2@H@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CompactPool_Process(struct
   _D3DXCP_DATA *,int) */

long D3DXShader_CProgram_CompactPool_Process(CProgram *self,_D3DXCP_DATA *param_1,int param_2)

{
  CInstruction *this_00;
  _func_int_uint_uint_void_ptr *p_Var1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint extraout_ECX;
  uint uVar9;
  int iVar10;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar11;
  uint uVar12;
  int iVar13;
  void *unaff_ESI;
  _func_int_uint_uint_void_ptr *p_Var14;
  uint unaff_EDI;
  int local_20;
  _func_int_uint_uint_void_ptr *local_1c;
  uint local_18;
  uint local_14;
  undefined8 *local_10;
  int local_c;
  uint local_8;
  
  *(_D3DXCP_DATA **)((int)&self->field_0xb8 + 4) = param_1;
  *(uint *)(param_1 + 0x60) = (*(uint *)(param_1 + 0x60) ^ param_2 * 2) & 0xfffffffd ^ param_2 * 2;
  ReadWriteInfo(self);
  uVar9 = 0;
  piVar5 = (int *)((int)&self->field_0x10 + 4);
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar10 = *(int *)(*piVar5 + uVar9 * 4);
      if (((*(int *)param_1 == *(int *)(iVar10 + 4)) && (*(int *)(iVar10 + 0x38) == -1)) &&
         (*(uint *)(iVar10 + 0x58) <= *(uint *)(iVar10 + 0x48))) {
        *(uint *)(iVar10 + 0x58) = *(uint *)(iVar10 + 0x48) + 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)&self->field_0x8);
  }
  local_10 = &self->field_0x8;
  memset(*(void **)(param_1 + 0x10),0xff,*(int *)(param_1 + 0x28) << 2);
  memset(*(void **)(param_1 + 0x14),0xff,*(int *)(param_1 + 0x28) << 4);
  memset(*(void **)(param_1 + 0x18),0xff,*(int *)(param_1 + 0x28) << 4);
  uVar9 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar10 = *(int *)(*piVar5 + uVar9 * 4);
      *(undefined4 *)(iVar10 + 0x30) = 0xffffffff;
      if ((*(int *)param_1 == *(int *)(iVar10 + 4)) && (*(int *)(iVar10 + 0x38) == -1)) {
        *(uint *)(*(int *)(param_1 + 0x18) +
                 (*(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0xc) * 4) * 4) = uVar9;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)local_10);
  }
  memset(*(void **)(param_1 + 8),0,*(int *)(param_1 + 0x28) << 2);
  uVar12 = 0;
  local_20 = 4;
  uVar9 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar10 = 0;
    do {
      uVar12 = uVar12 + 1;
      piVar5 = (int *)(*(int *)(param_1 + 0x18) + iVar10 * 4);
      *(uint *)(iVar10 + *(int *)(param_1 + 8)) =
           (~-(uint)(*piVar5 == -1) & 1) + (~-(uint)(piVar5[2] == -1) & 1) +
           (~-(uint)(piVar5[1] == -1) & 1) + (~-(uint)(piVar5[3] == -1) & 1);
      iVar10 = iVar10 + 4;
      uVar9 = *(uint *)(param_1 + 0x28);
    } while (uVar12 < uVar9);
  }
  memset(*(void **)(param_1 + 0xc),0,uVar9 << 2);
  local_1c = (_func_int_uint_uint_void_ptr *)0x0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      iVar10 = CInstruction__IsCopy
                         (*(CInstruction **)(*(int *)&self->field_0x18 + (int)local_1c * 4));
      if ((iVar10 != 0) &&
         (iVar10 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                           **(int **)(extraout_EDX + 0x10) * 4),
         *(int *)param_1 == *(int *)(iVar10 + 4))) {
        local_18 = 2;
        do {
          local_14 = 0;
          if (*(int *)(extraout_EDX + 4) != 0) {
            do {
              iVar11 = *(int *)((int)&self->field_0x10 + 4);
              iVar13 = *(int *)(*(int *)(extraout_EDX + 8) + local_14 * 4);
              if ((iVar13 == -1) ||
                 (iVar7 = *(int *)(*(int *)(iVar11 + iVar13 * 4) + 0x38), iVar7 == -1)) {
                iVar7 = iVar13;
              }
              iVar13 = *(int *)(iVar11 + iVar7 * 4);
              if ((*(uint *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar13 + 4) * 4) + 4) &
                  0x20000) != 0) {
                iVar13 = *(int *)(iVar11 + **(int **)(*(int *)(*(int *)&self->field_0x18 +
                                                              *(int *)(iVar13 + 0x48) * 4) + 8) * 4)
                ;
              }
              if (*(int *)param_1 == *(int *)(iVar13 + 4)) {
                uVar9 = *(uint *)(*(int *)(param_1 + 8) + *(int *)(iVar10 + 0xc) * 4);
                if (*(uint *)(*(int *)(param_1 + 0xc) + *(int *)(iVar13 + 0xc) * 4) < uVar9) {
                  *(uint *)(*(int *)(param_1 + 0xc) + *(int *)(iVar13 + 0xc) * 4) = uVar9;
                }
                uVar9 = *(uint *)(*(int *)(param_1 + 8) + *(int *)(iVar13 + 0xc) * 4);
                if (*(uint *)(*(int *)(param_1 + 0xc) + *(int *)(iVar10 + 0xc) * 4) < uVar9) {
                  *(uint *)(*(int *)(param_1 + 0xc) + *(int *)(iVar10 + 0xc) * 4) = uVar9;
                }
              }
              local_14 = local_14 + *(int *)(extraout_EDX + 0xc);
            } while (local_14 < *(uint *)(extraout_EDX + 4));
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_1c = (_func_int_uint_uint_void_ptr *)((int)local_1c + 1);
    } while (local_1c < *(uint *)((int)&self->field_0x8 + 4));
  }
  memset(*(void **)(param_1 + 0x4c),0,*(int *)(param_1 + 0x48) << 2);
  local_8 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      this_00 = *(CInstruction **)(*(int *)&self->field_0x18 + local_8 * 4);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
        local_1c = (_func_int_uint_uint_void_ptr *)0x0;
        if (*(int *)((int)&this_00->field_0x8 + 4) != 0) {
          do {
            iVar10 = *(int *)(*(int *)((int)&self->field_0x10 + 4) +
                             *(int *)(*(int *)&this_00->field_0x10 + (int)local_1c * 4) * 4);
            if (*(int *)(iVar10 + 0x14) != -1) {
              CompactPool_ReadCount(self,param_1,*(uint *)(iVar10 + 0x14),local_8);
            }
            local_1c = (_func_int_uint_uint_void_ptr *)((int)local_1c + 1);
          } while (local_1c < *(uint *)((int)&this_00->field_0x8 + 4));
        }
        local_1c = (_func_int_uint_uint_void_ptr *)0x0;
        if (*(int *)(this_00->pad_0x0 + 4) != 0) {
          do {
            CompactPool_ReadCount
                      (self,param_1,*(uint *)(*(int *)&this_00->field_0x8 + (int)local_1c * 4),
                       local_8);
            local_1c = (_func_int_uint_uint_void_ptr *)((int)local_1c + 1);
          } while (local_1c < *(uint *)(this_00->pad_0x0 + 4));
        }
        iVar10 = CInstruction__IsSpecial(this_00);
        if ((iVar10 != 0) &&
           (local_1c = (_func_int_uint_uint_void_ptr *)0x0,
           *(int *)((int)&this_00->field_0x8 + 4) != 0)) {
          do {
            CompactPool_ReadCount
                      (self,param_1,*(uint *)(*(int *)&this_00->field_0x10 + (int)local_1c * 4),
                       local_8);
            local_1c = (_func_int_uint_uint_void_ptr *)((int)local_1c + 1);
          } while (local_1c < *(uint *)((int)&this_00->field_0x8 + 4));
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)((int)&self->field_0x8 + 4));
  }
  local_14 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    do {
      iVar10 = *(int *)(param_1 + 0x54) + *(int *)(*(int *)(param_1 + 0x50) + local_14 * 4) * 4;
      p_Var1 = *(_func_int_uint_uint_void_ptr **)(*(int *)(param_1 + 0x4c) + local_14 * 4);
      if ((_func_int_uint_uint_void_ptr *)0x1 < p_Var1) {
        HeapSort(p_Var1,(uint *)self,unaff_EDI,unaff_ESI);
        p_Var14 = (_func_int_uint_uint_void_ptr *)0x1;
        local_1c = (_func_int_uint_uint_void_ptr *)0x1;
        do {
          uVar9 = CompareRead(*(int *)(iVar10 + -4 + (int)p_Var14 * 4),
                              *(int *)(iVar10 + (int)local_1c * 4),(int)self);
          if (uVar9 != 0) {
            *(undefined4 *)(iVar10 + (int)p_Var14 * 4) = extraout_EDX_00;
            p_Var14 = p_Var14 + 1;
          }
          local_1c = local_1c + 1;
        } while (local_1c < p_Var1);
        *(_func_int_uint_uint_void_ptr **)(*(int *)(param_1 + 0x4c) + local_14 * 4) = p_Var14;
        HeapSort(p_Var14,(uint *)self,unaff_EDI,unaff_ESI);
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 0x48));
  }
  memset(*(void **)(param_1 + 0x1c),0xff,*(int *)(param_1 + 0x2c) << 4);
  uVar12 = 0;
  uVar9 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    do {
      *(uint *)(*(int *)(param_1 + 0x20) + uVar12 * 4) = uVar12;
      uVar12 = uVar12 + 1;
      uVar9 = *(uint *)(param_1 + 0x2c);
    } while (uVar12 < uVar9);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(uint *)(param_1 + 0x24) = uVar9 >> 1;
  iVar10 = *(int *)((int)&self->field_0x8 + 4);
  do {
    do {
      if (iVar10 == 0) {
        do {
          *(int *)(param_1 + 4) = local_20;
          iVar10 = *(int *)((int)&self->field_0x8 + 4);
          while (iVar10 != 0) {
            iVar10 = iVar10 + -1;
            puVar2 = *(uint **)(*(int *)&self->field_0x18 + iVar10 * 4);
            *(uint **)(param_1 + 0x5c) = puVar2;
            if ((*puVar2 & 0xfff00000) != 0) {
              local_1c = (_func_int_uint_uint_void_ptr *)0x0;
              if (puVar2[3] != 0) {
                do {
                  uVar9 = *(uint *)(puVar2[4] + (int)local_1c * 4);
                  iVar11 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar9 * 4);
                  if ((*(int *)(iVar11 + 0x14) != -1) &&
                     (lVar6 = CompactPool_Read(self,param_1,*(uint *)(iVar11 + 0x14),0,0xffffffff,
                                               uVar9), lVar6 < 0)) {
                    return lVar6;
                  }
                  local_1c = (_func_int_uint_uint_void_ptr *)((int)local_1c + 1);
                } while (local_1c < puVar2[3]);
              }
              uVar9 = *puVar2;
              uVar12 = puVar2[1] / (uVar9 & 0xfffff);
              local_8 = 0;
              if (puVar2[1] != 0) {
                do {
                  iVar11 = 0;
                  if (((*(byte *)&self->field_0x70 & 1) != 0) && (uVar12 != 0)) {
                    iVar13 = *(int *)((int)&self->field_0x10 + 4);
                    local_1c = (_func_int_uint_uint_void_ptr *)puVar2[2];
                    local_18 = uVar12;
                    local_c = iVar13;
                    do {
                      iVar7 = *(int *)local_1c;
                      if ((iVar7 == -1) ||
                         (iVar3 = *(int *)(*(int *)(local_c + iVar7 * 4) + 0x38), iVar3 == -1)) {
                        local_c = iVar13;
                      }
                      else {
                        iVar13 = *(int *)((int)&self->field_0x10 + 4);
                        iVar7 = iVar3;
                      }
                      iVar7 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar7 * 4);
                      if (*(int *)param_1 == *(int *)(iVar7 + 4)) {
                        iVar7 = *(int *)(iVar7 + 0xc);
                        if (*(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4) != -1) {
                          if ((*(byte *)(*(int *)(param_1 + 0x10) + iVar7 * 4) & 1) == 0) {
                            iVar11 = iVar11 + 1;
                          }
                          else {
                            iVar11 = iVar11 + -1;
                          }
                        }
                      }
                      local_1c = (_func_int_uint_uint_void_ptr *)
                                 ((int)local_1c + (uVar9 & 0xfffff) * 4);
                      local_18 = local_18 - 1;
                    } while (local_18 != 0);
                  }
                  uVar4 = *(uint *)(puVar2[2] + local_8 * 4);
                  if ((uVar4 == 0xffffffff) ||
                     (uVar8 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar4 * 4) +
                                       0x38), uVar8 == 0xffffffff)) {
                    uVar8 = uVar4;
                  }
                  lVar6 = CompactPool_Read(self,param_1,uVar8,iVar11,0xffffffff,uVar4);
                  if (lVar6 < 0) {
                    return lVar6;
                  }
                  local_8 = local_8 + 1;
                } while (local_8 < puVar2[1]);
              }
            }
          }
          local_20 = local_20 + -1;
          if (local_20 == 0) {
            if ((((byte)(intptr_t)param_1[0x60] & 2) != 0) && (uVar9 = 0, *(int *)&self->field_0x8 != 0)) {
              do {
                iVar10 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar9 * 4);
                if (*(int *)param_1 == *(int *)(iVar10 + 4)) {
                  iVar11 = *(int *)(iVar10 + 0xc) * 4;
                  *(undefined4 *)(iVar10 + 0x10) =
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x14) + (*(int *)(iVar10 + 0x10) + iVar11) * 4);
                  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar11 + *(int *)(param_1 + 0x10))
                  ;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(uint *)&self->field_0x8);
            }
            *(undefined4 *)(*(int *)(*(int *)&self->field_0x10 + *(int *)param_1 * 4) + 8) =
                 0xffffffff;
            return 0;
          }
        } while( true );
      }
      iVar10 = iVar10 + -1;
      puVar2 = *(uint **)(*(int *)&self->field_0x18 + iVar10 * 4);
    } while (((*puVar2 & 0xfff00000) != 0x20900000) || (local_8 = 0, puVar2[3] == 0));
    do {
      *(uint **)(param_1 + 0x5c) = puVar2;
      uVar9 = *(uint *)(puVar2[2] + local_8 * 4);
      piVar5 = (int *)((int)&self->field_0x10 + 4);
      if ((uVar9 == 0xffffffff) ||
         (uVar12 = *(uint *)(*(int *)(*piVar5 + uVar9 * 4) + 0x38), uVar12 == 0xffffffff)) {
        uVar12 = uVar9;
      }
      lVar6 = CompactPool_Read(self,param_1,uVar12,0,0xffffffff,(uint)piVar5);
      if (lVar6 < 0) {
        return lVar6;
      }
      iVar11 = *(int *)(puVar2[2] + (puVar2[3] + local_8) * 4);
      iVar13 = *(int *)(*(int *)&self->field_0x18 +
                       *(int *)(*(int *)(*piVar5 + iVar11 * 4) + 0x48) * 4);
      uVar9 = 0;
      local_18 = 0;
      if (*(uint *)(iVar13 + 0xc) != 0) {
        piVar5 = *(int **)(iVar13 + 0x10);
        do {
          if (*piVar5 == iVar11) break;
          uVar9 = uVar9 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar9 < *(uint *)(iVar13 + 0xc));
        local_18 = uVar9;
      }
      *(int *)(param_1 + 0x5c) = iVar13;
      lVar6 = CompactPool_Read(self,param_1,*(uint *)(puVar2[4] + local_8 * 4),0,
                               *(uint *)(*(int *)(iVar13 + 8) + local_18 * 4),local_18);
      if (lVar6 < 0) {
        return lVar6;
      }
      lVar6 = CompactPool_Read(self,param_1,*(uint *)(*(int *)(iVar13 + 8) + local_18 * 4),0,
                               *(uint *)(puVar2[4] + local_8 * 4),extraout_ECX);
      if (lVar6 < 0) {
        return lVar6;
      }
      local_8 = local_8 + 1;
    } while (local_8 < puVar2[3]);
  } while( true );
}

// ==========================================================================
// CProgram__CompactPool_End
// Address: 101a51cf   Size: 185 bytes
// Mangled: ?CompactPool_End@CProgram@D3DXShader@@IAEJPAU_D3DXCP_DATA@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_CompactPool_End(struct _D3DXCP_DATA
   *) */

long __thiscall D3DXShader_CProgram_CompactPool_End(CProgram *self,_D3DXCP_DATA *param_1)

{
  BasePrivate__Delete(*(void **)(param_1 + 8));
  BasePrivate__Delete(*(void **)(param_1 + 0xc));
  BasePrivate__Delete(*(void **)(param_1 + 0x10));
  BasePrivate__Delete(*(void **)(param_1 + 0x14));
  BasePrivate__Delete(*(void **)(param_1 + 0x18));
  BasePrivate__Delete(*(void **)(param_1 + 0x1c));
  BasePrivate__Delete(*(void **)(param_1 + 0x20));
  BasePrivate__Delete(*(void **)(param_1 + 0x30));
  BasePrivate__Delete(*(void **)(param_1 + 0x34));
  BasePrivate__Delete(*(void **)(param_1 + 0x38));
  BasePrivate__Delete(*(void **)(param_1 + 0x3c));
  BasePrivate__Delete(*(void **)(param_1 + 0x40));
  BasePrivate__Delete(*(void **)(param_1 + 0x44));
  BasePrivate__Delete(*(void **)(param_1 + 0x4c));
  BasePrivate__Delete(*(void **)(param_1 + 0x50));
  BasePrivate__Delete(*(void **)(param_1 + 0x54));
  BasePrivate__Delete(*(void **)(param_1 + 0x58));
  memset(param_1,0,100);
  return 0;
}

// ==========================================================================
// SwizzleParameter
// Address: 101a528e   Size: 238 bytes
// Mangled: ?SwizzleParameter@CProgram@D3DXShader@@AAEJPAI0IH@Z
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_SwizzleParameter(unsigned int *,unsigned int
   *,unsigned int,int) */

long __thiscall
D3DXShader_CProgram_SwizzleParameter
          (CProgram *self,uint *param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_1c;
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  uVar4 = 0;
  if (param_4 == 0) {
    if (param_3 == 0) goto LAB_101a5369;
  }
  else {
    uVar4 = 0;
    if (param_3 == 0) goto LAB_101a5369;
    do {
      param_2[uVar4] = uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
    uVar4 = 0;
    do {
      puVar5 = param_2 + uVar4;
      uVar1 = *puVar5;
      uVar6 = uVar4 + 1;
      local_1c = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + param_1[uVar1] * 4) +
                          0x10);
      for (uVar7 = uVar6; uVar7 < param_3; uVar7 = uVar7 + 1) {
        iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_1[param_2[uVar7]] * 4);
        if ((*(uint *)(iVar2 + 0x10) < local_1c) ||
           ((*(uint *)(iVar2 + 0x10) == local_1c && (uVar7 < uVar4)))) {
          local_1c = *(uint *)(iVar2 + 0x10);
          uVar4 = uVar7;
        }
      }
      *puVar5 = param_2[uVar4];
      param_2[uVar4] = uVar1;
      uVar4 = uVar6;
    } while (uVar6 < param_3);
    uVar4 = 0;
  }
  do {
    local_18[uVar4] = param_1[param_2[uVar4]];
    uVar4 = uVar4 + 1;
  } while (uVar4 < param_3);
  puVar5 = local_18;
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *param_1 = *puVar5;
    puVar5 = puVar5 + 1;
    param_1 = param_1 + 1;
  }
LAB_101a5369:
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar3;
}

// ==========================================================================
// ReadWriteInfo_ReadInfo
// Address: 101a5382   Size: 96 bytes
// Mangled: ?ReadWriteInfo_ReadInfo@CProgram@D3DXShader@@AAEXII@Z
// ==========================================================================
/* private: void __thiscall D3DXShader_CProgram_ReadWriteInfo_ReadInfo(unsigned int,unsigned int)
    */

void D3DXShader_CProgram_ReadWriteInfo_ReadInfo(CProgram *self,uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = *(int *)((int)&self->field_0x10 + 4);
    iVar2 = *(int *)(iVar1 + param_1 * 4);
    if (*(int *)(iVar2 + 0x38) != -1) {
      iVar2 = *(int *)(iVar1 + *(int *)(iVar2 + 0x38) * 4);
    }
    iVar1 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar2 + 4) * 4);
    if (param_2 < *(uint *)(iVar2 + 0x54)) {
      *(uint *)(iVar2 + 0x54) = param_2;
    }
    if (*(uint *)(iVar2 + 0x58) < param_2) {
      *(uint *)(iVar2 + 0x58) = param_2;
    }
    *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 1;
    if (*(int *)(iVar2 + 8) == -1) break;
    if (param_2 < *(uint *)(iVar1 + 0x28)) {
      *(uint *)(iVar1 + 0x28) = param_2;
    }
    if (*(uint *)(iVar1 + 0x2c) < param_2) {
      *(uint *)(iVar1 + 0x2c) = param_2;
    }
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    param_1 = *(uint *)(iVar2 + 8);
  }
  return;
}

// ==========================================================================
// ReadWriteInfo_CommitOrigin
// Address: 101a53e8   Size: 212 bytes
// Mangled: ?ReadWriteInfo_CommitOrigin@CProgram@D3DXShader@@AAEJXZ
// ==========================================================================
/* private: long __thiscall D3DXShader_CProgram_ReadWriteInfo_CommitOrigin(void) */

long __thiscall D3DXShader_CProgram_ReadWriteInfo_CommitOrigin(CProgram *self)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  bVar3 = false;
  uVar7 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar6 = *(int *)((int)&self->field_0x10 + 4);
      iVar1 = *(int *)(iVar6 + uVar7 * 4);
      if (*(int *)(iVar1 + 0x38) != -1) {
        iVar6 = *(int *)(iVar6 + *(int *)(iVar1 + 0x38) * 4);
        uVar5 = *(uint *)(iVar1 + 0x54);
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar6 + 4);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar6 + 0x48);
        *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar6 + 0x4c);
        *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar6 + 0x50);
        uVar4 = *(uint *)(iVar6 + 0x54);
        if (uVar4 == 0xffffffff) {
          *(uint *)(iVar6 + 0x54) = uVar5;
          *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
          *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
        }
        else {
          if (uVar5 <= uVar4) {
            uVar4 = uVar5;
          }
          *(uint *)(iVar1 + 0x54) = uVar4;
          *(uint *)(iVar6 + 0x54) = uVar4;
          uVar5 = *(uint *)(iVar6 + 0x58);
          if (*(uint *)(iVar6 + 0x58) <= *(uint *)(iVar1 + 0x58)) {
            uVar5 = *(uint *)(iVar1 + 0x58);
          }
          *(uint *)(iVar1 + 0x58) = uVar5;
          *(uint *)(iVar6 + 0x58) = uVar5;
          *(int *)(iVar6 + 0x5c) = *(int *)(iVar6 + 0x5c) + *(int *)(iVar1 + 0x5c);
        }
        iVar6 = *(int *)((int)&self->field_0x10 + 4);
        bVar3 = true;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)&self->field_0x8);
    uVar7 = 0;
    if ((bVar3) && (*(int *)&self->field_0x8 != 0)) {
      do {
        iVar1 = *(int *)(iVar6 + uVar7 * 4);
        iVar2 = *(int *)(iVar1 + 0x38);
        if (iVar2 != -1) {
          *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(*(int *)(iVar6 + iVar2 * 4) + 0x54);
          iVar6 = *(int *)((int)&self->field_0x10 + 4);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)&self->field_0x8);
    }
  }
  return 0;
}

// ==========================================================================
// CProgram__ReadWriteInfo
// Address: 101a54c2   Size: 865 bytes
// Mangled: ?ReadWriteInfo@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_ReadWriteInfo(void) */

long __thiscall D3DXShader_CProgram_ReadWriteInfo(CProgram *self)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  int iVar11;
  uint local_1c;
  void *local_10;
  uint local_c;
  uint local_8;
  
  uVar8 = 0;
  if (*(int *)&self->field_0x4 != 0) {
    do {
      iVar9 = *(int *)(*(int *)&self->field_0x10 + uVar8 * 4);
      *(undefined4 *)(iVar9 + 0x2c) = 0;
      *(undefined4 *)(iVar9 + 0x30) = 0;
      *(undefined4 *)(iVar9 + 0x20) = 0;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(iVar9 + 0x28) = 0xffffffff;
    } while (uVar8 < *(uint *)&self->field_0x4);
  }
  uVar8 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
      *(undefined4 *)(iVar9 + 0x58) = 0;
      *(undefined4 *)(iVar9 + 0x5c) = 0;
      *(uint *)(iVar9 + 0x34) = uVar8;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(iVar9 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x48) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x4c) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x50) = 0xffffffff;
    } while (uVar8 < *(uint *)&self->field_0x8);
  }
  local_10 = (void *)0x0;
  if (*(int *)((int)&self->field_0xd8 + 4) != 0) {
    uVar8 = 0;
    if (*(int *)&self->field_0x4 != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)&self->field_0x10 + uVar8 * 4) + 0x10) = 0;
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&self->field_0x4);
    }
    uVar8 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar8 * 4);
        iVar11 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar9 + 4) * 4);
        if ((((*(byte *)(iVar11 + 4) & 0x40) == 0) && ((*(byte *)(iVar11 + 4) & 2) != 0)) &&
           (uVar6 = *(int *)(iVar9 + 0xc) + 1, *(uint *)(iVar11 + 0x10) < uVar6)) {
          *(uint *)(iVar11 + 0x10) = uVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&self->field_0x8);
    }
    iVar9 = *(int *)&self->field_0x4;
    iVar11 = 0;
    if (iVar9 != 0) {
      piVar10 = *(int **)&self->field_0x10;
      do {
        iVar2 = *piVar10;
        piVar10 = piVar10 + 1;
        iVar11 = iVar11 + *(int *)(iVar2 + 0x10);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    local_10 = operator_new(unaff_EDI,unaff_ESI);
    if (local_10 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memset(local_10,0xff,iVar11 << 4);
    iVar9 = 0;
    uVar8 = 0;
    if (*(int *)&self->field_0x4 != 0) {
      do {
        iVar11 = *(int *)(*(int *)&self->field_0x10 + uVar8 * 4);
        pvVar7 = (void *)0x0;
        if (*(int *)(iVar11 + 0x10) != 0) {
          pvVar7 = (void *)(iVar9 * 0x10 + (int)local_10);
        }
        *(void **)(iVar11 + 0x20) = pvVar7;
        iVar9 = iVar9 + *(int *)(*(int *)(*(int *)&self->field_0x10 + uVar8 * 4) + 0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&self->field_0x4);
    }
  }
  local_c = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      puVar3 = *(uint **)(*(int *)&self->field_0x18 + local_c * 4);
      if ((puVar3 != (uint *)0x0) && ((*puVar3 & 0xfff00000) != 0)) {
        local_8 = 0;
        if (puVar3[1] != 0) {
          do {
            ReadWriteInfo_ReadInfo(self,*(uint *)(puVar3[2] + local_8 * 4),local_c);
            local_8 = local_8 + 1;
          } while (local_8 < puVar3[1]);
        }
        local_1c = 0;
        uVar8 = 0;
        if (puVar3[3] != 0) {
          do {
            iVar9 = *(int *)(puVar3[4] + local_1c * 4);
            iVar11 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar9 * 4);
            iVar2 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar11 + 4) * 4);
            *(uint *)(iVar11 + 0x48) = local_c;
            iVar2 = *(int *)(iVar2 + 0x20);
            if (iVar2 != 0) {
              iVar1 = *(int *)(iVar11 + 0x10) + *(int *)(iVar11 + 0xc) * 4;
              if (*(int *)(iVar2 + iVar1 * 4) != -1) {
                *(undefined4 *)(iVar11 + 0x4c) = *(undefined4 *)(iVar2 + iVar1 * 4);
                *(int *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) +
                                 *(int *)(iVar2 + iVar1 * 4) * 4) + 0x50) = iVar9;
              }
              *(int *)(iVar2 + iVar1 * 4) = iVar9;
            }
            if (*(int *)(iVar11 + 0x14) != -1) {
              ReadWriteInfo_ReadInfo(self,*(uint *)(iVar11 + 0x14),local_c);
            }
            uVar8 = puVar3[3];
            local_1c = local_1c + 1;
          } while (local_1c < uVar8);
        }
        if ((((*puVar3 & 0xfff00000) == 0x10000000) &&
            ((*(byte *)((int)&self->field_0xc8 + 4) & 4) == 0)) && (uVar6 = 0, uVar8 != 0)) {
          do {
            iVar9 = *(int *)((int)&self->field_0x10 + 4);
            iVar11 = *(int *)(iVar9 + *(int *)(puVar3[4] + uVar6 * 4) * 4);
            iVar9 = *(int *)(iVar9 + *(int *)(puVar3[2] + uVar6 * 4) * 4);
            iVar2 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar11 + 4) * 4);
            if ((((*(uint *)(iVar2 + 4) & 0x1020) == 0) && ((*(byte *)(iVar2 + 4) & 1) != 0)) &&
               (*(int *)(iVar9 + 0x3c) == 0)) {
              uVar4 = *(undefined4 *)(iVar11 + 0x34);
              *(undefined4 *)(iVar11 + 0x34) = *(undefined4 *)(iVar9 + 0x34);
              *(undefined4 *)(iVar9 + 0x34) = uVar4;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < puVar3[3]);
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)((int)&self->field_0x8 + 4));
  }
  uVar6 = 0;
  uVar8 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4);
      iVar11 = *(int *)(*(int *)&self->field_0x10 + *(int *)(iVar9 + 4) * 4);
      uVar8 = *(uint *)(iVar11 + 0x28);
      if (uVar8 < *(uint *)(iVar9 + 0x54)) {
        *(uint *)(iVar9 + 0x54) = uVar8;
      }
      uVar8 = *(uint *)(iVar11 + 0x2c);
      if (*(uint *)(iVar9 + 0x58) < uVar8) {
        *(uint *)(iVar9 + 0x58) = uVar8;
      }
      uVar8 = *(uint *)&self->field_0x8;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  if ((*(int *)((int)&self->field_0xd8 + 4) != 0) && (uVar6 = 0, uVar8 != 0)) {
    do {
      iVar9 = *(int *)((int)&self->field_0x10 + 4);
      iVar11 = *(int *)(iVar9 + uVar6 * 4);
      if (*(int *)(iVar11 + 0x4c) == -1) {
        *(undefined4 *)(iVar11 + 0x4c) = 0;
      }
      else {
        iVar9 = *(int *)(iVar9 + *(int *)(iVar11 + 0x4c) * 4);
        uVar8 = *(uint *)(iVar9 + 0x58);
        *(uint *)(iVar11 + 0x4c) = uVar8;
        uVar5 = *(uint *)(iVar9 + 0x48);
        if (uVar8 <= uVar5) {
          *(uint *)(iVar11 + 0x4c) = uVar5 + 1;
        }
      }
      if (*(int *)(iVar11 + 0x50) == -1) {
        *(undefined4 *)(iVar11 + 0x50) = 0xffffffff;
      }
      else {
        iVar9 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar11 + 0x50) * 4);
        uVar8 = *(uint *)(iVar9 + 0x54);
        *(uint *)(iVar11 + 0x50) = uVar8;
        uVar5 = *(uint *)(iVar9 + 0x48);
        if (uVar5 < uVar8) {
          *(uint *)(iVar11 + 0x50) = uVar5;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x8);
  }
  if (*(int *)&self->field_0xd8 != 0) {
    ReadWriteInfo_CommitOrigin(self);
  }
  BasePrivate__Delete(local_10);
  return 0;
}

// ==========================================================================
// ParentChildInfo_ParentInfo
// Address: 101a5829   Size: 139 bytes
// Mangled: ?ParentChildInfo_ParentInfo@CProgram@D3DXShader@@AAEXIIH@Z
// ==========================================================================
/* private: void __thiscall D3DXShader_CProgram_ParentChildInfo_ParentInfo(unsigned int,unsigned
   int,int) */

void __thiscall
D3DXShader_CProgram_ParentChildInfo_ParentInfo
          (CProgram *self,uint param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar2 = *(int *)(*(int *)&self->field_0x18 + param_2 * 4);
    iVar3 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_1 * 4);
    if ((param_3 != 0) &&
       ((*(byte *)(*(int *)(*(int *)&self->field_0x10 + *(int *)(iVar3 + 4) * 4) + 4) & 2) != 0)) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x14) * 4) =
             *(undefined4 *)(iVar3 + 0x48);
      }
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      iVar2 = *(int *)(*(int *)&self->field_0x18 + *(int *)(iVar3 + 0x48) * 4);
      iVar4 = *(int *)(iVar2 + 0x20);
      piVar1 = (int *)(iVar2 + 0x1c);
      if (iVar4 != 0) {
        *(uint *)(iVar4 + *piVar1 * 4) = param_2;
      }
      *piVar1 = *piVar1 + 1;
    }
    if (*(int *)(iVar3 + 8) != -1) {
      ParentChildInfo_ParentInfo(self,*(uint *)(iVar3 + 8),param_2,1);
    }
    param_1 = *(uint *)(iVar3 + 0x14);
    if (param_1 == 0xffffffff) break;
    param_3 = 1;
  }
  return;
}

// ==========================================================================
// CProgram__ParentChildInfo
// Address: 101a58ba   Size: 556 bytes
// Mangled: ?ParentChildInfo@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_ParentChildInfo(void) */

long __thiscall D3DXShader_CProgram_ParentChildInfo(CProgram *self)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  void *unaff_ESI;
  uint unaff_EDI;
  uint local_8;
  
  ReadWriteInfo(self);
  uVar6 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      iVar1 = *(int *)(*(int *)&self->field_0x18 + uVar6 * 4);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)&self->field_0x8 + 4));
    uVar6 = 0;
    if (*(int *)((int)&self->field_0x8 + 4) != 0) {
      do {
        puVar4 = *(uint **)(*(int *)&self->field_0x18 + uVar6 * 4);
        if ((*puVar4 & 0xfff00000) != 0) {
          local_8 = 0;
          if (puVar4[3] != 0) {
            do {
              ParentChildInfo_ParentInfo(self,*(uint *)(puVar4[4] + local_8 * 4),uVar6,0);
              local_8 = local_8 + 1;
            } while (local_8 < puVar4[3]);
          }
          local_8 = 0;
          if (puVar4[1] != 0) {
            do {
              uVar5 = *(uint *)(puVar4[2] + local_8 * 4);
              if ((uVar5 == 0xffffffff) ||
                 (uVar8 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar5 * 4) +
                                   0x38), uVar8 == 0xffffffff)) {
                uVar8 = uVar5;
              }
              ParentChildInfo_ParentInfo(self,uVar8,uVar6,1);
              local_8 = local_8 + 1;
            } while (local_8 < puVar4[1]);
          }
        }
        uVar5 = *(uint *)((int)&self->field_0x8 + 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
      uVar8 = 0;
      uVar6 = 0;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(*(int *)&self->field_0x18 + uVar8 * 4);
          if (*(int *)(iVar1 + 0x14) != 0) {
            puVar4 = CInstruction__Alloc(unaff_EDI);
            *(uint **)(iVar1 + 0x18) = puVar4;
            if (puVar4 == (uint *)0x0) {
              return -0x7ff8fff2;
            }
          }
          if (*(int *)(iVar1 + 0x1c) != 0) {
            puVar4 = CInstruction__Alloc(unaff_EDI);
            *(uint **)(iVar1 + 0x20) = puVar4;
            if (puVar4 == (uint *)0x0) {
              return -0x7ff8fff2;
            }
          }
          *(undefined4 *)(iVar1 + 0x14) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          uVar8 = uVar8 + 1;
          uVar6 = *(uint *)((int)&self->field_0x8 + 4);
        } while (uVar8 < uVar6);
      }
      uVar8 = 0;
      uVar5 = 0;
      if (uVar6 != 0) {
        do {
          puVar4 = *(uint **)(*(int *)&self->field_0x18 + uVar8 * 4);
          if ((*puVar4 & 0xfff00000) != 0) {
            local_8 = 0;
            if (puVar4[3] != 0) {
              do {
                ParentChildInfo_ParentInfo(self,*(uint *)(puVar4[4] + local_8 * 4),uVar8,0);
                local_8 = local_8 + 1;
              } while (local_8 < puVar4[3]);
            }
            local_8 = 0;
            if (puVar4[1] != 0) {
              do {
                uVar6 = *(uint *)(puVar4[2] + local_8 * 4);
                if ((uVar6 == 0xffffffff) ||
                   (uVar5 = *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4) +
                                     0x38), uVar5 == 0xffffffff)) {
                  uVar5 = uVar6;
                }
                ParentChildInfo_ParentInfo(self,uVar5,uVar8,1);
                local_8 = local_8 + 1;
              } while (local_8 < puVar4[1]);
            }
          }
          uVar5 = *(uint *)((int)&self->field_0x8 + 4);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar5);
      }
      uVar6 = 0;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(*(int *)&self->field_0x18 + uVar6 * 4);
          if (*(int *)(iVar1 + 0x14) != 0) {
            HeapSort(*(_func_int_uint_uint_void_ptr **)(iVar1 + 0x14),(uint *)0x0,unaff_EDI,
                     unaff_ESI);
            uVar5 = 1;
            iVar7 = 1;
            if (1 < *(uint *)(iVar1 + 0x14)) {
              do {
                iVar2 = *(int *)(iVar1 + 0x18);
                iVar3 = *(int *)(iVar2 + uVar5 * 4);
                if (iVar3 != *(int *)(iVar2 + -4 + uVar5 * 4)) {
                  *(int *)(iVar2 + iVar7 * 4) = iVar3;
                  iVar7 = iVar7 + 1;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(uint *)(iVar1 + 0x14));
            }
            *(int *)(iVar1 + 0x14) = iVar7;
          }
          if (*(int *)(iVar1 + 0x1c) != 0) {
            HeapSort(*(_func_int_uint_uint_void_ptr **)(iVar1 + 0x1c),(uint *)0x0,unaff_EDI,
                     unaff_ESI);
            uVar5 = 1;
            iVar7 = 1;
            if (1 < *(uint *)(iVar1 + 0x1c)) {
              do {
                iVar2 = *(int *)(iVar1 + 0x20);
                iVar3 = *(int *)(iVar2 + uVar5 * 4);
                if (iVar3 != *(int *)(iVar2 + -4 + uVar5 * 4)) {
                  *(int *)(iVar2 + iVar7 * 4) = iVar3;
                  iVar7 = iVar7 + 1;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(uint *)(iVar1 + 0x1c));
            }
            *(int *)(iVar1 + 0x1c) = iVar7;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)((int)&self->field_0x8 + 4));
      }
    }
  }
  return 0;
}

// ==========================================================================
// CProgram__IdentityRemap
// Address: 101a5aec   Size: 25 bytes
// Mangled: ?IdentityRemap@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_IdentityRemap(void) */

long __thiscall D3DXShader_CProgram_IdentityRemap(CProgram *self)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      *(uint *)(*(int *)(*(int *)((int)&self->field_0x10 + 4) + uVar1 * 4) + 0x30) = uVar1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)&self->field_0x8);
  }
  return 0;
}

// ==========================================================================
// CProgram__RemapArguments
// Address: 101a5b0b   Size: 216 bytes
// Mangled: ?RemapArguments@CProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader_CProgram_RemapArguments(void) */

long __thiscall D3DXShader_CProgram_RemapArguments(CProgram *self)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      iVar1 = *(int *)((int)&self->field_0x10 + 4);
      iVar2 = *(int *)(iVar1 + uVar5 * 4);
      if (*(int *)(iVar2 + 8) == -1) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar2 + 8) * 4) + 0x30);
      }
      *(undefined4 *)(iVar2 + 8) = uVar4;
      if (*(int *)(iVar2 + 0x14) == -1) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)
                 (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar2 + 0x14) * 4) + 0x30
                 );
      }
      *(undefined4 *)(iVar2 + 0x14) = uVar4;
      if (*(int *)(iVar2 + 0x38) == -1) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)
                 (*(int *)(*(int *)((int)&self->field_0x10 + 4) + *(int *)(iVar2 + 0x38) * 4) + 0x30
                 );
      }
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar2 + 0x38) = uVar4;
    } while (uVar5 < *(uint *)&self->field_0x8);
  }
  uVar5 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    do {
      piVar3 = *(int **)(*(int *)&self->field_0x18 + uVar5 * 4);
      if (*piVar3 != 0) {
        uVar6 = 0;
        if (piVar3[1] != 0) {
          do {
            iVar1 = *(int *)(piVar3[2] + uVar6 * 4);
            if (iVar1 == -1) {
              uVar4 = 0xffffffff;
            }
            else {
              uVar4 = *(undefined4 *)
                       (*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar1 * 4) + 0x30);
            }
            *(undefined4 *)(piVar3[2] + uVar6 * 4) = uVar4;
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)piVar3[1]);
        }
        uVar6 = 0;
        if (piVar3[3] != 0) {
          do {
            iVar1 = *(int *)(piVar3[4] + uVar6 * 4);
            if (iVar1 == -1) {
              uVar4 = 0xffffffff;
            }
            else {
              uVar4 = *(undefined4 *)
                       (*(int *)(*(int *)((int)&self->field_0x10 + 4) + iVar1 * 4) + 0x30);
            }
            *(undefined4 *)(piVar3[4] + uVar6 * 4) = uVar4;
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)piVar3[3]);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)&self->field_0x8 + 4));
  }
  return 0;
}

// ==========================================================================
// CProgram__GetArgumentName
// Address: 101a5bf0   Size: 152 bytes
// Mangled: ?GetArgumentName@CProgram@D3DXShader@@MAEXPAVCArgument@2@PADI@Z
// ==========================================================================
/* protected: virtual void __thiscall D3DXShader_CProgram_GetArgumentName(class
   CArgument *,char *,unsigned int) */

void D3DXShader_CProgram_GetArgumentName(CProgram *self,CArgument *param_1,char *param_2,uint param_3)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  
  puVar2 = GhidraSub(&(param_1), 0x0, 8);
  if (*(int *)&GhidraSub(&(param_1), 0x38, 8) != -1) {
    param_1 = *(CArgument **)
               (*(int *)((int)&self->field_0x10 + 4) + *(int *)&GhidraSub(&(param_1), 0x38, 8) * 4);
  }
  pcVar4 = (char *)**(undefined4 **)(*(int *)&self->field_0x10 + *(int *)(puVar2 + 4) * 4);
  if ((*pcVar4 == '\0') || (pcVar3 = "%s", pcVar4[1] != '\0')) {
    pcVar3 = "%s_";
  }
  StringCbPrintfA(param_2,param_3,pcVar3,pcVar4);
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar5 = (int)pcVar4 - (int)(param_2 + 1);
  if (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) == -1) {
    StringCbPrintfA(param_2 + iVar5,param_3 - iVar5,"?");
  }
  else {
    StringCbPrintfA(param_2 + iVar5,param_3 - iVar5,"%u",
                    *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4));
  }
  param_2[param_3 - 1] = '\0';
  return;
}

// ==========================================================================
// CProgram__Error
// Address: 101a5c8e   Size: 151 bytes
// Mangled: ?Error@CProgram@D3DXShader@@IAAJPAVCNode@2@IPBDZZ
// ==========================================================================
/* protected: long __cdecl D3DXShader_CProgram_Error(class CNode *,unsigned int,char
   const *,...) */

long D3DXShader_CProgram_Error(CProgram *self,CNode *param_1,uint param_2,char *param_3,...)

{
  uint uVar1;
  long lVar2;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  CTErrors local_108 [7];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108[8].pad_0x0 + 4);
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  uVar1 = 0;
  local_9 = 0;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 3) {
      uVar1 = param_2 + 0x10;
    }
    else if (*(int *)(param_2 + 4) == 6) {
      uVar1 = *(int *)(param_2 + 0x14) + 0x10;
    }
    else if (*(int *)(param_2 + 4) == 0xd) {
      uVar1 = param_2 + 0x30;
    }
  }
  CTErrors__Error(local_108,*(D3DXTOKEN **)(param_1 + 0xc4),uVar1,param_3,"%s",local_108);
  *(undefined4 *)(param_1 + 0xd4) = 1;
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_108[8].pad_0x0 + 4));
  return lVar2;
}

// ==========================================================================
// CProgram__Warning
// Address: 101a5d2b   Size: 141 bytes
// Mangled: ?Warning@CProgram@D3DXShader@@IAAJPAVCNode@2@IPBDZZ
// ==========================================================================
/* protected: long __cdecl D3DXShader_CProgram_Warning(class CNode *,unsigned int,char
   const *,...) */

long D3DXShader_CProgram_Warning(CProgram *self,CNode *param_1,uint param_2,char *param_3,...)

{
  uint uVar1;
  long lVar2;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  CTErrors local_108 [7];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108[8].pad_0x0 + 4);
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  uVar1 = 0;
  local_9 = 0;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 3) {
      uVar1 = param_2 + 0x10;
    }
    else if (*(int *)(param_2 + 4) == 6) {
      uVar1 = *(int *)(param_2 + 0x14) + 0x10;
    }
    else if (*(int *)(param_2 + 4) == 0xd) {
      uVar1 = param_2 + 0x30;
    }
  }
  CTErrors__Warning(local_108,*(D3DXTOKEN **)(param_1 + 0xc4),uVar1,param_3,"%s",local_108);
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_108[8].pad_0x0 + 4));
  return lVar2;
}

