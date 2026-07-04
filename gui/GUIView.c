// Caver::GUIView::ScrollViewCanCancelTouchInContentView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:312042-312062 (impl)
undefined8 Caver::GUIView::ScrollViewCanCancelTouchInContentView(GUIView *param_1)

{
  undefined8 uVar1;
  
                    // try { // try from 00450690 to 00550693 has its CatchHandler @ 004506a4
  if (*(long **)(param_1 + 0x58) != (long *)0x0) {
                    // try { // try from 00450694 to 005506b7 has its CatchHandler @ 00450678
                    // WARNING: Could not recover jumptable at 0x0045069c. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0xd8))();
    return uVar1;
  }
                    // catch() { ... } // from try @ 00450690 with catch @ 004506a4
  return 1;
}



// boost::detail::shared_count::shared_count<Caver::GUIEffect>(Caver::GUIEffect*)



// Caver::GUIView::GUIView()
// source: libswordigo_v1.4.12.so.c:522218-522255 (impl)
// address: 0x00305cc5
void __thiscall Caver::GUIView::GUIView(GUIView *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(GUIView **)(this + 0x20) = this + 0x20;
  *(GUIView **)(this + 0x28) = this + 0x20;
  *(undefined8 *)(this + 0x58) = 0;
  *(GUIView **)(this + 0x60) = this + 0x60;
  *(GUIView **)(this + 0x68) = this + 0x60;
  this[0xe5] = (GUIView)0x1;
  this[0x50] = (GUIView)0x0;
  this[0xe4] = (GUIView)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined2 *)(this + 0xe6) = 0;
  this[0xe8] = (GUIView)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
                    // catch() { ... } // from try @ 0059e1d0 with catch @ 0059e2f4
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
                    // catch() { ... } // from try @ 0059e794 with catch @ 0059e2f8
                    // catch() { ... } // from try @ 0059eaf4 with catch @ 0059e2f8
                    // catch() { ... } // from try @ 0059ed08 with catch @ 0059e2f8
  *(undefined ***)this = &PTR_TouchBegan_007d67d0;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  return;
}


// Caver::GUIView::Update(float)
// source: libswordigo_v1.4.12.so.c:522344-522488 (impl)
// address: 0x00305dc7
void __thiscall Caver::GUIView::Update(GUIView *this,float param_1)

{
  GUIView *pGVar1;
  GUIWindow *this_00;
  long lVar2;
  long *plVar3;
  long *plVar4;
  GUIView *pGVar5;
  GUIView *pGVar6;
  undefined4 in_register_00005004;
  
                    // try { // try from 0059e560 to 0069e567 has its CatchHandler @ 0059ea48
                    // try { // try from 0059e574 to 0069e57f has its CatchHandler @ 0059ea44
  pGVar5 = this + 0x60;
  pGVar1 = *(GUIView **)pGVar5;
  while (pGVar1 != pGVar5) {
    lVar2 = *(long *)(pGVar1 + 0x10);
    plVar4 = *(long **)(pGVar1 + 0x18);
    if (plVar4 != (long *)0x0) {
      plVar4[1] = plVar4[1] + 1;
    }
    if (*(char *)(lVar2 + 0x54) != '\0') {
      if (*(char *)(lVar2 + 0xb9) == '\0') {
        if (*(char *)(lVar2 + 0xba) == '\0') {
          pGVar6 = *(GUIView **)pGVar1;
          if (*(char *)(lVar2 + 0xb8) != '\0') {
            FUN_0062a9c8(pGVar1);
            plVar3 = *(long **)(pGVar1 + 0x18);
                    // try { // try from 0059e5d4 to 0069e5db has its CatchHandler @ 0059ecbc
                    // try { // try from 0059e5dc to 0069e5e3 has its CatchHandler @ 0059ea40
                    // try { // try from 0059e5e4 to 0069e5f7 has its CatchHandler @ 0059ea3c
            if ((plVar3 != (long *)0x0) &&
               (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
              (**(code **)(*plVar3 + 0x10))(plVar3);
                    // try { // try from 0059e5f8 to 0069e60b has its CatchHandler @ 0059eb84
              lVar2 = plVar3[2];
              plVar3[2] = lVar2 + -1;
              if (lVar2 + -1 == 0) {
                    // try { // try from 0059e60c to 0069e61b has its CatchHandler @ 0059ea0c
                (**(code **)(*plVar3 + 0x18))(plVar3);
              }
            }
            operator_delete(pGVar1);
          }
          goto joined_r0x0059e620;
        }
        this_00 = (GUIWindow *)(**(code **)(*(long *)this + 0xf0))(this);
        if (this_00 != (GUIWindow *)0x0) {
          GUIWindow::DismissModalView(this_00,(GUIView *)0x0);
        }
      }
      else {
                    // try { // try from 0059e6c8 to 0069e6db has its CatchHandler @ 0059e9cc
        (**(code **)(*(long *)this + 0x78))(this);
      }
LAB_0059e6ec:
                    // try { // try from 0059e6fc to 0069e707 has its CatchHandler @ 0059e978
      if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        lVar2 = plVar4[2];
        plVar4[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      break;
    }
    pGVar6 = *(GUIView **)pGVar1;
    GUIAnimation::Update(param_1);
                    // try { // try from 0059e63c to 0069e63f has its CatchHandler @ 0059eb84
                    // try { // try from 0059e654 to 0069e66f has its CatchHandler @ 0059ecbc
    for (pGVar1 = *(GUIView **)pGVar5; (pGVar5 != pGVar1 && (*(long *)(pGVar1 + 0x10) != lVar2));
        pGVar1 = *(GUIView **)pGVar1) {
    }
    if (pGVar5 == pGVar1) goto LAB_0059e6ec;
joined_r0x0059e620:
    pGVar1 = pGVar6;
    if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar2 = plVar4[2];
      plVar4[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
  }
  pGVar1 = *(GUIView **)(this + 0x20);
                    // try { // try from 0059e738 to 0069e74b has its CatchHandler @ 0059ecbc
LAB_0059e74c:
  do {
    if (this + 0x20 == pGVar1) {
      return;
    }
    plVar4 = *(long **)(pGVar1 + 0x10);
    plVar3 = *(long **)(pGVar1 + 0x18);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
                    // try { // try from 0059e76c to 0069e793 has its CatchHandler @ 0059eca4
    if ((GUIView *)plVar4[0xb] == this) goto LAB_0059e7e0;
    *(undefined1 *)(plVar4 + 10) = 0;
    pGVar5 = *(GUIView **)pGVar1;
    FUN_0062a9c8(pGVar1);
    plVar4 = *(long **)(pGVar1 + 0x18);
                    // try { // try from 0059e794 to 0069e99f has its CatchHandler @ 0059e2f8
    if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar2 = plVar4[2];
      plVar4[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    operator_delete(pGVar1);
    pGVar1 = pGVar5;
  } while (plVar3 == (long *)0x0);
  goto LAB_0059e800;
LAB_0059e7e0:
  pGVar5 = *(GUIView **)pGVar1;
  if (*(char *)((long)plVar4 + 0xe4) == '\0') {
    (**(code **)(*plVar4 + 0x48))(CONCAT44(in_register_00005004,param_1));
  }
  pGVar1 = pGVar5;
  if (plVar3 != (long *)0x0) {
LAB_0059e800:
    lVar2 = plVar3[1];
    plVar3[1] = lVar2 + -1;
    pGVar1 = pGVar5;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
  }
  goto LAB_0059e74c;
}



// Caver::GUIView::DismissModalView(Caver::GUIView*)



// Caver::GUIView::DismissModalView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:522489-522500 (impl)
// address: 0x00305ef5
void __thiscall Caver::GUIView::DismissModalView(GUIView *this,GUIView *param_1)

{
  GUIWindow *this_00;
  
  this_00 = (GUIWindow *)(**(code **)(*(long *)this + 0xf0))();
  if (this_00 != (GUIWindow *)0x0) {
    GUIWindow::DismissModalView(this_00,param_1);
    return;
  }
  return;
}


// Caver::GUIView::IsSubviewRemoved(boost::shared_ptr<Caver::GUIView> const&)
// source: libswordigo_v1.4.12.so.c:522506-522510 (impl)
// address: 0x00305f0f
bool __thiscall Caver::GUIView::IsSubviewRemoved(GUIView *this,shared_ptr *param_1)

{
  return *(GUIView **)(*(long *)param_1 + 0x58) != this;
}


// Caver::GUIView::PurgeRemovedSubviews()
// source: libswordigo_v1.4.12.so.c:522516-523148 (impl)
// address: 0x00305f1f
void __thiscall Caver::GUIView::PurgeRemovedSubviews(GUIView *this)

{
  long *plVar1;
  long lVar2;
  GUIView *pGVar3;
  long *plVar4;
  GUIView *pGVar5;
  
  pGVar3 = *(GUIView **)(this + 0x20);
LAB_0059e988:
  do {
    if (this + 0x20 == pGVar3) {
      return;
    }
    lVar2 = *(long *)(pGVar3 + 0x10);
    plVar1 = *(long **)(pGVar3 + 0x18);
    if (plVar1 != (long *)0x0) {
                    // try { // try from 0059e9a0 to 0069eaf3 has its CatchHandler @ 0059edc8
      plVar1[1] = plVar1[1] + 1;
    }
    if (*(GUIView **)(lVar2 + 0x58) == this) goto LAB_0059ea1c;
    *(undefined1 *)(lVar2 + 0x50) = 0;
    pGVar5 = *(GUIView **)pGVar3;
    FUN_0062a9c8(pGVar3);
    plVar4 = *(long **)(pGVar3 + 0x18);
                    // catch() { ... } // from try @ 0059e6c8 with catch @ 0059e9cc
    if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar2 = plVar4[2];
      plVar4[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
                    // catch() { ... } // from try @ 0059e60c with catch @ 0059ea0c
    operator_delete(pGVar3);
    pGVar3 = pGVar5;
  } while (plVar1 == (long *)0x0);
  goto LAB_0059ea24;
LAB_0059ea1c:
  pGVar5 = *(GUIView **)pGVar3;
  pGVar3 = pGVar5;
  if (plVar1 != (long *)0x0) {
LAB_0059ea24:
    lVar2 = plVar1[1];
    plVar1[1] = lVar2 + -1;
    pGVar3 = pGVar5;
    if (lVar2 + -1 == 0) {
                    // catch() { ... } // from try @ 0059e5e4 with catch @ 0059ea3c
                    // catch() { ... } // from try @ 0059e5dc with catch @ 0059ea40
      (**(code **)(*plVar1 + 0x10))(plVar1);
                    // catch() { ... } // from try @ 0059e574 with catch @ 0059ea44
      lVar2 = plVar1[2];
                    // catch() { ... } // from try @ 0059e560 with catch @ 0059ea48
                    // catch() { ... } // from try @ 0059e524 with catch @ 0059ea4c
      plVar1[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // catch() { ... } // from try @ 0059e6fc with catch @ 0059e978
                    // catch() { ... } // from try @ 0059e3c8 with catch @ 0059e97c
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
  }
  goto LAB_0059e988;
}



// Caver::GUIView::DrawSubviewRect(Caver::GUIView*, Caver::RenderingContext*, Caver::Rectangle
// const&, Caver::Matrix4 const&)

void __thiscall
Caver::GUIView::DrawSubviewRect
          (GUIView *this,GUIView *param_1,RenderingContext *param_2,Rectangle *param_3,
          Matrix4 *param_4)

{
  GUIView *pGVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  float *pfVar8;
  GUIView *pGVar9;
  code *pcVar10;
  long *plVar11;
  GUIView *pGVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 local_140;
  float local_138;
  undefined1 auStack_130 [8];
  float local_128;
  float local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0059eaf4 to 0069ecdf has its CatchHandler @ 0059e2f8
                    // catch() { ... } // from try @ 0059e360 with catch @ 0059eaf8
  pGVar1 = param_1 + 0x84;
                    // catch() { ... } // from try @ 0059e34c with catch @ 0059eb00
                    // catch() { ... } // from try @ 0059e33c with catch @ 0059eb08
  (**(code **)(*(long *)this + 0x118))(&local_120,this,pGVar1,param_1);
  pGVar12 = param_1 + 0x60;
  pGVar9 = *(GUIView **)pGVar12;
  if (pGVar9 == pGVar12) {
                    // catch() { ... } // from try @ 0059e46c with catch @ 0059eca4
                    // catch() { ... } // from try @ 0059e76c with catch @ 0059eca4
    bVar5 = false;
  }
  else {
    bVar5 = false;
    do {
      lVar7 = *(long *)(pGVar9 + 0x10);
                    // catch() { ... } // from try @ 0059e320 with catch @ 0059eb78
      if (*(int *)(lVar7 + 0x30) == 3) {
        iVar3 = *(int *)(lVar7 + 0xa0);
        if (iVar3 == 0) {
          if (*(char *)(lVar7 + 100) == '\0') {
            plVar11 = *(long **)(lVar7 + 0x80);
            iVar3 = *(int *)(lVar7 + 0x70);
          }
          else {
            plVar11 = *(long **)(lVar7 + 0x98);
            iVar3 = *(int *)(lVar7 + 0x88);
          }
        }
        else {
                    // catch() { ... } // from try @ 0059e5f8 with catch @ 0059eb84
                    // catch() { ... } // from try @ 0059e63c with catch @ 0059eb84
          plVar11 = *(long **)(lVar7 + 0xb0);
        }
        if ((plVar11 != (long *)0x0) && (plVar11[1] == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          lVar7 = plVar11[2];
          plVar11[2] = lVar7 + -1;
          if (lVar7 + -1 == 0) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
        if (iVar3 == 3) {
          lVar7 = *(long *)(pGVar9 + 0x10);
          pcVar10 = *(code **)(*(long *)this + 0x120);
          if (*(int *)(lVar7 + 0xa0) == 0) {
            if (*(char *)(lVar7 + 100) == '\0') {
              pfVar8 = *(float **)(lVar7 + 0x78);
              plVar11 = *(long **)(lVar7 + 0x80);
            }
            else {
              pfVar8 = *(float **)(lVar7 + 0x90);
              plVar11 = *(long **)(lVar7 + 0x98);
            }
          }
          else {
            pfVar8 = *(float **)(lVar7 + 0xa8);
            plVar11 = *(long **)(lVar7 + 0xb0);
          }
          if (plVar11 != (long *)0x0) {
            plVar11[1] = plVar11[1] + 1;
          }
          local_110 = *pfVar8;
          fStack_10c = (float)*(undefined8 *)(pfVar8 + 1);
          fStack_108 = (float)((ulong)*(undefined8 *)(pfVar8 + 1) >> 0x20);
          fStack_104 = pfVar8[3];
          (*pcVar10)(&local_d0,this,pGVar1,param_1,&local_110);
          uStack_118 = uStack_c8;
          local_120 = local_d0;
          if ((plVar11 != (long *)0x0) &&
             (lVar7 = plVar11[1], plVar11[1] = lVar7 + -1, lVar7 + -1 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            lVar7 = plVar11[2];
            plVar11[2] = lVar7 + -1;
            if (lVar7 + -1 == 0) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
          bVar5 = true;
        }
      }
      pGVar9 = *(GUIView **)pGVar9;
    } while (pGVar12 != pGVar9);
  }
                    // catch() { ... } // from try @ 0059e488 with catch @ 0059ecac
                    // catch() { ... } // from try @ 0059e4c0 with catch @ 0059ecac
  Rectangle::Intersection(param_3);
                    // catch() { ... } // from try @ 0059e4fc with catch @ 0059ecbc
                    // catch() { ... } // from try @ 0059e5d4 with catch @ 0059ecbc
                    // catch() { ... } // from try @ 0059e654 with catch @ 0059ecbc
                    // catch() { ... } // from try @ 0059e738 with catch @ 0059ecbc
  if ((local_128 <= 0.0) || (local_124 <= 0.0)) goto LAB_0059f27c;
  uStack_98 = *(undefined8 *)(param_4 + 0x38);
  local_a0 = *(undefined8 *)(param_4 + 0x30);
                    // try { // try from 0059ece0 to 0069ed07 has its CatchHandler @ 0059edc8
  uStack_a8 = *(undefined8 *)(param_4 + 0x28);
  local_b0 = *(undefined8 *)(param_4 + 0x20);
  uStack_b8 = *(undefined8 *)(param_4 + 0x18);
  local_c0 = *(undefined8 *)(param_4 + 0x10);
  uStack_c8 = *(undefined8 *)(param_4 + 8);
  local_d0 = *(undefined8 *)param_4;
                    // try { // try from 0059ed08 to 0069edcb has its CatchHandler @ 0059e2f8
  uVar13 = *(ulong *)(this + 0x8c);
  fVar16 = (float)(uVar13 >> 0x20);
  fVar14 = ((float)local_120 + (float)uStack_118 * 0.5) -
           ((float)*(undefined8 *)(this + 0x84) + (float)uVar13 * 0.5);
  fVar15 = ((float)((ulong)local_120 >> 0x20) + (float)((ulong)uStack_118 >> 0x20) * 0.5) -
           ((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) + fVar16 * 0.5);
  if (((bool)(~(ABS(fVar14) <= 0.001) & 1)) || ((bool)(~(ABS(fVar15) <= 0.001) & 1))) {
    Matrix4::PostTranslate
              ((Matrix4 *)&local_d0,(2.0 / (float)uVar13) * fVar14,(2.0 / fVar16) * fVar15,0.0);
    uVar13 = (ulong)*(uint *)(this + 0x8c);
  }
  if (ABS(*(float *)(param_1 + 0x7c) - (float)uVar13) <= 0.001) {
    fVar16 = *(float *)(this + 0x90);
    fVar14 = *(float *)(param_1 + 0x80);
    if (0.001 < ABS(fVar14 - fVar16)) goto LAB_0059eda4;
  }
  else {
    fVar14 = *(float *)(param_1 + 0x80);
    fVar16 = *(float *)(this + 0x90);
LAB_0059eda4:
    local_110 = *(float *)(param_1 + 0x7c) / (float)uVar13;
    local_fc = fVar14 / fVar16;
                    // catch() { ... } // from try @ 0059e9a0 with catch @ 0059edc8
                    // catch() { ... } // from try @ 0059ece0 with catch @ 0059edc8
                    // catch() { ... } // from try @ 0059f1e8 with catch @ 0059edcc
                    // catch() { ... } // from try @ 0059f584 with catch @ 0059edcc
                    // catch() { ... } // from try @ 0059f798 with catch @ 0059edcc
    local_d8 = 0x3f80000000000000;
    fStack_104 = 0.0;
    uStack_100 = 0;
    fStack_10c = 0.0;
    fStack_108 = 0.0;
    uStack_f0 = 0;
    local_f8 = 0;
    uStack_e0 = 0;
    local_e8 = 0x3f800000;
    C_Matrix4Mul((float *)&local_d0,&local_110,(float *)&local_d0);
  }
  pGVar9 = *(GUIView **)pGVar12;
  if (pGVar9 == pGVar12) {
    bVar6 = false;
  }
  else {
                    // try { // try from 0059edf4 to 0069ee0b has its CatchHandler @ 0059f608
    bVar6 = false;
    uVar17 = NEON_fmov(0xbf800000,4);
    do {
      lVar7 = *(long *)(pGVar9 + 0x10);
      if (*(int *)(lVar7 + 0x30) == 1) {
        iVar3 = *(int *)(lVar7 + 0xa0);
        if (iVar3 == 0) {
          if (*(char *)(lVar7 + 100) == '\0') {
                    // try { // try from 0059f110 to 0069f123 has its CatchHandler @ 0059f614
            plVar11 = *(long **)(lVar7 + 0x80);
            iVar3 = *(int *)(lVar7 + 0x70);
          }
          else {
            plVar11 = *(long **)(lVar7 + 0x98);
            iVar3 = *(int *)(lVar7 + 0x88);
          }
        }
        else {
          plVar11 = *(long **)(lVar7 + 0xb0);
        }
        if ((plVar11 != (long *)0x0) && (plVar11[1] == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          lVar7 = plVar11[2];
          plVar11[2] = lVar7 + -1;
          if (lVar7 + -1 == 0) {
                    // try { // try from 0059ee9c to 0069eec3 has its CatchHandler @ 0059f410
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
        if (iVar3 != 2) goto LAB_0059ef20;
        lVar7 = *(long *)(pGVar9 + 0x10);
        if (*(int *)(lVar7 + 0xa0) == 0) {
          if (*(char *)(lVar7 + 100) == '\0') {
            pfVar8 = *(float **)(lVar7 + 0x78);
            plVar11 = *(long **)(lVar7 + 0x80);
            goto joined_r0x0059ee2c;
          }
          pfVar8 = *(float **)(lVar7 + 0x90);
          plVar11 = *(long **)(lVar7 + 0x98);
          if (plVar11 == (long *)0x0) goto LAB_0059f0d4;
LAB_0059eee0:
                    // try { // try from 0059eee4 to 0069ef0b has its CatchHandler @ 0059f674
          fVar16 = *pfVar8;
          fVar2 = pfVar8[1];
          if (plVar11[1] == 0) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            lVar7 = plVar11[2];
            plVar11[2] = lVar7 + -1;
            if (lVar7 + -1 == 0) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
        }
        else {
          pfVar8 = *(float **)(lVar7 + 0xa8);
          plVar11 = *(long **)(lVar7 + 0xb0);
joined_r0x0059ee2c:
          if (plVar11 != (long *)0x0) goto LAB_0059eee0;
LAB_0059f0d4:
          fVar16 = *pfVar8;
          fVar2 = pfVar8[1];
        }
LAB_0059f0e0:
        local_fc = fVar2;
        local_110 = fVar16;
        fStack_104 = 0.0;
        uStack_100 = 0;
        fStack_10c = 0.0;
        fStack_108 = 0.0;
        uStack_f0 = 0;
        local_f8 = 0;
                    // try { // try from 0059f0ec to 0069f0f3 has its CatchHandler @ 0059f74c
                    // try { // try from 0059f0f4 to 0069f0fb has its CatchHandler @ 0059f494
                    // try { // try from 0059f0fc to 0069f10f has its CatchHandler @ 0059f490
        local_d8 = 0x3f80000000000000;
        uStack_e0 = 0;
        local_e8 = 0x3f800000;
        C_Matrix4Mul((float *)&local_d0,&local_110,(float *)&local_d0);
      }
      else {
LAB_0059ef20:
        lVar7 = *(long *)(pGVar9 + 0x10);
        if (*(int *)(lVar7 + 0x30) == 1) {
          iVar3 = *(int *)(lVar7 + 0xa0);
          if (iVar3 == 0) {
            if (*(char *)(lVar7 + 100) == '\0') {
              plVar11 = *(long **)(lVar7 + 0x80);
              iVar3 = *(int *)(lVar7 + 0x70);
            }
            else {
              plVar11 = *(long **)(lVar7 + 0x98);
                    // try { // try from 0059ef94 to 0069efbb has its CatchHandler @ 0059f73c
              iVar3 = *(int *)(lVar7 + 0x88);
            }
          }
          else {
            plVar11 = *(long **)(lVar7 + 0xb0);
          }
                    // try { // try from 0059ef40 to 0069ef4f has its CatchHandler @ 0059f734
          if ((plVar11 != (long *)0x0) && (plVar11[1] == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            lVar7 = plVar11[2];
                    // try { // try from 0059ef5c to 0069ef67 has its CatchHandler @ 0059f73c
            plVar11[2] = lVar7 + -1;
            if (lVar7 + -1 == 0) {
                    // try { // try from 0059ef68 to 0069ef73 has its CatchHandler @ 0059f538
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
            lVar7 = *(long *)(pGVar9 + 0x10);
          }
          if (iVar3 == 1) {
            if (*(int *)(lVar7 + 0xa0) == 0) {
                    // try { // try from 0059f124 to 0069f133 has its CatchHandler @ 0059f460
              if (*(char *)(lVar7 + 100) == '\0') {
                    // try { // try from 0059ee34 to 0069ee47 has its CatchHandler @ 0059f588
                pfVar8 = *(float **)(lVar7 + 0x78);
                plVar11 = *(long **)(lVar7 + 0x80);
                goto joined_r0x0059ee38;
              }
              pfVar8 = *(float **)(lVar7 + 0x90);
              plVar11 = *(long **)(lVar7 + 0x98);
              if (plVar11 == (long *)0x0) goto LAB_0059f130;
LAB_0059efb4:
              fVar16 = *pfVar8;
              if (plVar11[1] == 0) {
                (**(code **)(*plVar11 + 0x10))(plVar11);
                    // try { // try from 0059efd0 to 0069efd7 has its CatchHandler @ 0059f74c
                lVar7 = plVar11[2];
                plVar11[2] = lVar7 + -1;
                if (lVar7 + -1 == 0) {
                    // try { // try from 0059efe4 to 0069eff7 has its CatchHandler @ 0059f534
                  (**(code **)(*plVar11 + 0x18))(plVar11);
                }
              }
            }
            else {
              pfVar8 = *(float **)(lVar7 + 0xa8);
              plVar11 = *(long **)(lVar7 + 0xb0);
joined_r0x0059ee38:
              if (plVar11 != (long *)0x0) goto LAB_0059efb4;
LAB_0059f130:
              fVar16 = *pfVar8;
            }
            fVar14 = (float)*(undefined8 *)(*(long *)(pGVar9 + 0x10) + 0x68);
            fVar15 = (float)((ulong)*(undefined8 *)(*(long *)(pGVar9 + 0x10) + 0x68) >> 0x20);
                    // try { // try from 0059f154 to 0069f157 has its CatchHandler @ 0059f614
            if ((ABS(fVar14 + -0.5) <= 0.001) && (fVar2 = fVar16, ABS(fVar15 + -0.5) <= 0.001))
            goto LAB_0059f0e0;
            local_140 = CONCAT44(fVar15 + fVar15 + (float)((ulong)uVar17 >> 0x20),
                                 fVar14 + fVar14 + (float)uVar17);
                    // try { // try from 0059f16c to 0069f19f has its CatchHandler @ 0059f74c
            local_138 = 0.0;
            Matrix4::PostTranslate((Matrix4 *)&local_d0,(Vector3 *)&local_140);
            fStack_104 = 0.0;
            uStack_100 = 0;
            fStack_10c = 0.0;
            fStack_108 = 0.0;
            uStack_f0 = 0;
            local_f8 = 0;
            local_d8 = 0x3f80000000000000;
            uStack_e0 = 0;
            local_e8 = 0x3f800000;
            local_110 = fVar16;
            local_fc = fVar16;
            C_Matrix4Mul((float *)&local_d0,&local_110,(float *)&local_d0);
                    // try { // try from 0059f1c0 to 0069f1e7 has its CatchHandler @ 0059f734
            local_110 = -(float)local_140;
            fStack_10c = -(float)((ulong)local_140 >> 0x20);
            fStack_108 = -local_138;
            Matrix4::PostTranslate((Matrix4 *)&local_d0,(Vector3 *)&local_110);
            goto LAB_0059f20c;
          }
        }
                    // try { // try from 0059eff8 to 0069f003 has its CatchHandler @ 0059f4dc
        if (*(int *)(lVar7 + 0x30) == 2) {
          iVar3 = *(int *)(lVar7 + 0xa0);
          if (iVar3 == 0) {
            if (*(char *)(lVar7 + 100) == '\0') {
              plVar11 = *(long **)(lVar7 + 0x80);
              iVar3 = *(int *)(lVar7 + 0x70);
                    // try { // try from 0059ee20 to 0069ee33 has its CatchHandler @ 0059f590
            }
            else {
              plVar11 = *(long **)(lVar7 + 0x98);
              iVar3 = *(int *)(lVar7 + 0x88);
            }
          }
          else {
            plVar11 = *(long **)(lVar7 + 0xb0);
          }
          if ((plVar11 != (long *)0x0) && (plVar11[1] == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
                    // try { // try from 0059f028 to 0069f02f has its CatchHandler @ 0059f4d8
            lVar7 = plVar11[2];
                    // try { // try from 0059f030 to 0069f03b has its CatchHandler @ 0059f4a0
            plVar11[2] = lVar7 + -1;
            if (lVar7 + -1 == 0) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
          if (iVar3 == 1) {
            lVar7 = *(long *)(pGVar9 + 0x10);
            if (*(int *)(lVar7 + 0xa0) == 0) {
                    // try { // try from 0059f1e8 to 0069f433 has its CatchHandler @ 0059edcc
              if (*(char *)(lVar7 + 100) == '\0') {
                pfVar8 = *(float **)(lVar7 + 0x78);
                plVar11 = *(long **)(lVar7 + 0x80);
                goto joined_r0x0059ee44;
              }
              pfVar8 = *(float **)(lVar7 + 0x90);
              plVar11 = *(long **)(lVar7 + 0x98);
              if (plVar11 == (long *)0x0) goto LAB_0059f1f8;
LAB_0059f084:
              fVar16 = *pfVar8;
              if (plVar11[1] == 0) {
                    // try { // try from 0059f098 to 0069f0e7 has its CatchHandler @ 0059f730
                (**(code **)(*plVar11 + 0x10))(plVar11);
                lVar7 = plVar11[2];
                plVar11[2] = lVar7 + -1;
                if (lVar7 + -1 == 0) {
                  (**(code **)(*plVar11 + 0x18))(plVar11);
                }
              }
            }
            else {
              pfVar8 = *(float **)(lVar7 + 0xa8);
              plVar11 = *(long **)(lVar7 + 0xb0);
                    // try { // try from 0059f080 to 0069f08b has its CatchHandler @ 0059f498
joined_r0x0059ee44:
              if (plVar11 != (long *)0x0) goto LAB_0059f084;
LAB_0059f1f8:
              fVar16 = *pfVar8;
            }
            RenderingContext::SetAlpha(param_2,fVar16);
            bVar6 = true;
          }
        }
      }
LAB_0059f20c:
      pGVar9 = *(GUIView **)pGVar9;
    } while (pGVar12 != pGVar9);
  }
  pcVar10 = *(code **)(*(long *)param_1 + 0x50);
  if (bVar5) {
    fStack_108 = (float)*(undefined8 *)(param_1 + 0x8c);
    fStack_104 = (float)((ulong)*(undefined8 *)(param_1 + 0x8c) >> 0x20);
    local_110 = (float)*(undefined8 *)pGVar1;
    fStack_10c = (float)((ulong)*(undefined8 *)pGVar1 >> 0x20);
  }
  else {
    (**(code **)(*(long *)this + 0x110))(&local_110,this,auStack_130,param_1);
  }
  (*pcVar10)(param_1,param_2,&local_110,&local_d0);
  if (bVar6) {
    RenderingContext::SetAlpha(param_2,1.0);
  }
LAB_0059f27c:
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GUIView::DrawRect
          (GUIView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  long lVar1;
  GUIView *pGVar2;
  GUIView *pGVar3;
  GUIView *pGVar4;
  float local_140;
  undefined8 local_13c;
  undefined8 uStack_134;
  float local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  float local_100 [13];
  float fStack_cc;
  undefined8 local_c8;
  float afStack_b8 [16];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  pGVar3 = this + 0x20;
  pGVar4 = *(GUIView **)pGVar3;
  if (pGVar3 != pGVar4) {
    do {
      pGVar2 = *(GUIView **)(pGVar4 + 0x10);
      if (pGVar2[0xe4] == (GUIView)0x0) {
        if (pGVar2[0xe8] != (GUIView)0x0) {
          glEnable(0xc11);
          local_140 = *(float *)(param_1 + 0x50) * 0.5;
          local_12c = *(float *)(param_1 + 0x54) * 0.5;
          local_100[0xc] = *(float *)(param_1 + 0x48) + local_140;
          fStack_cc = *(float *)(param_1 + 0x4c) + local_12c;
          uStack_134 = 0;
          local_13c = 0;
          uStack_120 = 0;
          local_128 = 0;
          local_108 = 0x3f80000000000000;
          local_100[2] = 0.0;
          local_100[3] = 0.0;
          local_100[0] = 1.0;
          local_100[1] = 0.0;
          local_100[6] = 0.0;
          local_100[7] = 0.0;
          local_100[4] = 0.0;
          local_100[5] = 1.0;
          local_c8 = 0x3f80000000000000;
          uStack_110 = 0;
          local_118 = 0x3f800000;
          local_100[10] = 1.0;
          local_100[0xb] = 0.0;
          local_100[8] = 0.0;
          local_100[9] = 0.0;
          C_Matrix4Mul(local_100,&local_140,afStack_b8);
                    // catch() { ... } // from try @ 0059ee9c with catch @ 0059f410
          C_Matrix4Mul((float *)param_3,(float *)(this + 0xa4),&local_140);
          C_Matrix4Mul(afStack_b8,&local_140,afStack_b8);
                    // try { // try from 0059f434 to 0069f583 has its CatchHandler @ 0059f858
          Rectangle::TransformedRectangle((Matrix4 *)(pGVar2 + 0x74));
          glScissor((int)local_140,(int)(float)local_13c,(int)local_13c._4_4_,(int)(float)uStack_134
                   );
        }
                    // catch() { ... } // from try @ 0059f124 with catch @ 0059f460
        DrawSubviewRect(this,pGVar2,param_1,param_2,param_3);
        if (pGVar2[0xe8] != (GUIView)0x0) {
          glDisable(0xc11);
        }
      }
      pGVar4 = *(GUIView **)pGVar4;
    } while (pGVar3 != pGVar4);
  }
                    // catch() { ... } // from try @ 0059f0fc with catch @ 0059f490
                    // catch() { ... } // from try @ 0059f0f4 with catch @ 0059f494
  if (*(long *)(lVar1 + 0x28) == local_78) {
                    // catch() { ... } // from try @ 0059f080 with catch @ 0059f498
                    // catch() { ... } // from try @ 0059f06c with catch @ 0059f49c
                    // catch() { ... } // from try @ 0059f030 with catch @ 0059f4a0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::LayoutSubviews()



// Caver::GUIView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:523149-523224 (impl)
// address: 0x003065e5
void __thiscall Caver::GUIView::LayoutSubviews(GUIView *this)

{
  GUIView *pGVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  GUIView *pGVar7;
  GUIView *pGVar8;
  GUIView *pGVar9;
  GUIView *pGVar10;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
                    // catch() { ... } // from try @ 0059f028 with catch @ 0059f4d8
                    // catch() { ... } // from try @ 0059eff8 with catch @ 0059f4dc
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  pGVar9 = this + 0x20;
  pGVar10 = *(GUIView **)pGVar9;
  if (pGVar9 != pGVar10) {
    do {
      plVar6 = *(long **)(pGVar10 + 0x10);
      uVar2 = *(uint *)(plVar6 + 0xe);
      pGVar1 = (GUIView *)((long)plVar6 + 0x74);
      pGVar7 = (GUIView *)((long)plVar6 + 0x7c);
      if ((uVar2 & 2) != 0) {
        pGVar1 = this + 0x84;
        pGVar7 = this + 0x8c;
      }
      uVar3 = *(undefined4 *)pGVar7;
      pGVar7 = this + 0x90;
      pGVar8 = this + 0x88;
      if ((uVar2 >> 4 & 1) == 0) {
        if ((uVar2 >> 1 & 1) != 0) {
                    // catch() { ... } // from try @ 0059efe4 with catch @ 0059f534
                    // catch() { ... } // from try @ 0059ef68 with catch @ 0059f538
          pGVar7 = (GUIView *)(plVar6 + 0x10);
          pGVar8 = (GUIView *)(plVar6 + 0xf);
          goto LAB_0059f558;
        }
      }
      else {
LAB_0059f558:
        uVar4 = *(undefined4 *)pGVar8;
        uStack_5c = *(undefined4 *)pGVar7;
        *(undefined4 *)((long)plVar6 + 0x74) = *(undefined4 *)pGVar1;
        *(undefined4 *)(plVar6 + 0xf) = uVar4;
        *(undefined4 *)((long)plVar6 + 0x7c) = uVar3;
        *(undefined4 *)(plVar6 + 0x10) = uStack_5c;
        local_68 = *(undefined8 *)((long)plVar6 + 0x84);
        local_60 = uVar3;
                    // try { // try from 0059f584 to 0069f76f has its CatchHandler @ 0059edcc
                    // catch() { ... } // from try @ 0059ee34 with catch @ 0059f588
        (**(code **)(*plVar6 + 0xf8))(plVar6,&local_68);
      }
      pGVar10 = *(GUIView **)pGVar10;
                    // catch() { ... } // from try @ 0059ee20 with catch @ 0059f590
    } while (pGVar9 != pGVar10);
  }
                    // catch() { ... } // from try @ 0059ee10 with catch @ 0059f598
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::SetFrame(Caver::Rectangle const&)



// Caver::GUIView::SetFrame(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:523225-523250 (impl)
// address: 0x003066a1
void __thiscall Caver::GUIView::SetFrame(GUIView *this,Rectangle *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = *(undefined8 *)param_1;
  local_38 = *(undefined8 *)(this + 0x84);
  *(undefined8 *)(this + 0x7c) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x74) = uVar2;
  uStack_30 = *(undefined8 *)(this + 0x7c);
  (**(code **)(*(long *)this + 0xf8))(this,&local_38);
                    // catch() { ... } // from try @ 0059edf4 with catch @ 0059f608
                    // catch() { ... } // from try @ 0059f110 with catch @ 0059f614
                    // catch() { ... } // from try @ 0059f154 with catch @ 0059f614
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIView::RemoveAllSubviews()
// source: libswordigo_v1.4.12.so.c:523256-523289 (impl)
// address: 0x003066f5
void __thiscall Caver::GUIView::RemoveAllSubviews(GUIView *this)

{
  GUIView *pGVar1;
  long lVar2;
  GUIView *pGVar3;
  long *plVar4;
  GUIView *pGVar5;
  
  pGVar5 = this + 0x20;
  pGVar3 = *(GUIView **)pGVar5;
  for (pGVar1 = pGVar3; pGVar5 != pGVar1; pGVar1 = *(GUIView **)pGVar1) {
    *(undefined8 *)(*(long *)(pGVar1 + 0x10) + 0x58) = 0;
  }
  while (pGVar3 != pGVar5) {
                    // catch() { ... } // from try @ 0059ee48 with catch @ 0059f674
                    // catch() { ... } // from try @ 0059eee4 with catch @ 0059f674
    plVar4 = *(long **)(pGVar3 + 0x18);
    pGVar1 = *(GUIView **)pGVar3;
    if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar2 = plVar4[2];
      plVar4[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    operator_delete(pGVar3);
    pGVar3 = pGVar1;
  }
  *(GUIView **)(this + 0x20) = pGVar5;
  *(GUIView **)(this + 0x28) = pGVar5;
  return;
}


// Caver::GUIView::AddSubview(boost::shared_ptr<Caver::GUIView> const&)
// source: libswordigo_v1.4.12.so.c:523295-523449 (impl)
// address: 0x0030671d
void __thiscall Caver::GUIView::AddSubview(GUIView *this,shared_ptr *param_1)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)param_1;
  if ((char)plVar2[10] == '\0') {
    pvVar1 = operator_new(0x20);
    *(undefined8 *)((long)pvVar1 + 0x10) = *(undefined8 *)param_1;
    lVar3 = *(long *)(param_1 + 8);
                    // catch() { ... } // from try @ 0059f098 with catch @ 0059f730
    *(long *)((long)pvVar1 + 0x18) = lVar3;
                    // catch() { ... } // from try @ 0059ef40 with catch @ 0059f734
                    // catch() { ... } // from try @ 0059f1c0 with catch @ 0059f734
    if (lVar3 != 0) {
                    // catch() { ... } // from try @ 0059ef5c with catch @ 0059f73c
                    // catch() { ... } // from try @ 0059ef94 with catch @ 0059f73c
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
    FUN_0062a9ac(pvVar1,this + 0x20);
                    // catch() { ... } // from try @ 0059efd0 with catch @ 0059f74c
                    // catch() { ... } // from try @ 0059f0ec with catch @ 0059f74c
                    // catch() { ... } // from try @ 0059f16c with catch @ 0059f74c
    plVar2 = *(long **)param_1;
  }
  else {
    *(undefined1 *)(plVar2 + 10) = 0;
  }
  plVar2[0xb] = (long)this;
  (**(code **)(*plVar2 + 0x80))(plVar2);
                    // try { // try from 0059f770 to 0069f797 has its CatchHandler @ 0059f858
  if ((*(int *)(*(long *)param_1 + 0x70) != 0) && (0.001 < *(float *)(this + 0x8c))) {
                    // try { // try from 0059f798 to 0069f85b has its CatchHandler @ 0059edcc
                    // WARNING: Could not recover jumptable at 0x0059f79c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 0x58))(this);
    return;
  }
  return;
}



// Caver::GUIView::InsertSubview(std::_List_iterator<boost::shared_ptr<Caver::GUIView> >,
// boost::shared_ptr<Caver::GUIView> const&)

void __thiscall Caver::GUIView::InsertSubview(GUIView *this,undefined8 param_2,long *param_3)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)*param_3;
  if ((char)plVar2[10] == '\0') {
    pvVar1 = operator_new(0x20);
    *(long *)((long)pvVar1 + 0x10) = *param_3;
    lVar3 = param_3[1];
    *(long *)((long)pvVar1 + 0x18) = lVar3;
    if (lVar3 != 0) {
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
    FUN_0062a9ac(pvVar1,param_2);
    plVar2 = (long *)*param_3;
  }
  else {
    *(undefined1 *)(plVar2 + 10) = 0;
  }
  plVar2[0xb] = (long)this;
  (**(code **)(*plVar2 + 0x80))(plVar2);
  if ((*(int *)(*param_3 + 0x70) != 0) && (0.001 < *(float *)(this + 0x8c))) {
                    // catch() { ... } // from try @ 0059f434 with catch @ 0059f858
                    // catch() { ... } // from try @ 0059f770 with catch @ 0059f858
                    // catch() { ... } // from try @ 0059f90c with catch @ 0059f85c
                    // WARNING: Could not recover jumptable at 0x0059f860. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 0x58))(this);
    return;
  }
  return;
}



// Caver::GUIView::InsertSubviewBelowSubview(boost::shared_ptr<Caver::GUIView> const&,
// Caver::GUIView*)

void __thiscall
Caver::GUIView::InsertSubviewBelowSubview(GUIView *this,shared_ptr *param_1,GUIView *param_2)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  GUIView *pGVar4;
  
                    // try { // try from 0059f874 to 0069f87b has its CatchHandler @ 0059f918
  pGVar4 = *(GUIView **)(this + 0x20);
  while( true ) {
    if (this + 0x20 == pGVar4) {
      return;
    }
    if (*(GUIView **)(pGVar4 + 0x10) == param_2) break;
                    // try { // try from 0059f8a8 to 0069f8b3 has its CatchHandler @ 0059f8c0
    pGVar4 = *(GUIView **)pGVar4;
  }
  plVar1 = *(long **)param_1;
                    // catch() { ... } // from try @ 0059f8a8 with catch @ 0059f8c0
  if ((char)plVar1[10] == '\0') {
    pvVar2 = operator_new(0x20);
    *(undefined8 *)((long)pvVar2 + 0x10) = *(undefined8 *)param_1;
    lVar3 = *(long *)(param_1 + 8);
    *(long *)((long)pvVar2 + 0x18) = lVar3;
                    // try { // try from 0059f8e4 to 0069f90b has its CatchHandler @ 0059f914
    if (lVar3 != 0) {
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
    FUN_0062a9ac(pvVar2,pGVar4);
    plVar1 = *(long **)param_1;
  }
  else {
    *(undefined1 *)(plVar1 + 10) = 0;
  }
  plVar1[0xb] = (long)this;
                    // try { // try from 0059f90c to 0069f927 has its CatchHandler @ 0059f85c
  (**(code **)(*plVar1 + 0x80))();
                    // catch() { ... } // from try @ 0059f8e4 with catch @ 0059f914
                    // catch() { ... } // from try @ 0059f874 with catch @ 0059f918
  if (*(int *)(*(long *)param_1 + 0x70) == 0) {
    return;
  }
                    // try { // try from 0059f928 to 0069f933 has its CatchHandler @ 0059f934
  if (*(float *)(this + 0x8c) <= 0.001) {
    return;
  }
                    // catch() { ... } // from try @ 0059f928 with catch @ 0059f934
                    // try { // try from 0059f938 to 0069f93b has its CatchHandler @ 0059f940
                    // catch() { ... } // from try @ 0059f938 with catch @ 0059f940
                    // try { // try from 0059f944 to 0069f97b has its CatchHandler @ 0059f944
                    // catch() { ... } // from try @ 0059f944 with catch @ 0059f944
                    // catch() { ... } // from try @ 0059f980 with catch @ 0059f944
                    // catch() { ... } // from try @ 0059fa20 with catch @ 0059f944
                    // catch() { ... } // from try @ 0059fb30 with catch @ 0059f944
                    // WARNING: Could not recover jumptable at 0x0059f948. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)this + 0x58))(this);
  return;
}



// Caver::GUIView::InsertSubviewAtIndex(int, boost::shared_ptr<Caver::GUIView> const&)



// Caver::GUIView::InsertSubviewAtIndex(int, boost::shared_ptr<Caver::GUIView> const&)
// source: libswordigo_v1.4.12.so.c:523450-523508 (impl)
// address: 0x003067dd
void __thiscall Caver::GUIView::InsertSubviewAtIndex(GUIView *this,int param_1,shared_ptr *param_2)

{
  long *plVar1;
  void *pvVar2;
  GUIView *pGVar3;
  long lVar4;
  int iVar5;
  GUIView *pGVar6;
  
  pGVar3 = this + 0x20;
  pGVar6 = *(GUIView **)pGVar3;
                    // try { // try from 0059f97c to 0069f97f has its CatchHandler @ 0059fb38
                    // try { // try from 0059f980 to 0069fa0f has its CatchHandler @ 0059f944
  if (pGVar3 != pGVar6) {
    iVar5 = param_1 + 1;
    do {
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        plVar1 = *(long **)param_2;
        if ((char)plVar1[10] == '\0') {
          pvVar2 = operator_new(0x20);
          *(undefined8 *)((long)pvVar2 + 0x10) = *(undefined8 *)param_2;
          lVar4 = *(long *)(param_2 + 8);
          *(long *)((long)pvVar2 + 0x18) = lVar4;
          if (lVar4 != 0) {
            *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
          }
          FUN_0062a9ac(pvVar2,pGVar6);
          plVar1 = *(long **)param_2;
        }
        else {
          *(undefined1 *)(plVar1 + 10) = 0;
        }
        plVar1[0xb] = (long)this;
                    // try { // try from 0059fa10 to 0069fa1f has its CatchHandler @ 0059fae4
        (**(code **)(*plVar1 + 0x80))();
                    // try { // try from 0059fa20 to 0069fb07 has its CatchHandler @ 0059f944
        if ((*(int *)(*(long *)param_2 + 0x70) != 0) && (0.001 < *(float *)(this + 0x8c))) {
                    // WARNING: Could not recover jumptable at 0x0059fa4c. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*(long *)this + 0x58))(this);
          return;
        }
        return;
      }
      pGVar6 = *(GUIView **)pGVar6;
    } while (pGVar3 != pGVar6);
  }
                    // WARNING: Could not recover jumptable at 0x0059f9b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)this + 0x60))(this,param_2);
  return;
}



// Caver::GUIView::RemoveFromSuperview()



// Caver::GUIView::RemoveFromSuperview()
// source: libswordigo_v1.4.12.so.c:523509-523579 (impl)
// address: 0x00306811
void __thiscall Caver::GUIView::RemoveFromSuperview(GUIView *this)

{
  long lVar1;
  GUIWindow *this_00;
  ulong uVar2;
  GUIView *pGVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x58) == 0) goto LAB_0059fb60;
  this_00 = (GUIWindow *)(**(code **)(*(long *)this + 0xf0))(this);
  if (this_00 != (GUIWindow *)0x0) {
    for (pGVar3 = *(GUIView **)(this_00 + 0x110); pGVar3 != (GUIView *)0x0;
        pGVar3 = *(GUIView **)(pGVar3 + 0x58)) {
      if (pGVar3 == this) {
        local_48 = 0;
        local_40 = (long *)0x0;
        GUIWindow::SetFirstResponder(this_00,(shared_ptr *)&local_48);
        plVar5 = local_40;
        if ((local_40 != (long *)0x0) &&
           (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 0059fa10 with catch @ 0059fae4
          (**(code **)(*local_40 + 0x10))(local_40);
          lVar4 = plVar5[2];
          plVar5[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
                    // try { // try from 0059fb08 to 0069fb2f has its CatchHandler @ 0059fb34
            (**(code **)(*plVar5 + 0x18))(plVar5);
          }
        }
        plVar5 = *(long **)(this + 0x58);
        goto LAB_0059fb14;
      }
    }
  }
  goto LAB_0059fb44;
  while (plVar5 = (long *)plVar5[0xb], plVar5 != (long *)0x0) {
LAB_0059fb14:
    uVar2 = (**(code **)(*plVar5 + 0xc0))(plVar5);
    if ((uVar2 & 1) != 0) {
                    // catch() { ... } // from try @ 0059fb08 with catch @ 0059fb34
                    // catch() { ... } // from try @ 0059f97c with catch @ 0059fb38
      (**(code **)(*plVar5 + 200))(plVar5);
      break;
    }
  }
LAB_0059fb44:
                    // catch() { ... } // from try @ 005a0094 with catch @ 0059fb4c
                    // catch() { ... } // from try @ 005a04b0 with catch @ 0059fb4c
  this[0x50] = (GUIView)0x1;
  *(undefined8 *)(this + 0x58) = 0;
  (**(code **)(*(long *)this + 0x80))(this);
LAB_0059fb60:
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 0059fb7c to 0069fb8f has its CatchHandler @ 005a0520
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::IsDescendantOf(Caver::GUIView*)



// Caver::GUIView::IsDescendantOf(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:523580-523591 (impl)
// address: 0x003068a1
undefined8 __thiscall Caver::GUIView::IsDescendantOf(GUIView *this,GUIView *param_1)

{
  while( true ) {
    if (this == (GUIView *)0x0) {
      return 0;
    }
    if (this == param_1) break;
    this = *(GUIView **)(this + 0x58);
  }
  return 1;
}


// Caver::GUIView::FindAndSetSuperviewFirstResponder()
// source: libswordigo_v1.4.12.so.c:523597-523611 (impl)
// address: 0x003068b5
undefined8 __thiscall Caver::GUIView::FindAndSetSuperviewFirstResponder(GUIView *this)

{
  ulong uVar1;
  
  do {
    uVar1 = (**(code **)(*(long *)this + 0xc0))(this);
    if ((uVar1 & 1) != 0) {
      (**(code **)(*(long *)this + 200))(this);
      return 1;
    }
    this = *(GUIView **)(this + 0x58);
  } while (this != (GUIView *)0x0);
  return 0;
}


// Caver::GUIView::BringSubviewToFront(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:523617-523684 (impl)
// address: 0x003068dd
void __thiscall Caver::GUIView::BringSubviewToFront(GUIView *this,GUIView *param_1)

{
  GUIView *pGVar1;
  bool bVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  GUIView *pGVar6;
  GUIView *pGVar7;
  long *plVar8;
  GUIView *pGVar9;
  
  pGVar6 = this + 0x20;
  pGVar1 = pGVar6;
  do {
    if (*(GUIView **)pGVar6 == pGVar1) {
      return;
    }
    pGVar7 = *(GUIView **)(pGVar1 + 8);
    bVar2 = pGVar6 == pGVar1;
    pGVar1 = pGVar7;
  } while ((bVar2) ||
          (pGVar9 = *(GUIView **)(pGVar7 + 0x10), pGVar9 != param_1
                    // try { // try from 0059fc8c to 0069fc8f has its CatchHandler @ 005a0524));
  plVar5 = *(long **)(pGVar7 + 0x18);
                    // try { // try from 0059fca8 to 0069fddb has its CatchHandler @ 005a0528
  if (plVar5 != (long *)0x0) {
    plVar5[1] = plVar5[1] + 1;
  }
  FUN_0062a9c8(pGVar7);
  plVar8 = *(long **)(pGVar7 + 0x18);
  if ((plVar8 != (long *)0x0) && (lVar4 = plVar8[1], plVar8[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar4 = plVar8[2];
    plVar8[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  operator_delete(pGVar7);
  if (pGVar9 != (GUIView *)0x0) {
    pvVar3 = operator_new(0x20);
    *(GUIView **)((long)pvVar3 + 0x10) = pGVar9;
    *(long **)((long)pvVar3 + 0x18) = plVar5;
    if (plVar5 != (long *)0x0) {
      plVar5[1] = plVar5[1] + 1;
    }
    FUN_0062a9ac(pvVar3,pGVar6);
  }
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0059fd9c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar5 + 0x18))(plVar5);
      return;
    }
  }
  return;
}



// Caver::GUIView::DidMoveToWindow()



// Caver::GUIView::ContainingPopoverView()
// source: libswordigo_v1.4.12.so.c:523976-523986 (impl)
// address: 0x00306bd1
void __thiscall Caver::GUIView::ContainingPopoverView(GUIView *this)

{
  if (*(long **)(this + 0x58) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a04a8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x58) + 0x88))();
    return;
  }
  return;
}


// Caver::GUIView::PresentModalView(boost::shared_ptr<Caver::GUIView> const&, bool)
// source: libswordigo_v1.4.12.so.c:523992-524038 (impl)
// address: 0x00306bdf
void __thiscall Caver::GUIView::PresentModalView(GUIView *this,shared_ptr *param_1,bool param_2)

{
  GUIWindow *this_00;
  
                    // try { // try from 005a04b0 to 006a0597 has its CatchHandler @ 0059fb4c
                    // catch() { ... } // from try @ 005a02c0 with catch @ 005a04b4
                    // catch() { ... } // from try @ 0059ff74 with catch @ 005a04b8
  this_00 = (GUIWindow *)(**(code **)(*(long *)this + 0xf0))();
  if (this_00 != (GUIWindow *)0x0) {
    GUIWindow::PresentModalView(this_00,param_1,param_2);
    return;
  }
  return;
}



// Caver::GUIView::DragAndDropItemWithTouch(Caver::FWTouch const&,
// boost::shared_ptr<Caver::GUIDraggableItem> const&)

void __thiscall
Caver::GUIView::DragAndDropItemWithTouch(GUIView *this,FWTouch *param_1,shared_ptr *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*(long *)this + 0xf0))();
                    // catch() { ... } // from try @ 0059ff60 with catch @ 005a051c
                    // catch() { ... } // from try @ 0059fb7c with catch @ 005a0520
                    // catch() { ... } // from try @ 0059fb98 with catch @ 005a0524
                    // catch() { ... } // from try @ 0059fc8c with catch @ 005a0524
                    // catch() { ... } // from try @ 0059fca8 with catch @ 005a0528
                    // catch() { ... } // from try @ 0059fe84 with catch @ 005a0528
                    // catch() { ... } // from try @ 0059ff50 with catch @ 005a0528
                    // catch() { ... } // from try @ 0059ffdc with catch @ 005a0528
                    // WARNING: Could not recover jumptable at 0x005a052c. Too many branches
                    // WARNING: Treating indirect jump as call
                    // catch() { ... } // from try @ 0059fbcc with catch @ 005a052c
  (**(code **)(*plVar1 + 0x98))(plVar1,param_1,param_2);
  return;
}



// Caver::GUIView::DraggableItemDidEnterView(Caver::GUIDraggableItem*)



// Caver::GUIView::DraggableItemDidEnterView(Caver::GUIDraggableItem*)
// source: libswordigo_v1.4.12.so.c:524039-524049 (impl)
// address: 0x00306c19
void Caver::GUIView::DraggableItemDidEnterView(GUIDraggableItem *param_1)

{
  if (*(long **)(param_1 + 0x58) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a0540. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(param_1 + 0x58) + 0xa0))();
    return;
  }
  return;
}


// Caver::GUIView::DraggableItemDidLeaveView(Caver::GUIDraggableItem*)
// source: libswordigo_v1.4.12.so.c:524055-524065 (impl)
// address: 0x00306c25
void Caver::GUIView::DraggableItemDidLeaveView(GUIDraggableItem *param_1)

{
  if (*(long **)(param_1 + 0x58) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a0558. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(param_1 + 0x58) + 0xa8))();
    return;
  }
  return;
}


// Caver::GUIView::DraggableItemDidDropIntoView(Caver::GUIDraggableItem*)
// source: libswordigo_v1.4.12.so.c:524071-524081 (impl)
// address: 0x00306c31
void Caver::GUIView::DraggableItemDidDropIntoView(GUIDraggableItem *param_1)

{
  if (*(long **)(param_1 + 0x58) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a0570. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(param_1 + 0x58) + 0xb0))();
    return;
  }
  return;
}


// Caver::GUIView::UndoManager()
// source: libswordigo_v1.4.12.so.c:524087-524097 (impl)
// address: 0x00306c3d
void __thiscall Caver::GUIView::UndoManager(GUIView *this)

{
  if (*(long **)(this + 0x58) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a0588. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x58) + 0xb8))();
    return;
  }
  return;
}


// Caver::GUIView::DismissPopoverView()
// source: libswordigo_v1.4.12.so.c:524103-524113 (impl)
// address: 0x00306c4b
void __thiscall Caver::GUIView::DismissPopoverView(GUIView *this)

{
  if (*(long **)(this + 0x58) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a05a0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x58) + 0x90))();
    return;
  }
  return;
}


// Caver::GUIView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:524135-524139 (impl)
// address: 0x00306c65
undefined8 Caver::GUIView::CanBecomeFirstResponder(void)

{
  return 0;
}


// Caver::GUIView::BecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:524145-524195 (impl)
// address: 0x00306c69
undefined8 __thiscall Caver::GUIView::BecomeFirstResponder(GUIView *this)

{
  long lVar1;
  GUIWindow *this_00;
  long lVar2;
  long *plVar3;
  undefined8 local_50;
  long *local_48;
  undefined **local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (GUIWindow *)(**(code **)(*(long *)this + 0xf0))();
  plVar3 = *(long **)(this + 0x10);
  if ((plVar3 == (long *)0x0) || (plVar3[1] == 0)) {
    local_40 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_40);
  }
  else {
    local_50 = *(undefined8 *)(this + 8);
    lVar2 = plVar3[1] + 1;
    plVar3[1] = lVar2;
    local_48 = plVar3;
    if (lVar2 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    GUIWindow::SetFirstResponder(this_00,(shared_ptr *)&local_50);
    plVar3 = local_48;
    if ((local_48 != (long *)0x0) &&
       (lVar2 = local_48[1], local_48[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return 1;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIView::ResignFirstResponder()
// source: libswordigo_v1.4.12.so.c:524201-524248 (impl)
// address: 0x00306cdd
undefined8 __thiscall Caver::GUIView::ResignFirstResponder(GUIView *this)

{
  long lVar1;
  long lVar2;
  GUIWindow *this_00;
  ulong uVar3;
  long *plVar4;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = (**(code **)(*(long *)this + 0xf0))();
  if ((lVar2 != 0) && (*(GUIView **)(lVar2 + 0x110) == this)) {
    this_00 = (GUIWindow *)(**(code **)(*(long *)this + 0xf0))(this);
    local_48 = 0;
    local_40 = (long *)0x0;
    GUIWindow::SetFirstResponder(this_00,(shared_ptr *)&local_48);
    plVar4 = local_40;
    if ((local_40 != (long *)0x0) &&
       (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar2 = plVar4[2];
      plVar4[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    plVar4 = *(long **)(this + 0x58);
    do {
      uVar3 = (**(code **)(*plVar4 + 0xc0))(plVar4);
      if ((uVar3 & 1) != 0) {
        (**(code **)(*plVar4 + 200))(plVar4);
        break;
      }
      plVar4 = (long *)plVar4[0xb];
    } while (plVar4 != (long *)0x0);
  }
                    // catch() { ... } // from try @ 005a0bfc with catch @ 005a0838
                    // catch() { ... } // from try @ 005a1044 with catch @ 005a0838
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return 1;
}


// Caver::GUIView::IsFirstResponder()
// source: libswordigo_v1.4.12.so.c:524254-524306 (impl)
// address: 0x00306d59
undefined8 __thiscall Caver::GUIView::IsFirstResponder(GUIView *this)

{
  long lVar1;
  undefined8 uVar2;
  
                    // try { // try from 005a08bc to 006a08e3 has its CatchHandler @ 005a0cc8
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if ((lVar1 == 0) || (*(GUIView **)(lVar1 + 0x110) != this)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// Caver::GUIView::PointInside(Caver::Vector2 const&) const

uint __thiscall Caver::GUIView::PointInside(GUIView *this,Vector2 *param_1)

{
  GUIView *pGVar1;
  long lVar2;
  uint uVar3;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    // try { // try from 005a0904 to 006a092b has its CatchHandler @ 005a0cb8
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pGVar1 = this + 0x94;
  if (*(float *)(this + 0x9c) <= 0.001) {
    pGVar1 = this + 0x84;
  }
  uStack_38 = *(undefined8 *)(pGVar1 + 8);
  local_40 = *(undefined8 *)pGVar1;
  uVar3 = Rectangle::PointInside((Rectangle *)&local_40,param_1);
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    // try { // try from 005a094c to 006a0973 has its CatchHandler @ 005a0ca8
    return uVar3 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::HitTest(Caver::Vector2 const&)



// Caver::GUIView::HitTest(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:524307-524712 (impl)
// address: 0x00306ddd
void Caver::GUIView::HitTest(Vector2 *param_1)

{
  Vector2 *pVVar1;
  long *plVar2;
  long lVar3;
  byte bVar4;
  ulong uVar5;
  undefined8 extraout_x0;
  long *in_x8;
  long lVar6;
  long *plVar7;
  Vector2 *pVVar8;
  Vector2 *pVVar9;
  code *pcVar10;
  undefined **local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005a0994 to 006a09bb has its CatchHandler @ 005a0c98
                    // try { // try from 005a09dc to 006a0a03 has its CatchHandler @ 005a0c88
  if (((param_1[0xe4] == (Vector2)0x0) && (param_1[0xe5] != (Vector2)0x0)) &&
     (uVar5 = (**(code **)(*(long *)param_1 + 0xe0))(param_1), (uVar5 & 1) != 0)) {
    pVVar8 = param_1 + 0x20;
    pVVar9 = pVVar8;
    if (*(Vector2 **)pVVar8 != pVVar8) {
      do {
        plVar7 = *(long **)(*(long *)(pVVar9 + 8) + 0x10);
        plVar2 = *(long **)(*(long *)(pVVar9 + 8) + 0x18);
        if (plVar2 != (long *)0x0) {
          plVar2[1] = plVar2[1] + 1;
        }
                    // try { // try from 005a0a24 to 006a0a4b has its CatchHandler @ 005a0c78
        if ((Vector2 *)plVar7[0xb] == param_1) {
          pcVar10 = *(code **)(*plVar7 + 0xe8);
          (**(code **)(*(long *)param_1 + 0x100))(&local_70,param_1);
                    // try { // try from 005a0a6c to 006a0a93 has its CatchHandler @ 005a0c68
          (*pcVar10)(plVar7,&local_70);
          bVar4 = *in_x8 != 0;
                    // try { // try from 005a0afc to 006a0b23 has its CatchHandler @ 005a0c48
          if (((*in_x8 == 0) && (plVar7 = (long *)in_x8[1], plVar7 != (long *)0x0)) &&
             (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0)) {
            (**(code **)(*plVar7 + 0x10))(plVar7);
            lVar6 = plVar7[2];
            plVar7[2] = lVar6 + -1;
            if (lVar6 + -1 == 0) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
        else {
          bVar4 = 4;
        }
        if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          lVar6 = plVar2[2];
          plVar2[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
                    // try { // try from 005a0ab4 to 006a0adb has its CatchHandler @ 005a0c58
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
        if ((bVar4 | 4) != 4) goto LAB_005a09a8;
        pVVar1 = pVVar9 + 8;
        pVVar9 = *(Vector2 **)pVVar1;
      } while (*(Vector2 **)pVVar8 != *(Vector2 **)pVVar1);
    }
    if (param_1[0xe6] == (Vector2)0x0) {
      plVar7 = *(long **)(param_1 + 0x10);
                    // try { // try from 005a0b44 to 006a0b6b has its CatchHandler @ 005a0c38
      if ((plVar7 == (long *)0x0) || (plVar7[1] == 0)) {
        local_70 = &PTR__exception_007cc4e8;
        boost::throw_exception<>((bad_weak_ptr *)&local_70);
        std::exception::~exception((exception *)&local_70);
                    // WARNING: Subroutine does not return
        FUN_006818c4(extraout_x0);
      }
      lVar6 = plVar7[1] + 1;
      *in_x8 = *(long *)(param_1 + 8);
      in_x8[1] = (long)plVar7;
      plVar7[1] = lVar6;
      if (lVar6 == 0) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar6 = plVar7[2];
        plVar7[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
                    // try { // try from 005a0b8c to 006a0bb3 has its CatchHandler @ 005a0c28
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      goto LAB_005a09a8;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_005a09a8:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIView::ConvertPointFromView(Caver::Vector2 const&, Caver::GUIView*) const

void Caver::GUIView::ConvertPointFromView(Vector2 *param_1,GUIView *param_2)

{
  long lVar1;
  long *plVar2;
  long in_x2;
  undefined8 *in_x8;
  undefined8 local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 005a0b8c with catch @ 005a0c28
                    // catch() { ... } // from try @ 005a0b44 with catch @ 005a0c38
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005a0afc with catch @ 005a0c48
  *in_x8 = *(undefined8 *)param_2;
  if (in_x2 != 0) {
    while( true ) {
      plVar2 = *(long **)(in_x2 + 0x58);
      if (plVar2 == (long *)0x0) break;
                    // catch() { ... } // from try @ 005a0a6c with catch @ 005a0c68
      (**(code **)(*plVar2 + 0x108))(&local_40);
      *in_x8 = local_40;
                    // catch() { ... } // from try @ 005a0a24 with catch @ 005a0c78
      in_x2 = *(long *)(in_x2 + 0x58);
    }
  }
  while( true ) {
    plVar2 = *(long **)(param_1 + 0x58);
                    // catch() { ... } // from try @ 005a0904 with catch @ 005a0cb8
    if (plVar2 == (long *)0x0) break;
                    // catch() { ... } // from try @ 005a0994 with catch @ 005a0c98
    (**(code **)(*plVar2 + 0x100))(&local_40);
                    // catch() { ... } // from try @ 005a094c with catch @ 005a0ca8
    *in_x8 = local_40;
    param_1 = *(Vector2 **)(param_1 + 0x58);
  }
                    // catch() { ... } // from try @ 005a08bc with catch @ 005a0cc8
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005a0898 with catch @ 005a0cd8
  return;
}



// Caver::GUIView::ConvertPointToView(Caver::Vector2 const&, Caver::GUIView*) const

void Caver::GUIView::ConvertPointToView(Vector2 *param_1,GUIView *param_2)

{
  long lVar1;
  long *plVar2;
  long in_x2;
  undefined8 *in_x8;
  Vector2 *pVVar3;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = *(undefined8 *)param_2;
  pVVar3 = param_1 + 0x58;
  plVar2 = *(long **)pVVar3;
  while (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x108))(&local_40);
    *in_x8 = local_40;
    pVVar3 = (Vector2 *)(*(long *)pVVar3 + 0x58);
    plVar2 = *(long **)pVVar3;
  }
  if (in_x2 != 0) {
    while( true ) {
      plVar2 = *(long **)(in_x2 + 0x58);
      if (plVar2 == (long *)0x0) break;
      (**(code **)(*plVar2 + 0x100))(&local_40);
      *in_x8 = local_40;
      in_x2 = *(long *)(in_x2 + 0x58);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::ConvertPointToSubview(Caver::Vector2 const&, Caver::GUIView const*) const

void Caver::GUIView::ConvertPointToSubview(Vector2 *param_1,GUIView *param_2)

{
  long in_x2;
  undefined8 *in_x8;
  
  *in_x8 = CONCAT44(((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x74) >> 0x20)) +
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x84) >> 0x20),
                    ((float)*(undefined8 *)param_2 - (float)*(undefined8 *)(in_x2 + 0x74)) +
                    (float)*(undefined8 *)(in_x2 + 0x84));
  return;
}



// Caver::GUIView::ConvertPointFromSubview(Caver::Vector2 const&, Caver::GUIView const*) const

void Caver::GUIView::ConvertPointFromSubview(Vector2 *param_1,GUIView *param_2)

{
  long in_x2;
  undefined8 *in_x8;
  
  *in_x8 = CONCAT44(((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x84) >> 0x20)) +
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x74) >> 0x20),
                    ((float)*(undefined8 *)param_2 - (float)*(undefined8 *)(in_x2 + 0x84)) +
                    (float)*(undefined8 *)(in_x2 + 0x74));
  return;
}



// Caver::GUIView::ConvertRectToSubview(Caver::Rectangle const&, Caver::GUIView const*) const

void Caver::GUIView::ConvertRectToSubview(Rectangle *param_1,GUIView *param_2)

{
  long in_x2;
  undefined8 *in_x8;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *in_x8 = CONCAT44(((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x74) >> 0x20)) +
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x84) >> 0x20),
                    ((float)*(undefined8 *)param_2 - (float)*(undefined8 *)(in_x2 + 0x74)) +
                    (float)*(undefined8 *)(in_x2 + 0x84));
  in_x8[1] = uVar1;
  return;
}



// Caver::GUIView::ConvertRectFromSubview(Caver::Rectangle const&, Caver::GUIView const*) const

void Caver::GUIView::ConvertRectFromSubview(Rectangle *param_1,GUIView *param_2)

{
  long in_x2;
  undefined8 *in_x8;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *in_x8 = CONCAT44(((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x84) >> 0x20)) +
                    (float)((ulong)*(undefined8 *)(in_x2 + 0x74) >> 0x20),
                    ((float)*(undefined8 *)param_2 - (float)*(undefined8 *)(in_x2 + 0x84)) +
                    (float)*(undefined8 *)(in_x2 + 0x74));
  in_x8[1] = uVar1;
  return;
}



// Caver::GUIView::ConvertRectFromSubviewUsingFrame(Caver::Rectangle const&, Caver::GUIView const*,
// Caver::Rectangle const&) const

void Caver::GUIView::ConvertRectFromSubviewUsingFrame
               (Rectangle *param_1,GUIView *param_2,Rectangle *param_3)

{
  undefined8 *in_x3;
  undefined8 *in_x8;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *in_x8 = CONCAT44(((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                    (float)((ulong)*(undefined8 *)(param_3 + 0x84) >> 0x20)) +
                    (float)((ulong)*in_x3 >> 0x20),
                    ((float)*(undefined8 *)param_2 - (float)*(undefined8 *)(param_3 + 0x84)) +
                    (float)*in_x3);
  in_x8[1] = uVar1;
  return;
}



// Caver::GUIView::ConvertRectFromView(Caver::Rectangle const&, Caver::GUIView*) const

void Caver::GUIView::ConvertRectFromView(Rectangle *param_1,GUIView *param_2)

{
  long lVar1;
  long *plVar2;
  long in_x2;
  undefined4 *in_x8;
  undefined8 uVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = *(undefined4 *)param_2;
  uStack_54 = *(undefined4 *)(param_2 + 4);
  if (in_x2 != 0) {
    while( true ) {
      plVar2 = *(long **)(in_x2 + 0x58);
      if (plVar2 == (long *)0x0) break;
      (**(code **)(*plVar2 + 0x108))(&local_50,plVar2,&local_58);
      in_x2 = *(long *)(in_x2 + 0x58);
      local_58 = local_50;
      uStack_54 = uStack_4c;
    }
  }
  while( true ) {
    plVar2 = *(long **)(param_1 + 0x58);
    if (plVar2 == (long *)0x0) break;
    (**(code **)(*plVar2 + 0x100))(&local_50,plVar2,&local_58,param_1);
    local_58 = local_50;
    uStack_54 = uStack_4c;
    param_1 = *(Rectangle **)(param_1 + 0x58);
  }
  uVar3 = *(undefined8 *)(param_2 + 8);
  *in_x8 = local_58;
  in_x8[1] = uStack_54;
  *(undefined8 *)(in_x8 + 2) = uVar3;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIView::ConvertRectToView(Caver::Rectangle const&, Caver::GUIView*) const

void Caver::GUIView::ConvertRectToView(Rectangle *param_1,GUIView *param_2)

{
  long lVar1;
  long *plVar2;
  long in_x2;
  undefined4 *in_x8;
  undefined8 uVar3;
  Rectangle *pRVar4;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = *(undefined4 *)param_2;
  uStack_54 = *(undefined4 *)(param_2 + 4);
  pRVar4 = param_1 + 0x58;
  plVar2 = *(long **)pRVar4;
  while (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x108))(&local_50,plVar2,&local_58);
    pRVar4 = (Rectangle *)(*(long *)pRVar4 + 0x58);
    local_58 = local_50;
    uStack_54 = uStack_4c;
    plVar2 = *(long **)pRVar4;
  }
  if (in_x2 != 0) {
    while( true ) {
      plVar2 = *(long **)(in_x2 + 0x58);
      if (plVar2 == (long *)0x0) break;
      (**(code **)(*plVar2 + 0x100))(&local_50,plVar2,&local_58,in_x2);
      local_58 = local_50;
      uStack_54 = uStack_4c;
      in_x2 = *(long *)(in_x2 + 0x58);
    }
  }
  uVar3 = *(undefined8 *)(param_2 + 8);
  *in_x8 = local_58;
  in_x8[1] = uStack_54;
  *(undefined8 *)(in_x8 + 2) = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::SetBounds(Caver::Rectangle const&)



// Caver::GUIView::SetOrthoProjection(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:524828-524858 (impl)
// address: 0x00307335
void __thiscall
Caver::GUIView::SetOrthoProjection(GUIView *this,RenderingContext *param_1,Matrix4 *param_2)

{
  long lVar1;
  Matrix4 aMStack_68 [64];
  long local_28;
  
                    // catch() { ... } // from try @ 005a11b4 with catch @ 005a11c8
                    // try { // try from 005a11cc to 006a11cf has its CatchHandler @ 005a11d8
                    // try { // try from 005a11d0 to 006a11db has its CatchHandler @ 005a114c
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005a11cc with catch @ 005a11d8
                    // catch() { ... } // from try @ 005a11fc with catch @ 005a11e0
  C_Matrix4Mul((float *)param_2,(float *)(this + 0xa4),(float *)aMStack_68);
                    // try { // try from 005a11f4 to 006a11fb has its CatchHandler @ 005a1218
                    // try { // try from 005a11fc to 006a122b has its CatchHandler @ 005a11e0
  RenderingContext::SetProjectionMatrix(param_1,aMStack_68);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // catch() { ... } // from try @ 005a11f4 with catch @ 005a1218
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIView::FindAndSetSubviewFirstResponder()



// Caver::GUIView::FindAndSetSubviewFirstResponder()
// source: libswordigo_v1.4.12.so.c:524859-524881 (impl)
// address: 0x0030737d
undefined8 __thiscall Caver::GUIView::FindAndSetSubviewFirstResponder(GUIView *this)

{
  ulong uVar1;
  undefined8 uVar2;
  GUIView *pGVar3;
  
  uVar1 = (**(code **)(*(long *)this + 0xc0))();
  if ((uVar1 & 1) == 0) {
    for (pGVar3 = *(GUIView **)(this + 0x20); this + 0x20 != pGVar3; pGVar3 = *(GUIView **)pGVar3) {
      uVar1 = FindAndSetSubviewFirstResponder(*(GUIView **)(pGVar3 + 0x10));
      if ((uVar1 & 1) != 0) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  else {
    (**(code **)(*(long *)this + 200))(this);
    uVar2 = 1;
  }
  return uVar2;
}


// Caver::GUIView::SetTouchBoundsToIncludeSubviewTouchBounds()
// source: libswordigo_v1.4.12.so.c:524887-524962 (impl)
// address: 0x003073b5
void __thiscall Caver::GUIView::SetTouchBoundsToIncludeSubviewTouchBounds(GUIView *this)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  GUIView *pGVar4;
  GUIView *pGVar5;
  GUIView *pGVar6;
  undefined8 uVar7;
  long *plVar8;
  GUIView *pGVar9;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_68 = *(undefined8 *)(this + 0x8c);
  local_70 = *(undefined8 *)(this + 0x84);
  pGVar5 = this + 0x20;
  pGVar6 = *(GUIView **)pGVar5;
  if (pGVar5 != pGVar6) {
    do {
      lVar3 = *(long *)(pGVar6 + 0x10);
      plVar8 = (long *)(lVar3 + 0x58);
      if ((GUIView *)*plVar8 == this) {
        puVar1 = (undefined4 *)(lVar3 + 0x94);
        if (*(float *)(lVar3 + 0x9c) <= 0.001) {
          puVar1 = (undefined4 *)(lVar3 + 0x84);
        }
        local_60 = *puVar1;
        uStack_5c = puVar1[1];
        uVar7 = *(undefined8 *)(puVar1 + 2);
        pGVar9 = this;
        if (lVar3 != 0) {
          while (pGVar9 != (GUIView *)0x0) {
            (**(code **)(*(long *)pGVar9 + 0x108))(&local_80,pGVar9,&local_60);
            plVar8 = (long *)(*plVar8 + 0x58);
            local_60 = local_80;
            uStack_5c = uStack_7c;
            pGVar9 = (GUIView *)*plVar8;
          }
        }
        plVar8 = *(long **)(this + 0x58);
        pGVar9 = this + 0x58;
        pGVar4 = this;
        while (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 0x100))(&local_80,plVar8,&local_60,pGVar4);
          pGVar4 = *(GUIView **)pGVar9;
          pGVar9 = pGVar4 + 0x58;
          local_60 = local_80;
          uStack_5c = uStack_7c;
          plVar8 = *(long **)pGVar9;
        }
        local_80 = local_60;
        uStack_7c = uStack_5c;
        local_78 = uVar7;
        Rectangle::ExpandToincludeRectangle((Rectangle *)&local_70,(Rectangle *)&local_80);
      }
      pGVar6 = *(GUIView **)pGVar6;
    } while (pGVar5 != pGVar6);
  }
  *(undefined8 *)(this + 0x9c) = uStack_68;
  *(undefined8 *)(this + 0x94) = local_70;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


