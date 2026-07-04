// Caver::TargetFrame::TargetFrame()
// source: libswordigo_v1.4.12.so.c:400258-400532 (impl)
// address: 0x002b35cd
void __thiscall Caver::TargetFrame::TargetFrame(TargetFrame *this)

{
  TargetFrame *pTVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  FontLibrary *this_00;
  string *psVar7;
  GUISlider *pGVar8;
  long lVar9;
  code *pcVar10;
  int *piVar11;
  long *plVar12;
  float fVar13;
  undefined1 auStack_98 [8];
  long *local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  undefined8 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xec) = 0x7f7fffff;
  *(undefined ***)this = &PTR_TouchBegan_007d0790;
  this[0x104] = (TargetFrame)0x0;
  this[0x10c] = (TargetFrame)0x0;
  *(undefined4 *)(this + 0x108) = 0xbf800000;
  *(undefined4 *)(this + 0x130) = 0xff000000;
  *(undefined1 **)(this + 0xf8) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  this[0x14c] = (TargetFrame)0xff;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  this[0x1c8] = (TargetFrame)0x0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x208) = 0xffffffff;
  this[0x222] = (TargetFrame)0x0;
  *(undefined2 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  this[0x223] = (TargetFrame)0xff;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  this[0x23c] = (TargetFrame)0xff;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined8 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x268) = 0;
  this[0x2b8] = (TargetFrame)0x0;
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined8 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined8 *)(this + 0x2e0) = 0;
  *(undefined8 *)(this + 0x2c8) = 0;
  *(undefined8 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2f8) = 0xffffffff;
  *(undefined8 *)(this + 0x308) = 0;
  *(undefined8 *)(this + 0x300) = 0;
  this[0xe5] = (TargetFrame)0x0;
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  if (local_78 != (long *)0x0) {
    local_78[1] = local_78[1] + 1;
  }
  plVar12 = *(long **)(this + 0x218);
  *(undefined8 *)(this + 0x210) = local_80;
  *(long **)(this + 0x218) = local_78;
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  this[0x238] = (TargetFrame)0x1;
  *(undefined4 *)(this + 0x239) = 0xff000000;
  *(undefined8 *)(this + 0x240) = 0xbf8000003f800000;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  FontText::SetColor((FontText *)(this + 0x210),(Color *)&local_68);
  if (local_78 != (long *)0x0) {
    local_78[1] = local_78[1] + 1;
  }
  plVar12 = *(long **)(this + 0x128);
  *(undefined8 *)(this + 0x120) = local_80;
  *(long **)(this + 0x128) = local_78;
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  this[0x148] = (TargetFrame)0x1;
  *(undefined4 *)(this + 0x149) = 0xff000000;
  *(undefined8 *)(this + 0x150) = 0xbf8000003f800000;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_68,"ui_xp_frame",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_68,0));
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_68 + -8);
    do {
      iVar4 = *piVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar3) {
        *piVar11 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_68,"ui_health_bar",auStack_98);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_68,0));
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_68 + -8);
    do {
      iVar4 = *piVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar3) {
        *piVar11 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar8 = operator_new(0x170);
  GUISlider::GUISlider(pGVar8);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_68,pGVar8);
  lVar9 = *(long *)(this + 0x110);
  plVar12 = *(long **)(this + 0x118);
  *(long *)(this + 0x110) = local_68;
  *(long **)(this + 0x118) = local_60;
  local_68 = lVar9;
  local_60 = plVar12;
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pTVar1 = this + 0x110;
  pGVar8 = *(GUISlider **)pTVar1;
  pGVar8[0xe5] = (GUISlider)0x0;
  GUISlider::SetFrameTexture(pGVar8,(intrusive_ptr *)&local_88);
  GUISlider::SetBarTexture(*(GUISlider **)pTVar1,(intrusive_ptr *)&local_90);
  lVar9 = *(long *)pTVar1;
  fVar13 = *(float *)(lVar9 + 0x124);
  *(undefined4 *)(lVar9 + 0x138) = 0x3f800000;
  if (fVar13 <= 1.0) {
    fVar6 = *(float *)(lVar9 + 0x128);
  }
  else {
    fVar13 = *(float *)(lVar9 + 0x134);
    *(undefined4 *)(lVar9 + 300) = 0;
    *(undefined1 *)(lVar9 + 0x160) = 1;
    if (fVar13 <= 1.0) {
      fVar13 = 1.0;
    }
    *(float *)(lVar9 + 0x124) = fVar13;
    *(float *)(lVar9 + 0x128) = fVar13;
    fVar6 = fVar13;
  }
  if (1.0 < fVar6) {
    if (*(char *)(lVar9 + 0x16c) != '\0') {
      fVar13 = (float)(int)fVar13;
    }
    if (fVar13 <= *(float *)(lVar9 + 0x134)) {
      fVar13 = *(float *)(lVar9 + 0x134);
    }
    *(undefined4 *)(lVar9 + 300) = 0;
    *(float *)(lVar9 + 0x124) = fVar13;
    *(float *)(lVar9 + 0x128) = fVar13;
    *(undefined1 *)(lVar9 + 0x160) = 1;
  }
  *(undefined1 *)(lVar9 + 0x160) = 1;
  local_68 = *(long *)(this + 0x110);
  pcVar10 = *(code **)(*(long *)this + 0x60);
  local_60 = *(long **)(this + 0x118);
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  (*pcVar10)(this,&local_68);
  plVar12 = local_60;
  if ((local_60 != (long *)0x0) && (lVar9 = local_60[1], local_60[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  local_68 = 0;
  local_60 = (long *)CONCAT44((int)local_88[0xb],0x43500000);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_68);
  this[0xe4] = (TargetFrame)0x1;
  if ((local_90 != (long *)0x0) &&
     (iVar4 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((local_88 != (long *)0x0) &&
     (iVar4 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  if ((local_78 != (long *)0x0) && (lVar9 = local_78[1], local_78[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_78 + 0x10))(local_78);
    lVar9 = local_78[2];
    local_78[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*local_78 + 0x18))(local_78);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::TargetFrame::SetTargetInfo(std::string const&, int, bool)
// source: libswordigo_v1.4.12.so.c:400561-400575 (impl)
void __thiscall
Caver::TargetFrame::SetTargetInfo(TargetFrame *this,string *param_1,int param_2,bool param_3)

{
  FUN_0066a6a8(this + 0xf8);
  *(int *)(this + 0x100) = param_2;
  this[0x104] = (TargetFrame)param_3;
                    // try { // try from 004e346c to 005e346f has its CatchHandler @ 004e347c
  UpdateInfo(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004e3b20)


// Caver::TargetFrame::UpdateInfo()
// source: libswordigo_v1.4.12.so.c:400581-400880 (impl)
// address: 0x002b392d
void __thiscall Caver::TargetFrame::UpdateInfo(TargetFrame *this)

{
  FontText *this_00;
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  undefined1 *puVar12;
  float fVar13;
  undefined1 *local_88;
  long local_80 [2];
  undefined8 local_70;
  float local_68;
  undefined4 uStack_64;
  char acStack_5c [4];
  long local_58;
  
                    // catch() { ... } // from try @ 004e346c with catch @ 004e347c
                    // try { // try from 004e3480 to 005e3487 has its CatchHandler @ 004e3490
                    // try { // try from 004e3488 to 005e3493 has its CatchHandler @ 004e3428
                    // catch() { ... } // from try @ 004e3480 with catch @ 004e3490
  lVar6 = tpidr_el0;
                    // try { // try from 004e3494 to 005e34db has its CatchHandler @ 004e3494
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e3494 with catch @ 004e3494
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e34f8 with catch @ 004e3494
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e35d8 with catch @ 004e3494
  local_58 = *(long *)(lVar6 + 0x28);
  this_00 = (FontText *)(this + 0x120);
  FontText::Clear(this_00);
  local_70 = CONCAT44(local_70._4_4_,0xffffffff);
  FontText::SetColor(this_00,(Color *)&local_70);
  FUN_00666bb8(&local_70,"Level ",&local_88);
  local_80[0] = 0;
                    // try { // try from 004e34dc to 005e34f7 has its CatchHandler @ 004e35cc
  FontText::AddText(this_00,(string *)&local_70,0.0,(Vector2 *)local_80);
                    // try { // try from 004e34f8 to 005e35cf has its CatchHandler @ 004e3494
  if ((undefined8 *)(local_70 + -0x18) == &DAT_007fd2e0) {
LAB_004e3504:
    if (this[0x104] != (TargetFrame)0x0) goto LAB_004e3520;
LAB_004e350c:
    iVar5 = *(int *)(this + 0x100) - *(int *)(this + 0xf0);
    if (4 < iVar5) goto LAB_004e3520;
    if (iVar5 < 2) {
      if (iVar5 < -2) {
        if (iVar5 < -4) {
          GameInterfaceBuilder::TextGradient(0.0,0.0,0.85,1.0);
          lVar9 = CONCAT44(uStack_64,local_68);
          if (lVar9 != 0) {
            *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
          }
          plVar11 = *(long **)(this + 0x140);
          *(long *)(this + 0x138) = local_70;
          *(long *)(this + 0x140) = lVar9;
          if ((plVar11 != (long *)0x0) &&
             (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            lVar9 = plVar11[2];
            plVar11[2] = lVar9 + -1;
            if (lVar9 + -1 == 0) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
        }
        else {
          GameInterfaceBuilder::TextGradient(0.29,1.0,0.85,1.0);
          lVar9 = CONCAT44(uStack_64,local_68);
          if (lVar9 != 0) {
            *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
          }
          plVar11 = *(long **)(this + 0x140);
          *(long *)(this + 0x138) = local_70;
          *(long *)(this + 0x140) = lVar9;
          if ((plVar11 != (long *)0x0) &&
             (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            lVar9 = plVar11[2];
            plVar11[2] = lVar9 + -1;
            if (lVar9 + -1 == 0) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
        }
      }
      else {
                    // catch() { ... } // from try @ 004e3798 with catch @ 004e37b0
                    // catch() { ... } // from try @ 004e3794 with catch @ 004e37b8
                    // try { // try from 004e37bc to 005e37c3 has its CatchHandler @ 004e37d4
                    // try { // try from 004e37c4 to 005e37d7 has its CatchHandler @ 004e3774
        GameInterfaceBuilder::TextGradient(0.17,1.0,0.85,1.0);
        lVar9 = CONCAT44(uStack_64,local_68);
        if (lVar9 != 0) {
                    // catch() { ... } // from try @ 004e37bc with catch @ 004e37d4
          *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
        }
        plVar11 = *(long **)(this + 0x140);
        *(long *)(this + 0x138) = local_70;
        *(long *)(this + 0x140) = lVar9;
        if ((plVar11 != (long *)0x0) &&
           (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          lVar9 = plVar11[2];
          plVar11[2] = lVar9 + -1;
          if (lVar9 + -1 == 0) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
    }
    else {
      GameInterfaceBuilder::TextGradient(0.11,1.0,0.85,1.0);
      lVar9 = CONCAT44(uStack_64,local_68);
      if (lVar9 != 0) {
        *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
      }
      plVar11 = *(long **)(this + 0x140);
      *(long *)(this + 0x138) = local_70;
      *(long *)(this + 0x140) = lVar9;
      if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)
         ) {
                    // catch() { ... } // from try @ 004e37c4 with catch @ 004e3774
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar9 = plVar11[2];
        plVar11[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
                    // try { // try from 004e3794 to 005e3797 has its CatchHandler @ 004e37b8
                    // try { // try from 004e3798 to 005e379f has its CatchHandler @ 004e37b0
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    plVar11 = (long *)CONCAT44(uStack_64,local_68);
    if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar9 = plVar11[2];
      plVar11[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    if (this[0x104] != (TargetFrame)0x0) goto LAB_004e35f0;
    uVar2 = *(uint *)(this + 0x100);
    uVar1 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    local_88 = &DAT_007fd2f8;
    pcVar8 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
    puVar12 = &DAT_007fd2f8;
    if ((int)uVar2 < 0) {
      pcVar8 = pcVar8 + -1;
      *pcVar8 = '-';
      puVar12 = local_88;
    }
    FUN_00669e1c(&local_88,0,*(undefined8 *)(puVar12 + -0x18),pcVar8,(long)acStack_5c - (long)pcVar8
                );
    FUN_0066a528(local_80,&local_88);
    FUN_006677d4(local_80,&DAT_006923a5,1);
    local_70 = 0;
    FontText::AddText(this_00,(string *)local_80,0.0,(Vector2 *)&local_70);
    if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_80[0] + -8);
      do {
        iVar5 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_80[0] + -0x18));
      }
    }
    puVar7 = (undefined8 *)(local_88 + -0x18);
    if (puVar7 == &DAT_007fd2e0) goto LAB_004e362c;
    piVar10 = (int *)(local_88 + -8);
    do {
      iVar5 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    piVar10 = (int *)(local_70 + -8);
    do {
      iVar5 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (0 < iVar5) goto LAB_004e3504;
    operator_delete((undefined8 *)(local_70 + -0x18));
    if (this[0x104] == (TargetFrame)0x0) goto LAB_004e350c;
LAB_004e3520:
    GameInterfaceBuilder::TextGradient(0.05,1.0,0.85,1.0);
    lVar9 = CONCAT44(uStack_64,local_68);
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    plVar11 = *(long **)(this + 0x140);
    *(long *)(this + 0x138) = local_70;
    *(long *)(this + 0x140) = lVar9;
    if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar9 = plVar11[2];
      plVar11[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    plVar11 = (long *)CONCAT44(uStack_64,local_68);
    if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar9 = plVar11[2];
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e34dc with catch @ 004e35cc
                    // try { // try from 004e35d0 to 005e35d7 has its CatchHandler @ 004e35e0
      plVar11[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // try { // try from 004e35d8 to 005e35e3 has its CatchHandler @ 004e3494
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e35d0 with catch @ 004e35e0
                    // catch() { ... } // from try @ 004e3608 with catch @ 004e35e4
                    // catch() { ... } // from try @ 004e3624 with catch @ 004e35e4
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    this[0x104] = (TargetFrame)0x1;
LAB_004e35f0:
    FUN_00666bb8(&local_70,&DAT_00692c1e,&local_88);
                    // try { // try from 004e3604 to 005e3607 has its CatchHandler @ 004e3618
    local_80[0] = 0;
                    // try { // try from 004e3608 to 005e361b has its CatchHandler @ 004e35e4
                    // catch() { ... } // from try @ 004e3604 with catch @ 004e3618
    FontText::AddText(this_00,(string *)&local_70,0.0,(Vector2 *)local_80);
                    // try { // try from 004e361c to 005e3623 has its CatchHandler @ 004e362c
    puVar7 = (undefined8 *)(local_70 + -0x18);
                    // try { // try from 004e3624 to 005e362f has its CatchHandler @ 004e35e4
    if (puVar7 == &DAT_007fd2e0) goto LAB_004e362c;
    piVar10 = (int *)(local_70 + -8);
    do {
      iVar5 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar5 < 1) {
    operator_delete(puVar7);
  }
LAB_004e362c:
                    // catch() { ... } // from try @ 004e361c with catch @ 004e362c
  local_70 = CONCAT44(local_70._4_4_,0xffffffff);
  FontText::SetColor(this_00,(Color *)&local_70);
  local_70 = 0;
  FontText::AddText(this_00,(string *)(this + 0xf8),0.0,(Vector2 *)&local_70);
  uStack_64 = *(undefined4 *)(this + 0x80);
  fVar13 = *(float *)(this + 0x168) + 60.0;
  if (*(float *)(this + 0x168) + 60.0 <= 208.0) {
    fVar13 = 208.0;
  }
  local_68 = (float)(int)(fVar13 * 0.5) + (float)(int)(fVar13 * 0.5);
  local_70 = CONCAT44(*(undefined4 *)(this + 0x78),
                      (*(float *)(this + 0x74) + *(float *)(this + 0x7c) * 0.5) - local_68 * 0.5);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_70);
  local_70 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) + 8.0,
                      (float)*(undefined8 *)(this + 0x84) + 10.0);
  FontText::Translate(this_00,(Vector2 *)&local_70);
  UpdateHealthText(this);
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::TargetFrame::SetHealth(float)



// Caver::TargetFrame::Hide()
// source: libswordigo_v1.4.12.so.c:401073-401078 (impl)
// address: 0x002b3ea7
void __thiscall Caver::TargetFrame::Hide(TargetFrame *this)

{
  this[0x10c] = (TargetFrame)0x0;
  return;
}


// Caver::TargetFrame::Update(float)
// source: libswordigo_v1.4.12.so.c:401085-401303 (impl)
// address: 0x002b3eb1
void __thiscall Caver::TargetFrame::Update(TargetFrame *this,float param_1)

{
  shared_ptr *psVar1;
  long lVar2;
  long *plVar3;
  GUIAnimation *pGVar4;
  GUIPropertyValue *pGVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 extraout_x0;
  long lVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  long *plVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined **local_b8;
  undefined8 uStack_b0;
  TargetFrame *local_a8;
  GUIAnimation *local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  undefined **local_70;
  undefined8 uStack_68;
  TargetFrame *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  fVar13 = *(float *)(this + 0xec);
  *(float *)(this + 0xec) = fVar13 + param_1;
  if (fVar13 + param_1 <= 3.0) {
    if (this[0x10c] != (TargetFrame)0x0) goto LAB_004e484c;
  }
  else {
    this[0x10c] = (TargetFrame)0x0;
  }
                    // catch() { ... } // from try @ 004e43f8 with catch @ 004e43e4
  if ((*(char *)(*(long *)(this + 0x110) + 0x130) == '\0') && (*(long *)(this + 0x300) == 0)) {
    pGVar4 = operator_new(0xc0);
                    // try { // try from 004e43f4 to 005e43f7 has its CatchHandler @ 004e4408
    GUIAnimation::GUIAnimation(pGVar4);
                    // try { // try from 004e43f8 to 005e441b has its CatchHandler @ 004e43e4
    psVar1 = (shared_ptr *)(this + 0x300);
    local_a0 = pGVar4;
                    // catch() { ... } // from try @ 004e43f4 with catch @ 004e4408
    boost::detail::shared_count::shared_count<>((shared_count *)&local_98,pGVar4);
    pGVar5 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_a0,pGVar4,pGVar4);
    pGVar4 = *(GUIAnimation **)(this + 0x300);
    *(GUIAnimation **)(this + 0x300) = local_a0;
    plVar11 = *(long **)(this + 0x308);
    *(long **)(this + 0x308) = local_98;
    local_a0 = pGVar4;
    local_98 = plVar11;
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      pGVar5 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        pGVar5 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    lVar8 = *(long *)psVar1;
    *(undefined4 *)(lVar8 + 0x30) = 2;
    pGVar5 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar5,1.0);
    *(undefined4 *)(lVar8 + 0x70) = local_a0._0_4_;
    if (local_90 != (undefined **)0x0) {
      local_90[1] = local_90[1] + 1;
    }
    plVar11 = *(long **)(lVar8 + 0x80);
    *(long **)(lVar8 + 0x78) = local_98;
    *(undefined ***)(lVar8 + 0x80) = local_90;
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      pGVar5 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        pGVar5 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    ppuVar10 = local_90;
    if ((local_90 != (undefined **)0x0) &&
       (puVar9 = local_90[1], local_90[1] = puVar9 + -1, puVar9 + -1 == (undefined *)0x0)) {
      pGVar5 = (GUIPropertyValue *)(**(code **)(*local_90 + 0x10))(local_90);
      puVar9 = ppuVar10[2];
      ppuVar10[2] = puVar9 + -1;
      if (puVar9 + -1 == (undefined *)0x0) {
        pGVar5 = (GUIPropertyValue *)(**(code **)(*ppuVar10 + 0x18))(ppuVar10);
      }
    }
    lVar8 = *(long *)psVar1;
    GUIPropertyValue::ValueWithFloat(pGVar5,0.0);
    *(undefined4 *)(lVar8 + 0x88) = local_a0._0_4_;
    if (local_90 != (undefined **)0x0) {
      local_90[1] = local_90[1] + 1;
    }
    plVar11 = *(long **)(lVar8 + 0x98);
    *(long **)(lVar8 + 0x90) = local_98;
    *(undefined ***)(lVar8 + 0x98) = local_90;
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    if ((local_90 != (undefined **)0x0) &&
       (puVar9 = local_90[1], local_90[1] = puVar9 + -1, puVar9 + -1 == (undefined *)0x0)) {
      (**(code **)(*local_90 + 0x10))(local_90);
      puVar9 = local_90[2];
      local_90[2] = puVar9 + -1;
      if (puVar9 + -1 == (undefined *)0x0) {
        (**(code **)(*local_90 + 0x18))(local_90);
      }
    }
    puVar12 = *(undefined8 **)(this + 0x300);
    *(undefined4 *)((long)puVar12 + 0x5c) = 0x3ecccccd;
    plVar11 = *(long **)(this + 0x10);
    if ((plVar11 == (long *)0x0) || (plVar11[1] == 0)) {
      local_70 = &PTR__exception_007cc4e8;
      boost::throw_exception<>((bad_weak_ptr *)&local_70);
      std::exception::~exception((exception *)&local_70);
                    // WARNING: Subroutine does not return
      FUN_006818c4(extraout_x0);
    }
    pGVar4 = *(GUIAnimation **)(this + 8);
    plVar11[1] = plVar11[1] + 2;
    uStack_68 = 0;
    local_70 = (undefined **)HideAnimationFinished;
    local_60 = this;
    uVar6 = boost::detail::function::has_empty_target(&local_70);
    if ((uVar6 & 1) == 0) {
      local_a8 = local_60;
      uStack_b0 = uStack_68;
      local_b8 = local_70;
      ppuVar10 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar10 = (undefined **)0x0;
    }
    plVar11[2] = plVar11[2] + 1;
    local_a0 = pGVar4;
    local_98 = plVar11;
    if (ppuVar10 == (undefined **)0x0) {
      local_90 = (undefined **)0x0;
    }
    else {
      local_90 = ppuVar10;
      (*(code *)*ppuVar10)(&local_b8,local_88,0);
    }
    plVar3 = local_98;
    plVar7 = (long *)puVar12[1];
    *puVar12 = local_a0;
    if (local_98 != plVar7) {
      if (local_98 != (long *)0x0) {
        local_98[2] = local_98[2] + 1;
      }
      if ((plVar7 != (long *)0x0) && (lVar8 = plVar7[2], plVar7[2] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*plVar7 + 0x18))();
      }
      puVar12[1] = plVar3;
    }
    boost::function<>::operator=((function<> *)(puVar12 + 2),(function *)&local_90);
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar8 = local_98[2], local_98[2] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_98 + 0x18))();
    }
    if ((ppuVar10 != (undefined **)0x0) && ((code *)*ppuVar10 != (code *)0x0)) {
      (*(code *)*ppuVar10)(&local_b8,&local_b8,2);
    }
    lVar8 = plVar11[1];
    plVar11[1] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    lVar8 = plVar11[1];
    plVar11[1] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    GUIView::RemoveAllAnimations((GUIView *)this);
    GUIView::AddAnimation((GUIView *)this,psVar1);
  }
LAB_004e484c:
  GUIView::Update((GUIView *)this,param_1);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::TargetFrame::HideAnimationFinished(void*, Caver::GUIEvent*)



// Caver::TargetFrame::SetFrameWidth(float)
// source: libswordigo_v1.4.12.so.c:401332-401354 (impl)
// address: 0x002b41c5
void __thiscall Caver::TargetFrame::SetFrameWidth(TargetFrame *this,float param_1)

{
  long lVar1;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_34 = *(undefined4 *)(this + 0x78);
  local_2c = *(undefined4 *)(this + 0x80);
  local_30 = (float)(int)(param_1 * 0.5) + (float)(int)(param_1 * 0.5);
  local_38 = (*(float *)(this + 0x74) + *(float *)(this + 0x7c) * 0.5) - local_30 * 0.5;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


