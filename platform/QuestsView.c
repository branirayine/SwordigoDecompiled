// Caver::QuestsView::QuestsView()
// source: libswordigo_v1.4.12.so.c:440244-440320 (impl)
// address: 0x002d0001
void __thiscall Caver::QuestsView::QuestsView(QuestsView *this)

{
  QuestsView *pQVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
                    // try { // try from 00530208 to 0063020f has its CatchHandler @ 00530218
                    // try { // try from 00530210 to 0063021f has its CatchHandler @ 00530140
                    // catch() { ... } // from try @ 00530208 with catch @ 00530218
                    // catch() { ... } // from try @ 005301dc with catch @ 0053021c
  lVar5 = tpidr_el0;
                    // try { // try from 00530220 to 00630267 has its CatchHandler @ 00530220
                    // catch(type#1 @ 00000000) { ... } // from try @ 00530220 with catch @ 00530220
                    // catch(type#1 @ 00000000) { ... } // from try @ 00530284 with catch @ 00530220
                    // catch(type#1 @ 00000000) { ... } // from try @ 005303b8 with catch @ 00530220
  local_38 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
  pQVar1 = this + 0x168;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(QuestsView **)(this + 0x148) = this + 0x138;
  *(QuestsView **)(this + 0x150) = this + 0x138;
  *(undefined ***)this = &PTR_TouchBegan_007d3600;
  *(undefined8 *)(this + 0x138) = 0;
                    // try { // try from 00530268 to 00630283 has its CatchHandler @ 005303ac
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined1 **)(this + 0xf0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)pQVar1 = 0;
  *(QuestsView **)(this + 0x178) = pQVar1;
  *(QuestsView **)(this + 0x180) = pQVar1;
  *(undefined8 *)(this + 0x188) = 0;
                    // try { // try from 00530284 to 006303af has its CatchHandler @ 00530220
  FUN_00666bb8(local_48,"QUESTS",auStack_50);
  FUN_0066a6a8(this + 0xf0,local_48);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar2 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00530c20)


// Caver::QuestsView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:440334-441081 (impl)
// address: 0x002d0121
void __thiscall Caver::QuestsView::InitWithGameState(QuestsView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  LabelGroup *pLVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  GUIScrollView *this_00;
  long *plVar8;
  undefined8 *puVar9;
  GUIFrameView *pGVar10;
  long lVar11;
  new_allocator<> *this_01;
  long lVar12;
  code *pcVar13;
  GUILabel *pGVar14;
  int *piVar15;
  long lVar16;
  uint uVar17;
  GUILabel GVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
  long lVar24;
  GameState *this_02;
  long *plVar25;
  string *psVar26;
  long lVar27;
  GUILabel *local_120;
  long *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  long local_108;
  long local_100;
  GUILabel *local_f8;
  long *local_f0;
  undefined8 local_e8;
  long *plStack_e0;
  long *local_d8;
  GUILabel *pGStack_d0;
  long *local_c8;
  GUILabel *pGStack_c0;
  long *local_b8;
  GUILabel *local_b0;
  long *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  GUILabel *local_98;
  long *local_90;
  long local_88 [2];
  long local_78;
  
                    // try { // try from 005304b8 to 006304bf has its CatchHandler @ 005304c8
                    // try { // try from 005304c0 to 006304cb has its CatchHandler @ 005303c4
                    // catch() { ... } // from try @ 005304b8 with catch @ 005304c8
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar12 = *(long *)(param_1 + 8);
  if (lVar12 != 0) {
    *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + 1;
  }
  plVar23 = *(long **)(this + 0x100);
  *(undefined8 *)(this + 0xf8) = uVar1;
  *(long *)(this + 0x100) = lVar12;
  if ((plVar23 != (long *)0x0) && (lVar12 = plVar23[1], plVar23[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar23 + 0x10))(plVar23);
    lVar12 = plVar23[2];
    plVar23[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar23 + 0x18))(plVar23);
    }
  }
  this_00 = operator_new(0x1f0);
  GUIScrollView::GUIScrollView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e8,this_00);
  uVar1 = *(undefined8 *)(this + 0x108);
  plVar23 = *(long **)(this + 0x110);
  *(GUILabel **)(this + 0x108) = local_e8;
  *(long **)(this + 0x110) = plStack_e0;
  if ((plVar23 != (long *)0x0) && (lVar12 = plVar23[1], plVar23[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    local_e8 = (GUILabel *)uVar1;
    plStack_e0 = plVar23;
    (**(code **)(*plVar23 + 0x10))(plVar23);
    lVar12 = plVar23[2];
    plVar23[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar23 + 0x18))(plVar23);
    }
  }
  local_e8 = *(GUILabel **)(this + 0x108);
  pcVar13 = *(code **)(*(long *)this + 0x60);
  plStack_e0 = *(long **)(this + 0x110);
  if (plStack_e0 != (long *)0x0) {
    plStack_e0[1] = plStack_e0[1] + 1;
  }
  (*pcVar13)(this,&local_e8);
  plVar23 = plStack_e0;
                    // catch() { ... } // from try @ 00530624 with catch @ 00530610
  if ((plStack_e0 != (long *)0x0) &&
     (lVar12 = plStack_e0[1], plStack_e0[1] = lVar12 + -1, lVar12 + -1 == 0)) {
                    // try { // try from 00530620 to 00630623 has its CatchHandler @ 00530634
                    // try { // try from 00530624 to 00630647 has its CatchHandler @ 00530610
    (**(code **)(*plStack_e0 + 0x10))(plStack_e0);
    lVar12 = plVar23[2];
    plVar23[2] = lVar12 + -1;
                    // catch() { ... } // from try @ 00530620 with catch @ 00530634
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar23 + 0x18))(plVar23);
    }
  }
  GameState::GetAllCompletedQuests(*(GameState **)(this + 0xf8),(vector *)(this + 0x118));
  GameState::GetAllQuestsInProgress(*(GameState **)(this + 0xf8),(vector *)(this + 0x118));
  plVar23 = *(long **)(this + 0x118);
  plVar25 = *(long **)(this + 0x120);
  if (plVar23 != plVar25) {
    do {
      lVar12 = *plVar23;
      psVar26 = (string *)**(undefined8 **)(this + 0xf8);
      FUN_0066a528(&local_98,lVar12);
      GameData::QuestForName(psVar26);
      if (local_98 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
        pGVar14 = local_98 + -8;
        do {
          iVar3 = *(int *)pGVar14;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
          if (bVar6) {
            *(int *)pGVar14 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          operator_delete(local_98 + -0x18);
        }
      }
      if (local_e8 != (GUILabel *)0x0) {
        FUN_0066a528(local_88,local_e8 + 0x10);
        plVar8 = (long *)(local_88[0] + -0x18);
        lVar27 = *plVar8;
        if (plVar8 != &DAT_007fd2e0) {
          piVar15 = (int *)(local_88[0] + -8);
          do {
            iVar3 = *piVar15;
            cVar4 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar6) {
              *piVar15 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 < 1) {
            operator_delete(plVar8);
          }
        }
        if (lVar27 != 0) {
          FUN_0066a528(&local_f8,local_e8 + 0x10);
          FUN_0035a030(&local_b0,"Quest: ",&local_f8);
          local_9c = 0xffffffff;
          local_a0 = 0xff000000;
          GameInterfaceBuilder::NormalLabel
                    ((GameInterfaceBuilder *)&local_98,&local_b0,&local_9c,&local_a0);
          if (local_b0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
            pGVar14 = local_b0 + -8;
            do {
              iVar3 = *(int *)pGVar14;
              cVar4 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
              if (bVar6) {
                *(int *)pGVar14 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 < 1) {
              operator_delete(local_b0 + -0x18);
            }
          }
          if (local_f8 + -0x18 == (GUILabel *)&DAT_007fd2e0) {
LAB_005308c8:
            cVar4 = *(char *)(lVar12 + 8);
            pGVar14 = local_98;
          }
          else {
            pGVar14 = local_f8 + -8;
            do {
              iVar3 = *(int *)pGVar14;
              cVar4 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
              if (bVar6) {
                *(int *)pGVar14 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (0 < iVar3) goto LAB_005308c8;
            operator_delete(local_f8 + -0x18);
            cVar4 = *(char *)(lVar12 + 8);
            pGVar14 = local_98;
          }
          local_98 = pGVar14;
          if (cVar4 != '\0') {
            uVar17 = (uint)((float)(byte)pGVar14[0x108] * 0.4);
            uVar19 = (uint)((float)(byte)pGVar14[0x109] * 0.4);
            uVar21 = (uint)((float)(byte)pGVar14[0x10a] * 0.4);
            if (0xfe < (int)uVar17) {
              uVar17 = 0xff;
            }
            if (0xfe < (int)uVar19) {
              uVar19 = 0xff;
            }
            if (0xfe < (int)uVar21) {
              uVar21 = 0xff;
            }
            if ((((pGVar14[0x10b] != (GUILabel)0xff) ||
                 ((uint)(byte)pGVar14[0x108] != (uVar17 & 0xff))) ||
                ((uint)(byte)pGVar14[0x109] != (uVar19 & 0xff))) ||
               ((uint)(byte)pGVar14[0x10a] != (uVar21 & 0xff))) {
              plVar8 = *(long **)(pGVar14 + 0x118);
              *(uint *)(pGVar14 + 0x108) =
                   uVar17 & 0xff | (uVar19 & 0xff) << 8 | uVar21 << 0x10 | 0xff000000;
              *(undefined8 *)(pGVar14 + 0x110) = 0;
              *(undefined8 *)(pGVar14 + 0x118) = 0;
              if ((plVar8 != (long *)0x0) &&
                 (lVar27 = plVar8[1], plVar8[1] = lVar27 + -1, lVar27 + -1 == 0)) {
                (**(code **)(*plVar8 + 0x10))(plVar8);
                lVar27 = plVar8[2];
                plVar8[2] = lVar27 + -1;
                if (lVar27 + -1 == 0) {
                  (**(code **)(*plVar8 + 0x18))(plVar8);
                }
              }
              GUILabel::UpdateText(pGVar14);
            }
          }
          plVar8 = *(long **)(this + 0x108);
          pcVar13 = *(code **)(*plVar8 + 0x60);
          local_b0 = local_98;
          local_a8 = local_90;
          if (local_90 != (long *)0x0) {
            local_90[1] = local_90[1] + 1;
          }
          (*pcVar13)(plVar8,&local_b0);
          plVar8 = local_a8;
          if ((local_a8 != (long *)0x0) &&
             (lVar27 = local_a8[1], local_a8[1] = lVar27 + -1, lVar27 + -1 == 0)) {
            (**(code **)(*local_a8 + 0x10))(local_a8);
            lVar27 = plVar8[2];
            plVar8[2] = lVar27 + -1;
            if (lVar27 + -1 == 0) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
          FUN_0066a528(&local_b0,lVar12);
          puVar9 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0x160),(string *)&local_b0)
          ;
          if (local_90 != (long *)0x0) {
            local_90[1] = local_90[1] + 1;
          }
          plVar8 = (long *)puVar9[1];
          *puVar9 = local_98;
          puVar9[1] = local_90;
          if ((plVar8 != (long *)0x0) &&
             (lVar12 = plVar8[1], plVar8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = plVar8[2];
            plVar8[2] = lVar12 + -1;
            if (lVar12 + -1 == 0) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
          plVar8 = local_90;
          if (local_b0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
            pGVar14 = local_b0 + -8;
            do {
              iVar3 = *(int *)pGVar14;
              cVar4 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
              if (bVar6) {
                *(int *)pGVar14 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar3 < 1) {
              operator_delete(local_b0 + -0x18);
              plVar8 = local_90;
            }
          }
          local_90 = plVar8;
          if ((plVar8 != (long *)0x0) &&
             (lVar12 = plVar8[1], plVar8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = plVar8[2];
            plVar8[2] = lVar12 + -1;
            if (lVar12 + -1 == 0) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
        }
      }
      plVar8 = plStack_e0;
      if ((plStack_e0 != (long *)0x0) &&
         (lVar12 = plStack_e0[1], plStack_e0[1] = lVar12 + -1, lVar12 + -1 == 0)) {
        (**(code **)(*plStack_e0 + 0x10))(plStack_e0);
        lVar12 = plVar8[2];
        plVar8[2] = lVar12 + -1;
        if (lVar12 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      plVar23 = plVar23 + 1;
    } while (plVar23 != plVar25);
  }
  if (0 < (int)((ulong)(*(long *)(*(long *)param_1 + 0x1b8) - *(long *)(*(long *)param_1 + 0x1b0))
               >> 4)) {
    lVar12 = 0;
    do {
      pGVar10 = operator_new(0x110);
      GUIFrameView::GUIFrameView(pGVar10);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_98,pGVar10);
      pGVar14 = local_98;
      psVar26 = (string *)TextureLibrary::sharedLibrary();
      FUN_00666bb8(&local_b0,"textbubble_border",&local_120);
      TextureLibrary::TextureForName(psVar26,SUB81(&local_b0,0));
      GUIFrameView::SetFrameTexture((GUIFrameView *)pGVar14,(intrusive_ptr *)&local_e8,false);
      if ((local_e8 != (GUILabel *)0x0) &&
         (iVar3 = *(int *)(local_e8 + 8), *(int *)(local_e8 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)(*(long *)local_e8 + 8))();
      }
      if (local_b0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
        pGVar14 = local_b0 + -8;
        do {
          iVar3 = *(int *)pGVar14;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
          if (bVar6) {
            *(int *)pGVar14 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          operator_delete(local_b0 + -0x18);
        }
      }
      plVar23 = *(long **)(this + 0x108);
      pcVar13 = *(code **)(*plVar23 + 0x60);
      local_e8 = local_98;
      plStack_e0 = local_90;
      if (local_90 != (long *)0x0) {
        local_90[1] = local_90[1] + 1;
      }
      (*pcVar13)(plVar23,&local_e8);
      plVar23 = plStack_e0;
      if ((plStack_e0 != (long *)0x0) &&
         (lVar27 = plStack_e0[1], plStack_e0[1] = lVar27 + -1, lVar27 + -1 == 0)) {
        (**(code **)(*plStack_e0 + 0x10))(plStack_e0);
        lVar27 = plVar23[2];
        plVar23[2] = lVar27 + -1;
        if (lVar27 + -1 == 0) {
          (**(code **)(*plVar23 + 0x18))(plVar23);
        }
      }
      pGVar10 = operator_new(0x110);
      GUIFrameView::GUIFrameView(pGVar10);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,pGVar10);
      pGVar14 = local_b0;
      psVar26 = (string *)TextureLibrary::sharedLibrary();
      FUN_00666bb8(&local_f8,"textbubble_peg",&local_100);
      TextureLibrary::TextureForName(psVar26,SUB81(&local_f8,0));
      GUIFrameView::SetFrameTexture((GUIFrameView *)pGVar14,(intrusive_ptr *)&local_e8,true);
      if ((local_e8 != (GUILabel *)0x0) &&
         (iVar3 = *(int *)(local_e8 + 8), *(int *)(local_e8 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)(*(long *)local_e8 + 8))();
      }
      if (local_f8 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
        pGVar14 = local_f8 + -8;
        do {
          iVar3 = *(int *)pGVar14;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
          if (bVar6) {
            *(int *)pGVar14 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          operator_delete(local_f8 + -0x18);
        }
      }
      plVar23 = *(long **)(local_b0 + 0x100);
      if (plVar23 != (long *)0x0) {
        *(int *)(plVar23 + 1) = (int)plVar23[1] + 1;
      }
      plStack_e0 = *(long **)((long)plVar23 + 0x54);
      local_e8 = (GUILabel *)0x0;
      GUIView::SetFrame((GUIView *)local_b0,(Rectangle *)&local_e8);
      iVar3 = (int)plVar23[1] + -1;
      *(int *)(plVar23 + 1) = iVar3;
      if (iVar3 == 0) {
        (**(code **)(*plVar23 + 8))(plVar23);
      }
      pcVar13 = *(code **)(*(long *)local_98 + 0x60);
      local_e8 = local_b0;
      plStack_e0 = local_a8;
      if (local_a8 != (long *)0x0) {
        local_a8[1] = local_a8[1] + 1;
      }
      (*pcVar13)(local_98,&local_e8);
      plVar23 = plStack_e0;
      if ((plStack_e0 != (long *)0x0) &&
         (lVar27 = plStack_e0[1], plStack_e0[1] = lVar27 + -1, lVar27 + -1 == 0)) {
        (**(code **)(*plStack_e0 + 0x10))(plStack_e0);
        lVar27 = plVar23[2];
        plVar23[2] = lVar27 + -1;
        if (lVar27 + -1 == 0) {
          (**(code **)(*plVar23 + 0x18))(plVar23);
        }
      }
      this_02 = *(GameState **)param_1;
      plVar23 = (long *)(*(long *)(this_02 + 0x1b0) + lVar12 * 0x10);
      lVar27 = *plVar23;
      plVar23 = (long *)plVar23[1];
      if (plVar23 != (long *)0x0) {
        plVar23[1] = plVar23[1] + 1;
      }
      FUN_0066a528(&local_e8,lVar27);
      lVar11 = GameState::StateForQuestWithName(this_02,(string *)&local_e8);
      if (local_e8 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
        pGVar14 = local_e8 + -8;
        do {
          iVar3 = *(int *)pGVar14;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
          if (bVar6) {
            *(int *)pGVar14 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          operator_delete(local_e8 + -0x18);
        }
      }
      if (lVar11 != 0) {
        cVar4 = *(char *)(lVar11 + 8);
        local_e8._4_4_ = (undefined4)((ulong)local_e8 >> 0x20);
        if (cVar4 == '\0') {
          local_e8 = (GUILabel *)CONCAT44(local_e8._4_4_,0xffcccccc);
          GUIFrameView::SetFrameColor((GUIFrameView *)local_98,(Color *)&local_e8);
          GUIFrameView::SetFrameColor((GUIFrameView *)local_b0,(Color *)&local_e8);
        }
        else {
          local_e8 = (GUILabel *)CONCAT44(local_e8._4_4_,0xff4c4c4c);
          GUIFrameView::SetFrameColor((GUIFrameView *)local_98,(Color *)&local_e8);
          GUIFrameView::SetFrameColor((GUIFrameView *)local_b0,(Color *)&local_e8);
        }
        local_d8 = (long *)0x0;
        plStack_e0 = (long *)0x0;
        local_e8 = (GUILabel *)0x0;
        if (local_90 != (long *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
        pGStack_d0 = local_98;
        local_c8 = local_90;
        if (local_a8 != (long *)0x0) {
          local_a8[1] = local_a8[1] + 1;
        }
        pGStack_c0 = local_b0;
        local_b8 = local_a8;
        lVar16 = *(long *)(lVar27 + 8);
                    // catch() { ... } // from try @ 00531008 with catch @ 00530fd8
        if (0 < (int)((ulong)(*(long *)(lVar27 + 0x10) - lVar16) >> 3)) {
          lVar24 = 0;
          do {
                    // try { // try from 005310c8 to 006310cb has its CatchHandler @ 005310d8
            FUN_0066a528(&local_108,lVar16 + lVar24 * 8);
                    // catch() { ... } // from try @ 005310c8 with catch @ 005310d8
                    // try { // try from 005310dc to 006310e3 has its CatchHandler @ 005310ec
                    // try { // try from 005310e4 to 006310ef has its CatchHandler @ 00531088
            FUN_0035a030(&local_100,"\'",&local_108);
                    // catch() { ... } // from try @ 005310dc with catch @ 005310ec
                    // try { // try from 005310f0 to 0063119b has its CatchHandler @ 005310f0
                    // catch() { ... } // from try @ 005310f0 with catch @ 005310f0
                    // catch() { ... } // from try @ 005311a0 with catch @ 005310f0
                    // catch() { ... } // from try @ 00531244 with catch @ 005310f0
                    // catch() { ... } // from try @ 005312a4 with catch @ 005310f0
                    // catch() { ... } // from try @ 00531300 with catch @ 005310f0
            FUN_0066a528(&local_120,&local_100);
            FUN_006677d4(&local_120,"\'",1);
            local_10c = 0xffffffff;
            local_110 = 0xff000000;
            GameInterfaceBuilder::NormalLabel
                      ((GameInterfaceBuilder *)&local_f8,&local_120,&local_10c,&local_110);
            if (local_120 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
              pGVar14 = local_120 + -8;
                    // try { // try from 00531008 to 0063102f has its CatchHandler @ 00530fd8
              do {
                iVar3 = *(int *)pGVar14;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
                if (bVar6) {
                  *(int *)pGVar14 = iVar3 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar3 < 1) {
                operator_delete(local_120 + -0x18);
              }
            }
            if ((undefined8 *)(local_100 + -0x18) != &DAT_007fd2e0) {
              piVar15 = (int *)(local_100 + -8);
                    // catch() { ... } // from try @ 00530ff4 with catch @ 0053102c
              do {
                iVar3 = *piVar15;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                if (bVar6) {
                  *piVar15 = iVar3 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar3 < 1) {
                operator_delete((undefined8 *)(local_100 + -0x18));
              }
            }
            if ((undefined8 *)(local_108 + -0x18) != &DAT_007fd2e0) {
              piVar15 = (int *)(local_108 + -8);
              do {
                iVar3 = *piVar15;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                if (bVar6) {
                  *piVar15 = iVar3 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar3 < 1) {
                operator_delete((undefined8 *)(local_108 + -0x18));
              }
            }
            local_f8[0x138] = (GUILabel)0x1;
            GUILabel::UpdateText(local_f8);
            pGVar14 = local_f8;
                    // try { // try from 0053119c to 0063119f has its CatchHandler @ 005312e0
                    // try { // try from 005311a0 to 0063123f has its CatchHandler @ 005310f0
            if ((((local_f8[0x108] == (GUILabel)0xff) && (local_f8[0x109] == (GUILabel)0xdc)) &&
                (local_f8[0x10a] == (GUILabel)0xaf)) && (local_f8[0x10b] == (GUILabel)0xff)) {
              uVar19 = 0xdc;
              uVar17 = 0xaf;
              GVar18 = (GUILabel)0xff;
                    // try { // try from 00530ff4 to 00631007 has its CatchHandler @ 0053102c
            }
            else {
              plVar25 = *(long **)(local_f8 + 0x118);
              *(undefined4 *)(local_f8 + 0x108) = 0xffafdcff;
              *(undefined8 *)(local_f8 + 0x110) = 0;
              *(undefined8 *)(local_f8 + 0x118) = 0;
              if ((plVar25 != (long *)0x0) &&
                 (lVar16 = plVar25[1], plVar25[1] = lVar16 + -1, lVar16 + -1 == 0)) {
                (**(code **)(*plVar25 + 0x10))(plVar25);
                lVar16 = plVar25[2];
                plVar25[2] = lVar16 + -1;
                if (lVar16 + -1 == 0) {
                  (**(code **)(*plVar25 + 0x18))(plVar25);
                }
              }
              GUILabel::UpdateText(pGVar14);
              uVar19 = (uint)(byte)local_f8[0x109];
              uVar17 = (uint)(byte)local_f8[0x10a];
              GVar18 = local_f8[0x10b];
              pGVar14 = local_f8;
            }
            local_f8 = pGVar14;
            if (cVar4 != '\0') {
              uVar20 = (uint)((float)uVar19 * 0.4);
              uVar22 = (uint)((float)uVar17 * 0.4);
                    // try { // try from 00531240 to 00631243 has its CatchHandler @ 005312dc
              uVar21 = (uint)((float)(byte)pGVar14[0x108] * 0.4);
                    // try { // try from 00531244 to 00631287 has its CatchHandler @ 005310f0
              if (0xfe < (int)uVar21) {
                uVar21 = 0xff;
              }
              if (0xfe < (int)uVar20) {
                uVar20 = 0xff;
              }
              if (0xfe < (int)uVar22) {
                uVar22 = 0xff;
              }
              if (((GVar18 != (GUILabel)0xff) || (uVar17 != (uVar22 & 0xff))) ||
                 ((uVar19 != (uVar20 & 0xff) || ((uint)(byte)pGVar14[0x108] != (uVar21 & 0xff))))) {
                plVar25 = *(long **)(pGVar14 + 0x118);
                    // try { // try from 00531288 to 006312a3 has its CatchHandler @ 005312f4
                *(uint *)(pGVar14 + 0x108) =
                     uVar21 & 0xff | (uVar20 & 0xff) << 8 | uVar22 << 0x10 | 0xff000000;
                *(undefined8 *)(pGVar14 + 0x110) = 0;
                *(undefined8 *)(pGVar14 + 0x118) = 0;
                    // try { // try from 005312a4 to 006312f7 has its CatchHandler @ 005310f0
                if ((plVar25 != (long *)0x0) &&
                   (lVar16 = plVar25[1], plVar25[1] = lVar16 + -1, lVar16 + -1 == 0)) {
                  (**(code **)(*plVar25 + 0x10))(plVar25);
                  lVar16 = plVar25[2];
                  plVar25[2] = lVar16 + -1;
                  if (lVar16 + -1 == 0) {
                    (**(code **)(*plVar25 + 0x18))(plVar25);
                  }
                }
                    // catch() { ... } // from try @ 00531240 with catch @ 005312dc
                    // catch() { ... } // from try @ 0053119c with catch @ 005312e0
                GUILabel::UpdateText(pGVar14);
              }
            }
            if (plStack_e0 == local_d8) {
              std::vector<>::_M_insert_aux((vector<> *)&local_e8,plStack_e0,&local_f8);
            }
            else {
                    // catch() { ... } // from try @ 00531288 with catch @ 005312f4
              *plStack_e0 = (long)local_f8;
                    // try { // try from 005312f8 to 006312ff has its CatchHandler @ 00531308
              plStack_e0[1] = (long)local_f0;
                    // try { // try from 00531300 to 0063130b has its CatchHandler @ 005310f0
              if (local_f0 != (long *)0x0) {
                    // catch() { ... } // from try @ 005312f8 with catch @ 00531308
                    // catch() { ... } // from try @ 00531330 with catch @ 0053130c
                    // catch() { ... } // from try @ 0053134c with catch @ 0053130c
                local_f0[1] = local_f0[1] + 1;
              }
              plStack_e0 = plStack_e0 + 2;
            }
                    // try { // try from 0053132c to 0063132f has its CatchHandler @ 00531340
                    // try { // try from 00531330 to 00631343 has its CatchHandler @ 0053130c
            pcVar13 = *(code **)(*(long *)local_98 + 0x60);
            local_120 = local_f8;
            local_118 = local_f0;
            if (local_f0 != (long *)0x0) {
                    // catch() { ... } // from try @ 0053132c with catch @ 00531340
                    // try { // try from 00531344 to 0063134b has its CatchHandler @ 00531354
              local_f0[1] = local_f0[1] + 1;
            }
                    // try { // try from 0053134c to 00631357 has its CatchHandler @ 0053130c
            (*pcVar13)(local_98,&local_120);
            plVar25 = local_118;
                    // catch() { ... } // from try @ 00531344 with catch @ 00531354
            if ((local_118 != (long *)0x0) &&
               (lVar16 = local_118[1], local_118[1] = lVar16 + -1, lVar16 + -1 == 0)) {
              (**(code **)(*local_118 + 0x10))(local_118);
              lVar16 = plVar25[2];
              plVar25[2] = lVar16 + -1;
              if (lVar16 + -1 == 0) {
                (**(code **)(*plVar25 + 0x18))(plVar25);
              }
            }
            plVar25 = local_f0;
            if ((local_f0 != (long *)0x0) &&
               (lVar16 = local_f0[1], local_f0[1] = lVar16 + -1, lVar16 + -1 == 0)) {
              (**(code **)(*local_f0 + 0x10))(local_f0);
              lVar16 = plVar25[2];
              plVar25[2] = lVar16 + -1;
              if (lVar16 + -1 == 0) {
                (**(code **)(*plVar25 + 0x18))(plVar25);
              }
            }
            lVar16 = *(long *)(lVar27 + 8);
            lVar24 = lVar24 + 1;
          } while (lVar24 < (int)((ulong)(*(long *)(lVar27 + 0x10) - lVar16) >> 3));
        }
        FUN_0066a528(&local_f8,lVar11);
        this_01 = (new_allocator<> *)
                  std::map<>::operator[]((map<> *)(this + 0x130),(string *)&local_f8);
        pLVar2 = *(LabelGroup **)(this_01 + 8);
        if (pLVar2 == *(LabelGroup **)(this_01 + 0x10)) {
          std::vector<>::_M_insert_aux((vector<> *)this_01,pLVar2,&local_e8);
        }
        else {
          __gnu_cxx::new_allocator<>::construct(this_01,pLVar2,(LabelGroup *)&local_e8);
          *(long *)(this_01 + 8) = *(long *)(this_01 + 8) + 0x38;
        }
        if (local_f8 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
          pGVar14 = local_f8 + -8;
          do {
            iVar3 = *(int *)pGVar14;
            cVar4 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pGVar14,0x10);
            if (bVar6) {
              *(int *)pGVar14 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 < 1) {
            operator_delete(local_f8 + -0x18);
          }
        }
        LabelGroup::~LabelGroup((LabelGroup *)&local_e8);
      }
      if ((plVar23 != (long *)0x0) &&
         (lVar27 = plVar23[1], plVar23[1] = lVar27 + -1, lVar27 + -1 == 0)) {
        (**(code **)(*plVar23 + 0x10))(plVar23);
        lVar27 = plVar23[2];
        plVar23[2] = lVar27 + -1;
        if (lVar27 + -1 == 0) {
          (**(code **)(*plVar23 + 0x18))(plVar23);
        }
      }
      plVar23 = local_a8;
      if ((local_a8 != (long *)0x0) &&
         (lVar27 = local_a8[1], local_a8[1] = lVar27 + -1, lVar27 + -1 == 0)) {
                    // catch() { ... } // from try @ 00531530 with catch @ 005314e0
        (**(code **)(*local_a8 + 0x10))(local_a8);
        lVar27 = plVar23[2];
        plVar23[2] = lVar27 + -1;
        if (lVar27 + -1 == 0) {
                    // try { // try from 00531500 to 00631503 has its CatchHandler @ 00531524
                    // try { // try from 00531504 to 0063150b has its CatchHandler @ 0053151c
          (**(code **)(*plVar23 + 0x18))(plVar23);
        }
      }
      plVar23 = local_90;
                    // catch() { ... } // from try @ 00531504 with catch @ 0053151c
      if ((local_90 != (long *)0x0) &&
         (lVar27 = local_90[1], local_90[1] = lVar27 + -1, lVar27 + -1 == 0)) {
                    // catch() { ... } // from try @ 00531500 with catch @ 00531524
                    // try { // try from 00531528 to 0063152f has its CatchHandler @ 00531540
                    // try { // try from 00531530 to 00631543 has its CatchHandler @ 005314e0
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar27 = plVar23[2];
        plVar23[2] = lVar27 + -1;
                    // catch() { ... } // from try @ 00531528 with catch @ 00531540
        if (lVar27 + -1 == 0) {
          (**(code **)(*plVar23 + 0x18))(plVar23);
        }
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 < (int)((ulong)(*(long *)(*(long *)param_1 + 0x1b8) -
                                   *(long *)(*(long *)param_1 + 0x1b0)) >> 4));
  }
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00532188)


// Caver::QuestsView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:441493-441788 (impl)
// address: 0x002d0b8d
void __thiscall Caver::QuestsView::LayoutSubviews(QuestsView *this)

{
  int iVar1;
  GUIView *pGVar2;
  GUIView *this_00;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined4 uVar7;
  char cVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  int *piVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  code *pcVar21;
  bool bVar22;
  GUIView *this_01;
  long *plVar23;
  float fVar24;
  float fVar25;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_108;
  float local_100;
  float fStack_fc;
  undefined4 local_f4;
  float local_f0;
  float local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float local_b8;
  float local_b0;
  long local_a8;
  
                    // try { // try from 00532a34 to 00632a37 has its CatchHandler @ 00532aa0
                    // try { // try from 00532a38 to 00632ab7 has its CatchHandler @ 00532928
  lVar9 = tpidr_el0;
  local_a8 = *(long *)(lVar9 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  fVar24 = *(float *)(this + 0x84);
  uVar7 = *(undefined4 *)(this + 0x90);
  GUIView::safeBounds();
  local_d0 = 0;
  uStack_c8 = CONCAT44(uVar7,(local_b8 + local_b0) - fVar24);
  GUIView::SetFrame(*(GUIView **)(this + 0x108),(Rectangle *)&local_d0);
  plVar12 = *(long **)(this + 0x108);
                    // catch() { ... } // from try @ 00532a34 with catch @ 00532aa0
  local_d0 = 0;
  uStack_c8 = (ulong)*(uint *)((long)plVar12 + 0x8c);
  (**(code **)(*plVar12 + 0x130))(plVar12,&local_d0);
  puVar18 = *(undefined8 **)(this + 0x118);
  puVar3 = *(undefined8 **)(this + 0x120);
                    // catch() { ... } // from try @ 00532990 with catch @ 00532ab4
  if (puVar18 != puVar3) {
                    // try { // try from 00532ab8 to 00632abf has its CatchHandler @ 00532ac8
    fVar24 = -50.0;
                    // try { // try from 00532ac0 to 00632acb has its CatchHandler @ 00532928
                    // catch() { ... } // from try @ 00532ab8 with catch @ 00532ac8
                    // catch() { ... } // from try @ 00532b14 with catch @ 00532acc
                    // catch() { ... } // from try @ 00532b30 with catch @ 00532acc
    do {
      uVar20 = *puVar18;
      FUN_0066a528(&local_d0,uVar20);
                    // try { // try from 00532bac to 00632baf has its CatchHandler @ 00532bc8
                    // try { // try from 00532bb0 to 00632bb7 has its CatchHandler @ 00532bdc
      puVar13 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0x160),(string *)&local_d0);
      pGVar2 = (GUIView *)*puVar13;
      plVar12 = (long *)puVar13[1];
      if (plVar12 != (long *)0x0) {
        plVar12[1] = plVar12[1] + 1;
      }
                    // catch() { ... } // from try @ 00532bac with catch @ 00532bc8
                    // try { // try from 00532bcc to 00632bd3 has its CatchHandler @ 00532bd8
                    // try { // try from 00532bd4 to 00632bef has its CatchHandler @ 00532b68
      if ((undefined8 *)(local_d0 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00532b10 to 00632b13 has its CatchHandler @ 00532b24
                    // try { // try from 00532b14 to 00632b27 has its CatchHandler @ 00532acc
        piVar15 = (int *)(local_d0 + -8);
        do {
          iVar1 = *piVar15;
                    // catch() { ... } // from try @ 00532b10 with catch @ 00532b24
          cVar8 = '\x01';
          bVar22 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar22) {
            *piVar15 = iVar1 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
                    // try { // try from 00532b28 to 00632b2f has its CatchHandler @ 00532b38
        } while (cVar8 != '\0');
        if (iVar1 < 1) {
                    // catch() { ... } // from try @ 00532bd4 with catch @ 00532b68
          operator_delete((undefined8 *)(local_d0 + -0x18));
        }
      }
      if (pGVar2 != (GUIView *)0x0) {
                    // catch() { ... } // from try @ 00532bb0 with catch @ 00532bdc
        fVar24 = fVar24 - (*(float *)(*(long *)(pGVar2 + 0xf0) + 0x48) + 5.0);
        local_d0 = CONCAT44(fVar24,0x42200000);
        uStack_c8 = CONCAT44(*(float *)(*(long *)(pGVar2 + 0xf0) + 0x48),
                             *(float *)(*(long *)(this + 0x108) + 0x8c) + -50.0);
        GUIView::SetFrame(pGVar2,(Rectangle *)&local_d0);
        uStack_c8 = *(ulong *)(*(long *)(this + 0x108) + 0xf4);
        local_d0 = *(long *)(*(long *)(this + 0x108) + 0xec);
        Rectangle::ExpandToincludeRectangle((Rectangle *)&local_d0,(Rectangle *)(pGVar2 + 0x74));
        (**(code **)(**(long **)(this + 0x108) + 0x130))(*(long **)(this + 0x108),&local_d0);
        FUN_0066a528(&local_e0,uVar20);
        plVar14 = (long *)std::map<>::operator[]((map<> *)(this + 0x130),(string *)&local_e0);
        if ((undefined8 *)(local_e0 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00532b30 to 00632b3b has its CatchHandler @ 00532acc
                    // catch() { ... } // from try @ 00532b28 with catch @ 00532b38
          piVar15 = (int *)(local_e0 + -8);
          do {
            iVar1 = *piVar15;
            cVar8 = '\x01';
            bVar22 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar22) {
              *piVar15 = iVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar1 < 1) {
            operator_delete((undefined8 *)(local_e0 + -0x18));
          }
        }
                    // try { // try from 00532c6c to 00632ec3 has its CatchHandler @ 00532c6c
                    // catch() { ... } // from try @ 00532c6c with catch @ 00532c6c
                    // catch() { ... } // from try @ 00532ec8 with catch @ 00532c6c
        plVar23 = (long *)*plVar14;
        plVar14 = (long *)plVar14[1];
        fVar24 = fVar24 + -8.0;
        if (plVar23 != plVar14) {
          bVar22 = false;
          do {
            pGVar2 = (GUIView *)plVar23[3];
            plVar4 = (long *)plVar23[4];
            if (plVar4 != (long *)0x0) {
              plVar4[1] = plVar4[1] + 1;
            }
            this_00 = (GUIView *)plVar23[5];
            plVar5 = (long *)plVar23[6];
            if (plVar5 != (long *)0x0) {
              plVar5[1] = plVar5[1] + 1;
            }
            plVar17 = (long *)*plVar23;
            plVar6 = (long *)plVar23[1];
            if (plVar17 != plVar6) {
              fVar25 = 0.0;
              bVar19 = true;
              do {
                local_e0 = 0;
                uStack_d8 = CONCAT44(*(undefined4 *)(*(long *)((GUIView *)*plVar17 + 0xf0) + 0x48),
                                     *(float *)(*(long *)(this + 0x108) + 0xf4) + -120.0);
                GUIView::SetFrame((GUIView *)*plVar17,(Rectangle *)&local_e0);
                this_01 = (GUIView *)*plVar17;
                GUILabel::TextSize();
                fVar11 = local_e4;
                GUILabel::TextSize();
                fVar10 = local_f0;
                GUILabel::TextSize();
                local_e0 = (ulong)(uint)(fVar25 - fVar11) << 0x20;
                uStack_d8 = CONCAT44(local_f4,fVar10 + 4.0);
                GUIView::SetFrame(this_01,(Rectangle *)&local_e0);
                lVar16 = *plVar17;
                fVar25 = *(float *)(lVar16 + 0x78);
                if (bVar19) {
                  pcVar21 = *(code **)(*(long *)pGVar2 + 0xf8);
                  Rectangle::RectangleByOutsetting((Rectangle *)(lVar16 + 0x74),15.0);
                  (*pcVar21)(pGVar2,&local_e0);
                }
                else {
                  uStack_d8 = *(undefined8 *)(pGVar2 + 0x8c);
                  local_e0 = *(long *)(pGVar2 + 0x84);
                  Rectangle::RectangleByOutsetting((Rectangle *)(lVar16 + 0x74),15.0);
                  Rectangle::ExpandToincludeRectangle
                            ((Rectangle *)&local_e0,(Rectangle *)&local_108);
                  (**(code **)(*(long *)pGVar2 + 0xf8))(pGVar2,&local_e0);
                }
                plVar17 = plVar17 + 2;
                bVar19 = false;
                fVar25 = fVar25 + -10.0;
              } while (plVar6 != plVar17);
            }
            fVar25 = 25.0;
            uStack_d8 = *(undefined8 *)(pGVar2 + 0x7c);
            if (bVar22) {
              fVar25 = (*(float *)(*(long *)(this + 0x108) + 0xec) +
                        *(float *)(*(long *)(this + 0x108) + 0xf4) + -25.0) -
                       *(float *)(pGVar2 + 0x7c);
            }
            local_e0 = CONCAT44(fVar24 - *(float *)(pGVar2 + 0x80),fVar25);
            GUIView::SetFrame(pGVar2,(Rectangle *)&local_e0);
            local_100 = *(float *)(this_00 + 0x7c);
            fStack_fc = *(float *)(this_00 + 0x80);
            if (!bVar22) {
              fVar25 = (*(float *)(pGVar2 + 0x84) + *(float *)(pGVar2 + 0x8c) + -40.0) - local_100;
            }
            else {
              fVar25 = *(float *)(pGVar2 + 0x84) + 40.0;
            }
            this_00[0x108] = (GUIView)bVar22;
            local_108 = CONCAT44((*(float *)(pGVar2 + 0x88) + 3.0) - fStack_fc,fVar25);
            GUIView::SetFrame(this_00,(Rectangle *)&local_108);
            fVar25 = *(float *)(pGVar2 + 0x80);
            uStack_118 = *(undefined8 *)(*(long *)(this + 0x108) + 0xf4);
            local_120 = *(undefined8 *)(*(long *)(this + 0x108) + 0xec);
                    // try { // try from 00532ec4 to 00632ec7 has its CatchHandler @ 00532ffc
                    // try { // try from 00532ec8 to 0063300f has its CatchHandler @ 00532c6c
            Rectangle::ExpandToincludeRectangle
                      ((Rectangle *)&local_120,(Rectangle *)(pGVar2 + 0x74));
            (**(code **)(**(long **)(this + 0x108) + 0x130))(*(long **)(this + 0x108),&local_120);
            if ((plVar5 != (long *)0x0) &&
               (lVar16 = plVar5[1], plVar5[1] = lVar16 + -1, lVar16 + -1 == 0)) {
              (**(code **)(*plVar5 + 0x10))(plVar5);
              lVar16 = plVar5[2];
              plVar5[2] = lVar16 + -1;
              if (lVar16 + -1 == 0) {
                (**(code **)(*plVar5 + 0x18))(plVar5);
              }
            }
            if ((plVar4 != (long *)0x0) &&
               (lVar16 = plVar4[1], plVar4[1] = lVar16 + -1, lVar16 + -1 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              lVar16 = plVar4[2];
              plVar4[2] = lVar16 + -1;
              if (lVar16 + -1 == 0) {
                (**(code **)(*plVar4 + 0x18))(plVar4);
              }
            }
            plVar23 = plVar23 + 7;
            fVar24 = fVar24 - (fVar25 + 20.0);
            bVar22 = (bool)(bVar22 ^ 1);
          } while (plVar23 != plVar14);
        }
      }
      if ((plVar12 != (long *)0x0) &&
         (lVar16 = plVar12[1], plVar12[1] = lVar16 + -1, lVar16 + -1 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar16 = plVar12[2];
        plVar12[2] = lVar16 + -1;
        if (lVar16 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      puVar18 = puVar18 + 1;
    } while (puVar18 != puVar3);
  }
  plVar12 = *(long **)(this + 0x108);
                    // catch() { ... } // from try @ 00532ec4 with catch @ 00532ffc
  fVar24 = *(float *)(plVar12 + 0x1e) + -30.0;
  fVar25 = (*(float *)(plVar12 + 0x1e) + *(float *)(plVar12 + 0x1f)) - fVar24;
  if (fVar25 < *(float *)(plVar12 + 0x12)) {
    fVar25 = fVar24 + fVar25;
    fVar24 = fVar25 - *(float *)(plVar12 + 0x12);
    fVar25 = fVar25 - fVar24;
  }
  uStack_c8 = CONCAT44(fVar25,*(undefined4 *)((long)plVar12 + 0xf4));
  local_d0 = CONCAT44(fVar24,*(undefined4 *)((long)plVar12 + 0xec));
  (**(code **)(*plVar12 + 0x130))(plVar12,&local_d0);
  lVar16 = *(long *)(this + 0x108);
  fVar24 = -*(float *)(lVar16 + 0xec);
  fVar25 = -*(float *)(lVar16 + 0xf0);
  if (0.01 < ABS(fVar24 - *(float *)(lVar16 + 0x108))) {
    *(undefined4 *)(lVar16 + 0x124) = 0;
  }
  *(undefined1 *)(lVar16 + 0x104) = 1;
  *(float *)(lVar16 + 0x108) = fVar24;
  if (0.01 < ABS(fVar25 - *(float *)(lVar16 + 0x134))) {
    *(undefined4 *)(lVar16 + 0x150) = 0;
  }
  *(undefined1 *)(lVar16 + 0x130) = 1;
  *(float *)(lVar16 + 0x134) = fVar25;
  *(float *)(lVar16 + 0x100) = fVar24;
  *(float *)(lVar16 + 300) = fVar25;
  if (*(long *)(lVar9 + 0x28) == local_a8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::QuestsView::Dismiss()



// Caver::QuestsView::Dismiss()
// source: libswordigo_v1.4.12.so.c:441789-441793 (impl)
// address: 0x002d111d
void Caver::QuestsView::Dismiss(void)

{
  return;
}


