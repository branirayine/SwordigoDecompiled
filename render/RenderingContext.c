// Caver::RenderingContext::CurrentContext()
// source: libswordigo_v1.4.12.so.c:507278-507283 (impl)
// address: 0x002fc025
undefined8 Caver::RenderingContext::CurrentContext(void)

{
                    // catch() { ... } // from try @ 0058aa74 with catch @ 0058af98
  return DAT_007e9dd0;
}


// Caver::RenderingContext::SetCurrentContext(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:507289-507294 (impl)
// address: 0x002fc031
void Caver::RenderingContext::SetCurrentContext(RenderingContext *param_1)

{
  DAT_007e9dd0 = param_1;
  return;
}


// Caver::RenderingContext::RenderingContext(Caver::RenderingAPI)
// source: libswordigo_v1.4.12.so.c:507300-507340 (impl)
// address: 0x002fc03d
void __thiscall Caver::RenderingContext::RenderingContext(RenderingContext *this,undefined4 param_2)

{
  RenderingContext *pRVar1;
  undefined8 uVar2;
  
                    // catch() { ... } // from try @ 0058aa14 with catch @ 0058afb0
  pRVar1 = this + 0x10;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)pRVar1 = 0;
  *(undefined4 *)(this + 0x68) = 1;
  this[0x75] = (RenderingContext)0x1;
  *(undefined4 *)(this + 0x77) = 0xffffffff;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(this + 0x7c) = 0x3f800000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = uVar2;
                    // catch() { ... } // from try @ 0058a9e0 with catch @ 0058b000
  this[100] = (RenderingContext)0x0;
                    // catch() { ... } // from try @ 0058a998 with catch @ 0058b004
  *(undefined4 *)(this + 0x60) = 0;
  this[0x74] = (RenderingContext)0x0;
  *(undefined8 *)(this + 0x6c) = 0;
  this[0x76] = (RenderingContext)0x0;
  this[0x80] = (RenderingContext)0x0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(RenderingContext **)(this + 0x20) = pRVar1;
  *(RenderingContext **)(this + 0x28) = pRVar1;
  *(undefined4 *)this = param_2;
  BasicRenderingPrograms::AddToContext(this);
  glBlendFunc(1,0x303);
  return;
}


// Caver::RenderingContext::StartBackgroundLoading()
// source: libswordigo_v1.4.12.so.c:507346-507351 (impl)
// address: 0x002fc0e3
void Caver::RenderingContext::StartBackgroundLoading(void)

{
  BindBackgroundGLContext();
  return;
}


// Caver::RenderingContext::FinishBackgroundLoading()
// source: libswordigo_v1.4.12.so.c:507357-507363 (impl)
// address: 0x002fc0e7
void Caver::RenderingContext::FinishBackgroundLoading(void)

{
  glFlush();
  UnbindBackgroundGLContext();
  return;
}


// Caver::RenderingContext::SetViewport(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:507383-507395 (impl)
// address: 0x002fc103
void __thiscall Caver::RenderingContext::SetViewport(RenderingContext *this,Rectangle *param_1)

{
  undefined8 uVar1;
  
                    // catch() { ... } // from try @ 0058a6d8 with catch @ 0058b0f8
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x48) = uVar1;
  glViewport((int)*(float *)(this + 0x48),(int)*(float *)(this + 0x4c),(int)*(float *)(this + 0x50),
             (int)*(float *)(this + 0x54));
  return;
}


// Caver::RenderingContext::SetClearColor(Caver::Color const&)
// source: libswordigo_v1.4.12.so.c:507401-507419 (impl)
// address: 0x002fc17d
void __thiscall Caver::RenderingContext::SetClearColor(RenderingContext *this,Color *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)NEON_ucvtf((uint)(byte)*param_1);
  fVar2 = (float)NEON_ucvtf((uint)(byte)param_1[1]);
  fVar3 = (float)NEON_ucvtf((uint)(byte)param_1[2]);
  fVar4 = (float)NEON_ucvtf((uint)(byte)param_1[3]);
                    // catch() { ... } // from try @ 0058a650 with catch @ 0058b148
                    // catch() { ... } // from try @ 0058a648 with catch @ 0058b14c
                    // catch() { ... } // from try @ 0058a53c with catch @ 0058b150
                    // catch() { ... } // from try @ 0058a428 with catch @ 0058b154
  glClearColor(fVar1 / 255.0,fVar2 / 255.0,fVar3 / 255.0,fVar4 / 255.0);
  return;
}


// Caver::RenderingContext::SetClearDepth(float)
// source: libswordigo_v1.4.12.so.c:507425-507431 (impl)
// address: 0x002fc1d1
void Caver::RenderingContext::SetClearDepth(float param_1)

{
  glClearDepthf();
  return;
                    // catch() { ... } // from try @ 0058a420 with catch @ 0058b158
}


// Caver::RenderingContext::Clear(bool, bool, bool)
// source: libswordigo_v1.4.12.so.c:507437-507460 (impl)
// address: 0x002fc1d7
void __thiscall
Caver::RenderingContext::Clear(RenderingContext *this,bool param_1,bool param_2,bool param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0x4000;
                    // catch() { ... } // from try @ 0058a390 with catch @ 0058b15c
                    // catch() { ... } // from try @ 0058a330 with catch @ 0058b160
  if (!param_1) {
    uVar2 = 0;
  }
  uVar1 = uVar2 | 0x100;
  if (!param_2) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x400;
  if (!param_3) {
    uVar2 = uVar1;
  }
  glClear(uVar2);
  return;
}


// Caver::RenderingContext::SetProjectionMatrix(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:507466-507548 (impl)
// address: 0x002fc1ed
void __thiscall
Caver::RenderingContext::SetProjectionMatrix(RenderingContext *this,Matrix4 *param_1)

{
  RenderingContext *pRVar1;
  ulong uVar2;
  RenderingContext *pRVar3;
  Matrix4 *pMVar4;
  RenderingContext *pRVar5;
  RenderingContext *pRVar6;
  Matrix4 *pMVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pRVar1 = this + 0x104;
  pRVar6 = this + 200;
  pRVar5 = pRVar1;
  if (pRVar1 <= pRVar6) {
    pRVar5 = pRVar6;
  }
                    // catch() { ... } // from try @ 0058a300 with catch @ 0058b1b0
  uVar2 = ((ulong)(pRVar5 + (-0xc5 - (long)this)) >> 2) + 1;
                    // catch() { ... } // from try @ 0058a2ac with catch @ 0058b1b4
  pRVar5 = this + 0xc4;
  pMVar7 = param_1;
  if (7 < uVar2) {
    pRVar3 = pRVar1;
    if (pRVar1 <= pRVar6) {
      pRVar3 = pRVar6;
    }
                    // catch() { ... } // from try @ 0058a284 with catch @ 0058b1e4
                    // catch() { ... } // from try @ 0058a27c with catch @ 0058b1e8
                    // catch() { ... } // from try @ 0058a208 with catch @ 0058b1ec
                    // catch() { ... } // from try @ 0058a1a8 with catch @ 0058b1f0
    if (((RenderingContext *)
         (param_1 + ((ulong)(pRVar3 + (-0xc5 - (long)this)) & 0xfffffffffffffffc) + 4) <= pRVar5) ||
       (this + ((ulong)(pRVar3 + (-0xc5 - (long)this) + 200) & 0xfffffffffffffffc) <= param_1)) {
      uVar8 = uVar2 & 0x7ffffffffffffff8;
      pRVar6 = this + 0xd4;
      pRVar5 = this + uVar8 * 4 + 0xc4;
      pMVar7 = param_1 + 0x10;
      uVar9 = uVar8;
      do {
        pMVar4 = pMVar7 + -8;
        uVar10 = *(undefined8 *)(pMVar7 + -0x10);
        uVar12 = *(undefined8 *)(pMVar7 + 8);
        uVar11 = *(undefined8 *)pMVar7;
        uVar9 = uVar9 - 8;
        pMVar7 = pMVar7 + 0x20;
        *(undefined8 *)(pRVar6 + -8) = *(undefined8 *)pMVar4;
        *(undefined8 *)(pRVar6 + -0x10) = uVar10;
        *(undefined8 *)(pRVar6 + 8) = uVar12;
        *(undefined8 *)pRVar6 = uVar11;
        pRVar6 = pRVar6 + 0x20;
      } while (uVar9 != 0);
      pMVar7 = param_1 + uVar8 * 4;
                    // catch() { ... } // from try @ 0058a178 with catch @ 0058b240
      if (uVar2 == uVar8) goto LAB_0058b254;
    }
  }
  do {
                    // catch() { ... } // from try @ 0058a11c with catch @ 0058b244
    pRVar6 = pRVar5 + 4;
    *(undefined4 *)pRVar5 = *(undefined4 *)pMVar7;
    pRVar5 = pRVar6;
    pMVar7 = pMVar7 + 4;
  } while (pRVar6 < pRVar1);
LAB_0058b254:
  if (*(int *)this == 0) {
                    // catch() { ... } // from try @ 0058a0f4 with catch @ 0058b274
    glMatrixMode(0x1701);
                    // catch() { ... } // from try @ 0058a0ec with catch @ 0058b278
                    // catch() { ... } // from try @ 0058a078 with catch @ 0058b27c
    glLoadMatrixf(param_1);
    glMatrixMode(0x1700);
    return;
  }
  this[0x80] = (RenderingContext)0x1;
  return;
}


// Caver::RenderingContext::SetMatrix(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:507554-507633 (impl)
// address: 0x002fc22f
void __thiscall Caver::RenderingContext::SetMatrix(RenderingContext *this,Matrix4 *param_1)

{
  RenderingContext *pRVar1;
  ulong uVar2;
  RenderingContext *pRVar3;
  Matrix4 *pMVar4;
  RenderingContext *pRVar5;
  RenderingContext *pRVar6;
  Matrix4 *pMVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pRVar1 = this + 0xc4;
                    // catch() { ... } // from try @ 0058aae4 with catch @ 0058b294
                    // catch() { ... } // from try @ 0058abf0 with catch @ 0058b294
  pRVar6 = this + 0x88;
  pRVar5 = pRVar1;
  if (pRVar1 <= pRVar6) {
    pRVar5 = pRVar6;
  }
                    // catch() { ... } // from try @ 0058a97c with catch @ 0058b2a4
                    // catch() { ... } // from try @ 0058ac14 with catch @ 0058b2a4
                    // catch() { ... } // from try @ 0058a298 with catch @ 0058b2a8
                    // catch() { ... } // from try @ 0058a2dc with catch @ 0058b2a8
  uVar2 = ((ulong)(pRVar5 + (-0x85 - (long)this)) >> 2) + 1;
  pRVar5 = this + 0x84;
  pMVar7 = param_1;
  if (7 < uVar2) {
    pRVar3 = pRVar1;
    if (pRVar1 <= pRVar6) {
      pRVar3 = pRVar6;
    }
                    // catch() { ... } // from try @ 0058a108 with catch @ 0058b2e0
                    // catch() { ... } // from try @ 0058a14c with catch @ 0058b2e0
    if (((RenderingContext *)
         (param_1 + ((ulong)(pRVar3 + (-0x85 - (long)this)) & 0xfffffffffffffffc) + 4) <= pRVar5) ||
       (this + ((ulong)(pRVar3 + (-0x85 - (long)this) + 0x88) & 0xfffffffffffffffc) <= param_1)) {
      uVar8 = uVar2 & 0x7ffffffffffffff8;
      pRVar6 = this + 0x94;
      pRVar5 = this + uVar8 * 4 + 0x84;
      pMVar7 = param_1 + 0x10;
      uVar9 = uVar8;
      do {
                    // catch() { ... } // from try @ 0058a72c with catch @ 0058b320
                    // catch() { ... } // from try @ 0058a7c0 with catch @ 0058b320
        pMVar4 = pMVar7 + -8;
        uVar10 = *(undefined8 *)(pMVar7 + -0x10);
        uVar12 = *(undefined8 *)(pMVar7 + 8);
        uVar11 = *(undefined8 *)pMVar7;
                    // catch() { ... } // from try @ 0058a5ac with catch @ 0058b324
        uVar9 = uVar9 - 8;
        pMVar7 = pMVar7 + 0x20;
        *(undefined8 *)(pRVar6 + -8) = *(undefined8 *)pMVar4;
        *(undefined8 *)(pRVar6 + -0x10) = uVar10;
        *(undefined8 *)(pRVar6 + 8) = uVar12;
        *(undefined8 *)pRVar6 = uVar11;
        pRVar6 = pRVar6 + 0x20;
      } while (uVar9 != 0);
      pMVar7 = param_1 + uVar8 * 4;
      if (uVar2 == uVar8) goto LAB_0058b350;
    }
  }
  do {
    pRVar6 = pRVar5 + 4;
    *(undefined4 *)pRVar5 = *(undefined4 *)pMVar7;
    pRVar5 = pRVar6;
    pMVar7 = pMVar7 + 4;
  } while (pRVar6 < pRVar1);
LAB_0058b350:
  if (*(int *)this == 0) {
    glLoadMatrixf(param_1);
    return;
  }
  this[0x80] = (RenderingContext)0x1;
  return;
}


// Caver::RenderingContext::SetIdentityMatrix()
// source: libswordigo_v1.4.12.so.c:507639-507729 (impl)
// address: 0x002fc261
void __thiscall Caver::RenderingContext::SetIdentityMatrix(RenderingContext *this)

{
  RenderingContext *pRVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  RenderingContext *pRVar5;
  RenderingContext *pRVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_70 [9];
  long local_28;
  
                    // catch() { ... } // from try @ 0058a43c with catch @ 0058b374
                    // catch() { ... } // from try @ 0058a4e4 with catch @ 0058b374
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  pRVar1 = this + 0xc4;
  pRVar6 = pRVar1;
  if (pRVar1 <= this + 0x88) {
    pRVar6 = this + 0x88;
  }
  uVar2 = ((ulong)(pRVar6 + (-0x85 - (long)this)) >> 2) + 1;
  local_70[5] = Matrix4::identityMatrix._40_8_;
  local_70[4] = Matrix4::identityMatrix._32_8_;
  local_70[7] = Matrix4::identityMatrix._56_8_;
  local_70[6] = Matrix4::identityMatrix._48_8_;
  local_70[1] = Matrix4::identityMatrix._8_8_;
  local_70[0] = Matrix4::identityMatrix._0_8_;
  local_70[3] = Matrix4::identityMatrix._24_8_;
  local_70[2] = Matrix4::identityMatrix._16_8_;
  if (uVar2 < 8) {
                    // catch() { ... } // from try @ 0058a690 with catch @ 0058b3d0
    pRVar5 = this + 0x84;
    puVar7 = local_70;
  }
  else {
    uVar8 = uVar2 & 0x7ffffffffffffff8;
    puVar7 = (undefined8 *)((long)local_70 + uVar8 * 4);
    pRVar6 = this + 0x94;
    pRVar5 = this + uVar8 * 4 + 0x84;
    puVar9 = local_70 + 2;
    uVar10 = uVar8;
    do {
      puVar4 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pRVar6 + -8) = *puVar4;
      *(undefined8 *)(pRVar6 + -0x10) = uVar11;
      *(undefined8 *)(pRVar6 + 8) = uVar13;
      *(undefined8 *)pRVar6 = uVar12;
      pRVar6 = pRVar6 + 0x20;
    } while (uVar10 != 0);
    if (uVar2 == uVar8) goto LAB_0058b42c;
  }
  do {
    pRVar6 = pRVar5 + 4;
    *(undefined4 *)pRVar5 = *(undefined4 *)puVar7;
    pRVar5 = pRVar6;
    puVar7 = (undefined8 *)((long)puVar7 + 4);
  } while (pRVar6 < pRVar1);
LAB_0058b42c:
  if (*(int *)this == 0) {
                    // catch() { ... } // from try @ 0058a530 with catch @ 0058b440
                    // catch() { ... } // from try @ 0058a55c with catch @ 0058b440
                    // catch() { ... } // from try @ 0058a5fc with catch @ 0058b440
    glLoadIdentity();
  }
  else {
    this[0x80] = (RenderingContext)0x1;
                    // catch() { ... } // from try @ 0058a900 with catch @ 0058b43c
                    // catch() { ... } // from try @ 0058a914 with catch @ 0058b43c
  }
                    // catch() { ... } // from try @ 0058a9c0 with catch @ 0058b450
                    // catch() { ... } // from try @ 0058aa68 with catch @ 0058b450
                    // catch() { ... } // from try @ 0058aa7c with catch @ 0058b450
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::RenderingContext::SetColor(Caver::Color const&)
// source: libswordigo_v1.4.12.so.c:507735-507755 (impl)
// address: 0x002fc2fd
void __thiscall Caver::RenderingContext::SetColor(RenderingContext *this,Color *param_1)

{
  undefined4 uVar1;
  
                    // catch() { ... } // from try @ 0058a06c with catch @ 0058b47c
                    // catch() { ... } // from try @ 0058a080 with catch @ 0058b47c
                    // catch() { ... } // from try @ 0058a1fc with catch @ 0058b47c
                    // catch() { ... } // from try @ 0058a210 with catch @ 0058b47c
                    // catch() { ... } // from try @ 0058a384 with catch @ 0058b47c
                    // catch() { ... } // from try @ 0058a398 with catch @ 0058b47c
  if ((((*(RenderingContext *)param_1 != this[0x77]) ||
       (*(RenderingContext *)(param_1 + 1) != this[0x78])) ||
      (*(RenderingContext *)(param_1 + 2) != this[0x79])) ||
     (*(RenderingContext *)(param_1 + 3) != this[0x7a])) {
    uVar1 = *(undefined4 *)param_1;
    this[0x76] = (RenderingContext)0x1;
    *(undefined4 *)(this + 0x77) = uVar1;
  }
  return;
}


// Caver::RenderingContext::SetAlpha(float)
// source: libswordigo_v1.4.12.so.c:507761-507805 (impl)
// address: 0x002fc335
void __thiscall Caver::RenderingContext::SetAlpha(RenderingContext *this,float param_1)

{
  int iVar1;
  long lVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (0.0001 < ABS(param_1 - *(float *)(this + 0x7c))) {
    *(float *)(this + 0x7c) = param_1;
    glActiveTexture(0x84c1);
    if (0.0001 <= ABS(param_1 + -1.0)) {
      glEnable(0xde1);
      WhiteTexture();
      glBindTexture(0xde1,(int)local_40[7]);
      if ((local_40 != (long *)0x0) &&
         (iVar1 = (int)local_40[1] + -1, *(int *)(local_40 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*local_40 + 8))(local_40);
      }
      glTexEnvi(0x2300,0x2200,0x8570);
      glTexEnvi(0x2300,0x8571,0x2100);
      glTexEnvi(0x2300,0x8580,0x8578);
      glTexEnvi(0x2300,0x8581,0x8576);
      glTexEnvi(0x2300,0x8572,0x2100);
      glTexEnvi(0x2300,0x8588,0x8578);
      glTexEnvi(0x2300,0x8589,0x8576);
      local_50 = CONCAT44(param_1,param_1);
      uStack_48 = CONCAT44(param_1,param_1);
      glTexEnvfv(0x2300,0x2201,&local_50);
    }
    else {
      glDisable();
    }
    glActiveTexture(0x84c0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::RenderingContext::WhiteTexture()
// source: libswordigo_v1.4.12.so.c:507812-507887 (impl)
// address: 0x002fc4c5
void Caver::RenderingContext::WhiteTexture(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long in_x0;
  string *psVar5;
  long *in_x8;
  long *plVar6;
  int *piVar7;
  long lVar8;
  undefined1 auStack_58 [8];
  long local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar8 = *(long *)(in_x0 + 0x138);
  if (lVar8 == 0) {
    psVar5 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_50,"white",auStack_58);
                    // try { // try from 0058b6b8 to 0068b6df has its CatchHandler @ 0058b7d0
    TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
    if (local_48 != (long *)0x0) {
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    plVar6 = *(long **)(in_x0 + 0x138);
    *(long **)(in_x0 + 0x138) = local_48;
                    // try { // try from 0058b6e8 to 0068b74f has its CatchHandler @ 0058b82c
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
    if ((local_48 != (long *)0x0) &&
       (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_48 + 8))();
    }
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_50 + -8);
      do {
        iVar3 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    lVar8 = *(long *)(in_x0 + 0x138);
                    // try { // try from 0058b750 to 0068b893 has its CatchHandler @ 0058b644
    *in_x8 = lVar8;
    if (lVar8 == 0) goto LAB_0058b764;
  }
  else {
    *in_x8 = lVar8;
  }
  *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
LAB_0058b764:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::RenderingContext::SetBlendFunc(unsigned int, unsigned int)



// Caver::RenderingContext::SetBlendingEnabled(bool)
// source: libswordigo_v1.4.12.so.c:507920-507933 (impl)
// address: 0x002fc5c9
void __thiscall Caver::RenderingContext::SetBlendingEnabled(RenderingContext *this,bool param_1)

{
  if ((RenderingContext)param_1 == this[0x70]) {
    return;
  }
  this[0x70] = (RenderingContext)param_1;
  if (param_1) {
    glEnable();
    return;
  }
  glDisable(0xbe2);
  return;
}


// Caver::RenderingContext::SetTexturingEnabled(bool)
// source: libswordigo_v1.4.12.so.c:507939-507952 (impl)
// address: 0x002fc5e5
void __thiscall Caver::RenderingContext::SetTexturingEnabled(RenderingContext *this,bool param_1)

{
  if (((RenderingContext)param_1 != this[0x71]) &&
     (this[0x71] = (RenderingContext)param_1, *(int *)this == 0)) {
    if (param_1) {
      glEnable(0xde1);
      return;
    }
    glDisable(0xde1);
    return;
  }
  return;
}


// Caver::RenderingContext::SetLightingEnabled(bool)
// source: libswordigo_v1.4.12.so.c:507958-507971 (impl)
// address: 0x002fc609
void __thiscall Caver::RenderingContext::SetLightingEnabled(RenderingContext *this,bool param_1)

{
  if (((RenderingContext)param_1 != this[0x72]) &&
     (this[0x72] = (RenderingContext)param_1, *(int *)this == 0)) {
    if (param_1) {
      glEnable(0xb50);
      return;
    }
    glDisable(0xb50);
    return;
  }
  return;
}


// Caver::RenderingContext::SetCullFaceEnabled(bool)
// source: libswordigo_v1.4.12.so.c:507977-507990 (impl)
// address: 0x002fc62d
void __thiscall Caver::RenderingContext::SetCullFaceEnabled(RenderingContext *this,bool param_1)

{
  if ((RenderingContext)param_1 == this[0x73]) {
    return;
  }
  this[0x73] = (RenderingContext)param_1;
  if (param_1) {
    glEnable();
    return;
  }
  glDisable(0xb44);
  return;
}


// Caver::RenderingContext::SetDepthTestEnabled(bool)
// source: libswordigo_v1.4.12.so.c:507996-508009 (impl)
// address: 0x002fc649
void __thiscall Caver::RenderingContext::SetDepthTestEnabled(RenderingContext *this,bool param_1)

{
  if ((RenderingContext)param_1 == this[0x74]) {
    return;
  }
  this[0x74] = (RenderingContext)param_1;
  if (param_1) {
    glEnable();
    return;
  }
  glDisable(0xb71);
  return;
}


// Caver::RenderingContext::SetDepthWriteEnabled(bool)
// source: libswordigo_v1.4.12.so.c:508015-508024 (impl)
// address: 0x002fc665
void __thiscall Caver::RenderingContext::SetDepthWriteEnabled(RenderingContext *this,bool param_1)

{
  if ((RenderingContext)param_1 == this[0x75]) {
    return;
  }
  this[0x75] = (RenderingContext)param_1;
  glDepthMask(param_1);
  return;
}


// Caver::RenderingContext::SetEnabledVertexAttribArrays(unsigned int const*, int)
// source: libswordigo_v1.4.12.so.c:508311-508330 (impl)
// address: 0x002fc8b9
void __thiscall
Caver::RenderingContext::SetEnabledVertexAttribArrays
          (RenderingContext *this,uint *param_1,int param_2)

{
  long lVar1;
  uint auStack_60 [10];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(auStack_60,param_1,
         -(ulong)((uint)param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_2 << 2);
  SetEnabledVertexAttribArraysImpl(this,auStack_60,param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::RenderingContext::BindTexture(Caver::Texture*)
// source: libswordigo_v1.4.12.so.c:508336-508359 (impl)
// address: 0x002fc909
void __thiscall Caver::RenderingContext::BindTexture(RenderingContext *this,Texture *param_1)

{
  if (param_1 == (Texture *)0x0) {
    if (*(int *)(this + 0x104) != 0) {
      glBindTexture(0xde1,0);
      *(undefined4 *)(this + 0x104) = 0;
    }
  }
  else if (*(int *)(param_1 + 0x38) != *(int *)(this + 0x104)) {
    glBindTexture(0xde1);
                    // try { // try from 0058bfd8 to 0068c02b has its CatchHandler @ 0058bfd8
                    // catch() { ... } // from try @ 0058bfd8 with catch @ 0058bfd8
                    // catch() { ... } // from try @ 0058c700 with catch @ 0058bfd8
                    // catch() { ... } // from try @ 0058ce14 with catch @ 0058bfd8
    *(undefined4 *)(this + 0x104) = *(undefined4 *)(param_1 + 0x38);
  }
  return;
}



// Caver::RenderingContext::SetEnabledVertexAttribArrays(unsigned int, ...)



// Caver::RenderingContext::SetEnabledVertexAttribArrays(unsigned int, ...)
// source: libswordigo_v1.4.12.so.c:508360-508433 (impl)
// address: 0x002fc949
void __thiscall
Caver::RenderingContext::SetEnabledVertexAttribArrays(RenderingContext *this,uint param_1,...)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint *puVar6;
  uint auStack_80 [10];
  long local_58;
  
                    // try { // try from 0058c02c to 0068c037 has its CatchHandler @ 0058ccd0
                    // try { // try from 0058c038 to 0068c03f has its CatchHandler @ 0058cbb8
  lVar3 = tpidr_el0;
                    // try { // try from 0058c040 to 0068c04b has its CatchHandler @ 0058ccd0
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1 == 0) {
    if (0 < *(int *)(this + 0x130)) {
      lVar4 = 0;
      do {
        uVar2 = *(uint *)(this + lVar4 * 4 + 0x108);
        VertexArrayObject::SetVertexAttribArrayEnabled(this,uVar2,false);
        *(undefined4 *)(this + lVar4 * 4 + 0x108) = 0;
        if ((uVar2 == 0x8076) && (*(int *)this == 0)) {
          this[0x76] = (RenderingContext)0x1;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < *(int *)(this + 0x130));
    }
    *(undefined4 *)(this + 0x130) = 0;
LAB_0058c148:
    if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
      __stack_chk_fail();
    }
    return;
  }
                    // try { // try from 0058c050 to 0068c063 has its CatchHandler @ 0058cbb4
                    // try { // try from 0058c064 to 0068c077 has its CatchHandler @ 0058cb44
  lVar4 = 1;
  iVar5 = -0x30;
  puVar6 = (uint *)register0x00000008;
                    // try { // try from 0058c078 to 0068c087 has its CatchHandler @ 0058cae4
                    // try { // try from 0058c088 to 0068c093 has its CatchHandler @ 0058ca80
  do {
    iVar1 = iVar5 + 8;
    if (0 < iVar1) goto LAB_0058c0b4;
                    // try { // try from 0058c0cc to 0068c0d7 has its CatchHandler @ 0058cd30
    uVar2 = *(uint *)(&stack0xffffffffffffff60 + iVar5);
    while( true ) {
                    // try { // try from 0058c0d8 to 0068c0df has its CatchHandler @ 0058ca68
      if (uVar2 == 0) {
        auStack_80[0] = param_1;
                    // try { // try from 0058c0e0 to 0068c19f has its CatchHandler @ 0058cd30
        SetEnabledVertexAttribArraysImpl(this,auStack_80,(int)lVar4);
        goto LAB_0058c148;
      }
      auStack_80[lVar4] = uVar2;
      lVar4 = lVar4 + 1;
      iVar5 = iVar1;
      if (iVar1 < 0) break;
LAB_0058c0b4:
      uVar2 = *puVar6;
      puVar6 = puVar6 + 2;
    }
  } while( true );
}



// Caver::RenderingContext::SetEnabledVertexAttribArraysImpl(unsigned int*, int)



// Caver::RenderingContext::SetEnabledVertexAttribArraysImpl(unsigned int*, int)
// source: libswordigo_v1.4.12.so.c:508434-508520 (impl)
// address: 0x002fc9c1
void __thiscall
Caver::RenderingContext::SetEnabledVertexAttribArraysImpl
          (RenderingContext *this,uint *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar3 = (ulong)(uint)param_2;
                    // try { // try from 0058c1a0 to 0068c1ab has its CatchHandler @ 0058ccc0
  if (*(int *)(this + 0x130) < 1) {
    uVar4 = 0;
    if (param_2 < 1) goto LAB_0058c28c;
  }
  else {
                    // try { // try from 0058c1ac to 0068c1b3 has its CatchHandler @ 0058ca64
    uVar5 = 0;
    uVar4 = 0;
                    // try { // try from 0058c1b4 to 0068c1bf has its CatchHandler @ 0058ccc0
    do {
      uVar1 = *(uint *)(this + uVar5 * 4 + 0x108);
                    // try { // try from 0058c1c8 to 0068c21f has its CatchHandler @ 0058cce0
      if (0 < param_2) {
        lVar2 = 0;
        do {
          if (uVar5 == param_1[lVar2]) {
            param_1[lVar2] = 0;
            if (uVar5 != uVar4) {
              *(undefined4 *)(this + (long)(int)uVar4 * 4 + 0x108) =
                   *(undefined4 *)(this + uVar5 * 4 + 0x108);
            }
            uVar4 = uVar4 + 1;
            goto LAB_0058c238;
          }
          lVar2 = lVar2 + 1;
        } while (lVar2 < param_2);
      }
      VertexArrayObject::SetVertexAttribArrayEnabled(this,uVar1,false);
      *(undefined4 *)(this + uVar5 * 4 + 0x108) = 0;
      if ((uVar1 == 0x8076) && (*(int *)this == 0)) {
        this[0x76] = (RenderingContext)0x1;
      }
LAB_0058c238:
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)*(int *)(this + 0x130));
                    // try { // try from 0058c248 to 0068c24f has its CatchHandler @ 0058ca14
    if (param_2 <= (int)uVar4) goto LAB_0058c28c;
  }
  if (0 < param_2) {
    do {
      uVar1 = *param_1;
      if (uVar1 != 0) {
                    // try { // try from 0058c270 to 0068c297 has its CatchHandler @ 0058c8f0
        VertexArrayObject::SetVertexAttribArrayEnabled(this,uVar1,true);
        lVar2 = (long)(int)uVar4;
        uVar4 = uVar4 + 1;
        *(uint *)(this + lVar2 * 4 + 0x108) = uVar1;
      }
      uVar3 = uVar3 - 1;
      param_1 = param_1 + 1;
    } while (uVar3 != 0);
  }
LAB_0058c28c:
  *(uint *)(this + 0x130) = uVar4;
                    // try { // try from 0058c2a0 to 0068c2af has its CatchHandler @ 0058cc70
  return;
}



// Caver::RenderingContext::SetVertexAttribPointer(unsigned int, int, Caver::DataType, int, void
// const*)

void Caver::RenderingContext::SetVertexAttribPointer(void)

{
  VertexArrayObject::SetVertexAttribPointer();
  return;
}



// Caver::RenderingContext::SetUniformVariable(int, Caver::Matrix4 const&)



// Caver::RenderingContext::SetUniformVariable(int, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:508521-508527 (impl)
// address: 0x002fca85
void Caver::RenderingContext::SetUniformVariable(int param_1,Matrix4 *param_2)

{
  RenderingProgram::LocationOfUniformVariable
            (*(RenderingProgram **)((ulong)(uint)param_1 + 0x38),(int)param_2);
  return;
}


// Caver::RenderingContext::PrepareForDrawing()
// source: libswordigo_v1.4.12.so.c:508533-508555 (impl)
// address: 0x002fca8b
void __thiscall Caver::RenderingContext::PrepareForDrawing(RenderingContext *this)

{
  if (this[0x76] != (RenderingContext)0x0) {
    if (*(int *)this == 0) {
                    // try { // try from 0058c2e8 to 0068c30f has its CatchHandler @ 0058c8a0
      glColor4ub(this[0x77],this[0x78],this[0x79],this[0x7a]);
    }
    this[0x76] = (RenderingContext)0x0;
  }
  if (this[0x80] != (RenderingContext)0x0) {
    if (*(int *)this == 1) {
      RenderingProgram::HasUniformVariable(*(RenderingProgram **)(this + 0x38),0);
    }
    this[0x80] = (RenderingContext)0x0;
  }
  return;
}



// Caver::RenderingContext::DrawArrays(int, int, int)



// Caver::RenderingContext::DrawArrays(int, int, int)
// source: libswordigo_v1.4.12.so.c:508556-508584 (impl)
// address: 0x002fcad1
void __thiscall
Caver::RenderingContext::DrawArrays(RenderingContext *this,int param_1,int param_2,int param_3)

{
                    // try { // try from 0058c330 to 0068c357 has its CatchHandler @ 0058cc70
  if (this[0x76] != (RenderingContext)0x0) {
    if (*(int *)this == 0) {
      glColor4ub(this[0x77],this[0x78],this[0x79],this[0x7a]);
    }
    this[0x76] = (RenderingContext)0x0;
  }
                    // try { // try from 0058c378 to 0068c37b has its CatchHandler @ 0058c888
  if (this[0x80] != (RenderingContext)0x0) {
    if (*(int *)this == 1) {
      RenderingProgram::HasUniformVariable(*(RenderingProgram **)(this + 0x38),0);
    }
    this[0x80] = (RenderingContext)0x0;
  }
                    // try { // try from 0058c39c to 0068c39f has its CatchHandler @ 0058c884
                    // try { // try from 0058c3a4 to 0068c3ab has its CatchHandler @ 0058ca04
                    // try { // try from 0058c3ac to 0068c3bf has its CatchHandler @ 0058ca00
  glDrawArrays(param_1,param_2,param_3);
  return;
}



// Caver::RenderingContext::DrawElements(int, int, Caver::DataType, void const*)



// Caver::RenderingContext::DrawElements(int, int, Caver::DataType, void const*)
// source: libswordigo_v1.4.12.so.c:508585-508738 (impl)
// address: 0x002fcaf5
void __thiscall
Caver::RenderingContext::DrawElements
          (RenderingContext *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined8 param_5)

{
                    // try { // try from 0058c3c0 to 0068c3d3 has its CatchHandler @ 0058cc08
                    // try { // try from 0058c3d4 to 0068c3df has its CatchHandler @ 0058c9d0
  if (this[0x76] != (RenderingContext)0x0) {
    if (*(int *)this == 0) {
                    // try { // try from 0058c400 to 0068c403 has its CatchHandler @ 0058cc08
      glColor4ub(this[0x77],this[0x78],this[0x79],this[0x7a]);
    }
    this[0x76] = (RenderingContext)0x0;
  }
  if (this[0x80] != (RenderingContext)0x0) {
                    // try { // try from 0058c418 to 0068c41f has its CatchHandler @ 0058c9cc
    if (*(int *)this == 1) {
                    // try { // try from 0058c420 to 0068c433 has its CatchHandler @ 0058c9c8
      RenderingProgram::HasUniformVariable(*(RenderingProgram **)(this + 0x38),0);
    }
    this[0x80] = (RenderingContext)0x0;
  }
                    // try { // try from 0058c434 to 0068c447 has its CatchHandler @ 0058cbd0
                    // try { // try from 0058c448 to 0068c453 has its CatchHandler @ 0058c998
  glDrawElements(param_1,param_2,param_4,param_5);
  return;
}



// Caver::RenderingContext::DrawTexture(boost::intrusive_ptr<Caver::Texture> const&,
// Caver::Rectangle const&, Caver::Rectangle const&, float)

void __thiscall
Caver::RenderingContext::DrawTexture
          (RenderingContext *this,intrusive_ptr *param_1,Rectangle *param_2,Rectangle *param_3,
          float param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float fStack_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  float local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    // try { // try from 0058c474 to 0068c477 has its CatchHandler @ 0058cbd0
  lVar3 = *(long *)param_1;
  if (lVar3 == 0) {
    if (*(int *)(this + 0x104) != 0) {
      glBindTexture(0xde1,0);
      *(undefined4 *)(this + 0x104) = 0;
    }
LAB_0058c4d4:
    iVar1 = *(int *)this;
  }
  else {
    if (*(int *)(lVar3 + 0x38) == *(int *)(this + 0x104)) goto LAB_0058c4d4;
                    // try { // try from 0058c4a0 to 0068c4a7 has its CatchHandler @ 0058c994
    glBindTexture(0xde1);
    *(undefined4 *)(this + 0x104) = *(undefined4 *)(lVar3 + 0x38);
    iVar1 = *(int *)this;
  }
  if (iVar1 != 0) goto LAB_0058c660;
  local_78 = *(float *)param_3;
  fStack_74 = *(float *)(param_3 + 4);
  fStack_6c = *(float *)(param_3 + 8) + local_78;
  local_5c = *(float *)(param_3 + 0xc) + fStack_74;
  lVar3 = *(long *)param_1;
  local_98 = *(float *)(lVar3 + 0x5c);
  fStack_94 = *(float *)(lVar3 + 0x60);
  local_90 = *(float *)(lVar3 + 100) + local_98;
  local_84 = *(float *)(lVar3 + 0x68) + fStack_94;
  local_8c = fStack_94;
  fStack_88 = local_98;
  fStack_80 = local_90;
  local_7c = local_84;
  local_70 = param_4;
  local_68 = fStack_74;
  local_64 = param_4;
  local_60 = local_78;
  fStack_58 = param_4;
  local_54 = fStack_6c;
  fStack_50 = local_5c;
  local_4c = param_4;
  if (this[0x71] != (RenderingContext)0x1) {
    this[0x71] = (RenderingContext)0x1;
    glEnable(0xde1);
  }
  if ((this[0x72] != (RenderingContext)0x0) &&
     (this[0x72] = (RenderingContext)0x0, *(int *)this == 0)) {
    glDisable(0xb50);
  }
  UseProgram(this,1);
                    // try { // try from 0058c5a4 to 0068c5ab has its CatchHandler @ 0058c944
  VertexArrayObject::SetVertexAttribPointer(this,0x8074,3,0x1406,0xc,&local_78);
  VertexArrayObject::SetVertexAttribPointer(this,0x8078,2,0x1406,8,&local_98);
                    // try { // try from 0058c5cc to 0068c5f3 has its CatchHandler @ 0058c89c
  if ((((this[0x77] == (RenderingContext)0xff) && (this[0x78] == (RenderingContext)0xff)) &&
      (this[0x79] == (RenderingContext)0xff)) && (this[0x7a] == (RenderingContext)0xff)) {
                    // try { // try from 0058c690 to 0068c6b7 has its CatchHandler @ 0058ccc0
    if (this[0x76] != (RenderingContext)0x0) goto LAB_0058c60c;
  }
  else {
    this[0x76] = (RenderingContext)0x1;
    *(undefined4 *)(this + 0x77) = 0xffffffff;
LAB_0058c60c:
    if (*(int *)this == 0) {
                    // try { // try from 0058c61c to 0068c627 has its CatchHandler @ 0058c8f4
      glColor4ub(0xff,0xff,0xff,0xff);
    }
    this[0x76] = (RenderingContext)0x0;
  }
  if (this[0x80] != (RenderingContext)0x0) {
    if (*(int *)this == 1) {
                    // try { // try from 0058c648 to 0068c66f has its CatchHandler @ 0058c898
      RenderingProgram::HasUniformVariable(*(RenderingProgram **)(this + 0x38),0);
    }
    this[0x80] = (RenderingContext)0x0;
  }
  glDrawArrays(5,0,4);
LAB_0058c660:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::RenderingContext::FillRect(Caver::Rectangle const&, Caver::Color const&, float)



// Caver::RenderingContext::FillRect(Caver::Rectangle const&, Caver::Color const&, float)
// source: libswordigo_v1.4.12.so.c:508739-508832 (impl)
// address: 0x002fcc8d
void __thiscall
Caver::RenderingContext::FillRect
          (RenderingContext *this,Rectangle *param_1,Color *param_2,float param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float fStack_40;
  float local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_68 = *(float *)param_1;
  fStack_64 = *(float *)(param_1 + 4);
                    // try { // try from 0058c6d8 to 0068c6ff has its CatchHandler @ 0058ccd0
  fStack_5c = *(float *)(param_1 + 8) + local_68;
  local_4c = *(float *)(param_1 + 0xc) + fStack_64;
                    // try { // try from 0058c700 to 0068c8c3 has its CatchHandler @ 0058bfd8
  local_60 = param_3;
  local_58 = fStack_64;
  local_54 = param_3;
  local_50 = local_68;
  fStack_48 = param_3;
  local_44 = fStack_5c;
  fStack_40 = local_4c;
  local_3c = param_3;
  if ((this[0x71] != (RenderingContext)0x0) &&
     (this[0x71] = (RenderingContext)0x0, *(int *)this == 0)) {
    glDisable(0xde1);
  }
  if ((this[0x72] != (RenderingContext)0x0) &&
     (this[0x72] = (RenderingContext)0x0, *(int *)this == 0)) {
    glDisable(0xb50);
  }
  UseProgram(this,0);
  VertexArrayObject::SetVertexAttribPointer(this,0x8074,3,0x1406,0xc,&local_68);
  uVar3 = (uint)(byte)*(RenderingContext *)param_2;
  if ((((*(RenderingContext *)param_2 == this[0x77]) &&
       (uVar4 = (uint)(byte)*(RenderingContext *)(param_2 + 1),
       *(RenderingContext *)(param_2 + 1) == this[0x78])) &&
      (uVar5 = (uint)(byte)*(RenderingContext *)(param_2 + 2),
      *(RenderingContext *)(param_2 + 2) == this[0x79])) &&
     (uVar6 = (uint)(byte)*(RenderingContext *)(param_2 + 3),
     *(RenderingContext *)(param_2 + 3) == this[0x7a])) {
    if (this[0x76] == (RenderingContext)0x0) goto LAB_0058c7bc;
    iVar1 = *(int *)this;
  }
  else {
    uVar3 = *(uint *)param_2;
    this[0x76] = (RenderingContext)0x1;
    *(uint *)(this + 0x77) = uVar3;
    uVar4 = uVar3 >> 8;
    uVar5 = uVar3 >> 0x10;
    uVar6 = uVar3 >> 0x18;
    iVar1 = *(int *)this;
  }
  if (iVar1 == 0) {
    glColor4ub(uVar3,uVar4,uVar5,uVar6);
  }
  this[0x76] = (RenderingContext)0x0;
LAB_0058c7bc:
  if (this[0x80] != (RenderingContext)0x0) {
    if (*(int *)this == 1) {
      RenderingProgram::HasUniformVariable(*(RenderingProgram **)(this + 0x38),0);
    }
    this[0x80] = (RenderingContext)0x0;
  }
  glDrawArrays(5,0,4);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::RenderingContext::FillRect(Caver::Rectangle const&, Caver::Color const*, float)



// Caver::RenderingContext::FillRect(Caver::Rectangle const&, Caver::Color const*, float)
// source: libswordigo_v1.4.12.so.c:508833-508922 (impl)
// address: 0x002fcd65
void __thiscall
Caver::RenderingContext::FillRect
          (RenderingContext *this,Rectangle *param_1,Color *param_2,float param_3)

{
  long lVar1;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float fStack_40;
  float local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68 = *(float *)param_1;
  fStack_64 = *(float *)(param_1 + 4);
                    // catch() { ... } // from try @ 0058c39c with catch @ 0058c884
                    // catch() { ... } // from try @ 0058c378 with catch @ 0058c888
  fStack_5c = *(float *)(param_1 + 8) + local_68;
                    // catch() { ... } // from try @ 0058c648 with catch @ 0058c898
                    // catch() { ... } // from try @ 0058c5cc with catch @ 0058c89c
                    // catch() { ... } // from try @ 0058c2e8 with catch @ 0058c8a0
  local_4c = *(float *)(param_1 + 0xc) + fStack_64;
  local_60 = param_3;
  local_58 = fStack_64;
  local_54 = param_3;
  local_50 = local_68;
  fStack_48 = param_3;
  local_44 = fStack_5c;
  fStack_40 = local_4c;
  local_3c = param_3;
  if ((this[0x71] != (RenderingContext)0x0) &&
     (this[0x71] = (RenderingContext)0x0, *(int *)this == 0)) {
                    // try { // try from 0058c8c4 to 0068ce13 has its CatchHandler @ 0058ce1c
    glDisable(0xde1);
  }
  if ((this[0x72] != (RenderingContext)0x0) &&
     (this[0x72] = (RenderingContext)0x0, *(int *)this == 0)) {
    glDisable(0xb50);
  }
  UseProgram(this,2);
                    // catch() { ... } // from try @ 0058c270 with catch @ 0058c8f0
                    // catch() { ... } // from try @ 0058c61c with catch @ 0058c8f4
  VertexArrayObject::SetVertexAttribPointer(this,0x8074,3,0x1406,0xc,&local_68);
  VertexArrayObject::SetVertexAttribPointer(this,0x8076,4,0x1401,4,param_2);
                    // catch() { ... } // from try @ 0058c5a4 with catch @ 0058c944
  if ((((this[0x77] == (RenderingContext)0xff) && (this[0x78] == (RenderingContext)0xff)) &&
      (this[0x79] == (RenderingContext)0xff)) && (this[0x7a] == (RenderingContext)0xff)) {
    if (this[0x76] == (RenderingContext)0x0) goto LAB_0058c98c;
  }
  else {
    this[0x76] = (RenderingContext)0x1;
    *(undefined4 *)(this + 0x77) = 0xffffffff;
  }
  if (*(int *)this == 0) {
    glColor4ub(0xff,0xff,0xff,0xff);
  }
  this[0x76] = (RenderingContext)0x0;
LAB_0058c98c:
  if (this[0x80] != (RenderingContext)0x0) {
                    // catch() { ... } // from try @ 0058c4a0 with catch @ 0058c994
                    // catch() { ... } // from try @ 0058c448 with catch @ 0058c998
    if (*(int *)this == 1) {
      RenderingProgram::HasUniformVariable(*(RenderingProgram **)(this + 0x38),0);
    }
    this[0x80] = (RenderingContext)0x0;
  }
  glDrawArrays(5,0,4);
                    // catch() { ... } // from try @ 0058c420 with catch @ 0058c9c8
                    // catch() { ... } // from try @ 0058c418 with catch @ 0058c9cc
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0058c3d4 with catch @ 0058c9d0
  return;
}



// Caver::RenderingContext::DrawRect(Caver::Rectangle const&, Caver::Color const&, float)



// Caver::RenderingContext::DrawRect(Caver::Rectangle const&, Caver::Color const&, float)
// source: libswordigo_v1.4.12.so.c:508923-509023 (impl)
// address: 0x002fce7d
void __thiscall
Caver::RenderingContext::DrawRect
          (RenderingContext *this,Rectangle *param_1,Color *param_2,float param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 0058c3ac with catch @ 0058ca00
                    // catch() { ... } // from try @ 0058c3a4 with catch @ 0058ca04
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 0058c248 with catch @ 0058ca14
  local_78 = *(float *)param_1;
  fStack_74 = *(float *)(param_1 + 4);
  fStack_6c = *(float *)(param_1 + 8) + local_78;
  local_5c = *(float *)(param_1 + 0xc) + fStack_74;
                    // catch() { ... } // from try @ 0058c1ac with catch @ 0058ca64
  local_70 = param_3;
  local_68 = fStack_74;
  local_64 = param_3;
  fStack_60 = fStack_6c;
  fStack_58 = param_3;
  local_54 = local_78;
  local_50 = local_5c;
  fStack_4c = param_3;
  local_48 = local_78;
  fStack_44 = fStack_74;
  local_40 = param_3;
                    // catch() { ... } // from try @ 0058c0d8 with catch @ 0058ca68
  if ((this[0x71] != (RenderingContext)0x0) &&
     (this[0x71] = (RenderingContext)0x0, *(int *)this == 0)) {
    glDisable(0xde1);
  }
                    // catch() { ... } // from try @ 0058c088 with catch @ 0058ca80
  if ((this[0x72] != (RenderingContext)0x0) &&
     (this[0x72] = (RenderingContext)0x0, *(int *)this == 0)) {
    glDisable(0xb50);
  }
  UseProgram(this,0);
  VertexArrayObject::SetVertexAttribPointer(this,0x8074,3,0x1406,0xc,&local_78);
  uVar3 = (uint)(byte)*(RenderingContext *)param_2;
                    // catch() { ... } // from try @ 0058c078 with catch @ 0058cae4
  if ((((*(RenderingContext *)param_2 == this[0x77]) &&
       (uVar4 = (uint)(byte)*(RenderingContext *)(param_2 + 1),
       *(RenderingContext *)(param_2 + 1) == this[0x78])) &&
      (uVar5 = (uint)(byte)*(RenderingContext *)(param_2 + 2),
      *(RenderingContext *)(param_2 + 2) == this[0x79])) &&
     (uVar6 = (uint)(byte)*(RenderingContext *)(param_2 + 3),
     *(RenderingContext *)(param_2 + 3) == this[0x7a])) {
    if (this[0x76] == (RenderingContext)0x0) goto LAB_0058cb18;
    iVar1 = *(int *)this;
  }
  else {
    uVar3 = *(uint *)param_2;
    this[0x76] = (RenderingContext)0x1;
    *(uint *)(this + 0x77) = uVar3;
    uVar4 = uVar3 >> 8;
    uVar5 = uVar3 >> 0x10;
    uVar6 = uVar3 >> 0x18;
    iVar1 = *(int *)this;
  }
  if (iVar1 == 0) {
    glColor4ub(uVar3,uVar4,uVar5,uVar6);
  }
  this[0x76] = (RenderingContext)0x0;
LAB_0058cb18:
  if (this[0x80] != (RenderingContext)0x0) {
    if (*(int *)this == 1) {
      RenderingProgram::HasUniformVariable(*(RenderingProgram **)(this + 0x38),0);
    }
    this[0x80] = (RenderingContext)0x0;
  }
                    // catch() { ... } // from try @ 0058c064 with catch @ 0058cb44
  glDrawArrays(3,0,5);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


