// Caver::ItemOverlay::ItemOverlay()
// source: libswordigo_v1.4.12.so.c:396658-396786 (impl)
// address: 0x002b1061
void __thiscall Caver::ItemOverlay::ItemOverlay(ItemOverlay *this)

{
  long lVar1;
  FontLibrary *this_00;
  long lVar2;
  long *plVar3;
  undefined8 local_60;
  long *plStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(ItemOverlay **)(this + 0x138) = this + 0x128;
  *(ItemOverlay **)(this + 0x140) = this + 0x128;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  this[0x100] = (ItemOverlay)0x0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  this[0x1a0] = (ItemOverlay)0x0;
  *(undefined ***)this = &PTR_TouchBegan_007d0190;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  this[0x1f8] = (ItemOverlay)0x0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  this[0x212] = (ItemOverlay)0x0;
  *(undefined2 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x200) = 0;
                    // try { // try from 004dd0dc to 005dd0df has its CatchHandler @ 004dd7dc
  this[0x213] = (ItemOverlay)0xff;
                    // try { // try from 004dd0e0 to 005dd7ef has its CatchHandler @ 004dd018
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  this[0x22c] = (ItemOverlay)0xff;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 600) = 0;
  this[0x2a8] = (ItemOverlay)0x0;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x2e0) = 0;
  *(undefined8 *)(this + 0x2c8) = 0;
  *(undefined8 *)(this + 0x2c0) = 0;
  *(undefined8 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2e8) = 0xffffffff;
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  if (plStack_58 != (long *)0x0) {
    plStack_58[1] = plStack_58[1] + 1;
  }
  plVar3 = *(long **)(this + 0x208);
  *(undefined8 *)(this + 0x200) = local_60;
  *(long **)(this + 0x208) = plStack_58;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  if ((plStack_58 != (long *)0x0) &&
     (lVar2 = plStack_58[1], plStack_58[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plStack_58 + 0x10))(plStack_58);
    lVar2 = plStack_58[2];
    plStack_58[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plStack_58 + 0x18))(plStack_58);
    }
  }
  local_60 = CONCAT44(local_60._4_4_,0xffffffff);
  FontText::SetColor((FontText *)(this + 0x200),(Color *)&local_60);
  this[0x228] = (ItemOverlay)0x1;
  *(undefined4 *)(this + 0x229) = 0xff000000;
  *(undefined8 *)(this + 0x230) = 0xbf8000003f800000;
  plStack_58 = (long *)0x4220000042480000;
  local_60 = 0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_60);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ItemOverlay::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)



// Caver::ItemOverlay::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:396787-396863 (impl)
// address: 0x002b1275
void __thiscall Caver::ItemOverlay::InitWithGameState(ItemOverlay *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  shared_ptr *psVar3;
  shared_ptr *psVar4;
  shared_ptr *psVar5;
  ItemOverlay *this_00;
  long lVar6;
  shared_ptr *psVar7;
  shared_ptr *psVar8;
  long *plVar9;
  shared_ptr *local_50;
  shared_ptr *psStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar6 = *(long *)(param_1 + 8);
  if (lVar6 != 0) {
    *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 1;
  }
  plVar9 = *(long **)(this + 0xf8);
  *(undefined8 *)(this + 0xf0) = uVar1;
  *(long *)(this + 0xf8) = lVar6;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  local_50 = (shared_ptr *)0x0;
  psStack_48 = (shared_ptr *)0x0;
  local_40 = 0;
  this_00 = (ItemOverlay *)
            CharacterState::GetItemsOfType((CharacterState *)(*(long *)param_1 + 0x10),4,&local_50);
  psVar4 = psStack_48;
  psVar8 = local_50;
  psVar7 = local_50;
  if (local_50 != psStack_48) {
    do {
      this_00 = (ItemOverlay *)IsOverlayItem(this_00,psVar7);
      if (((ulong)this_00 & 1) != 0) {
        this_00 = (ItemOverlay *)UpdateItemCount(this,psVar7);
      }
      psVar5 = psStack_48;
      psVar7 = psVar7 + 0x10;
      psVar3 = local_50;
      psVar8 = psStack_48;
    } while (psVar4 != psVar7);
    for (; psVar3 != psVar5; psVar3 = psVar3 + 0x10) {
      plVar9 = *(long **)(psVar3 + 8);
      if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        lVar6 = plVar9[2];
        plVar9[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
      psVar8 = local_50;
    }
  }
  if (psVar8 != (shared_ptr *)0x0) {
    operator_delete(psVar8);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ItemOverlay::IsOverlayItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:396871-396930 (impl)
// address: 0x002b1305
bool __thiscall Caver::ItemOverlay::IsOverlayItem(ItemOverlay *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  long local_58;
  long local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_0066a528(&local_58,*(long *)param_1 + 8);
  FUN_0035a030(&local_50,"overlayitem_",&local_58);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_50,0));
  if ((local_48 != (long *)0x0) &&
     (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_50 + -8);
    do {
      iVar3 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_58 + -8);
    do {
      iVar3 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return local_48 != (long *)0x0;
}


// Caver::ItemOverlay::UpdateItemCount(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:396942-397215 (impl)
// address: 0x002b13a9
void __thiscall Caver::ItemOverlay::UpdateItemCount(ItemOverlay *this,shared_ptr *param_1)

{
  _Rb_tree<> *this_00;
  vector<> *pvVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  ItemOverlay *pIVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined4 local_88;
  float fStack_84;
  undefined4 local_80;
  float local_7c;
  int *local_70;
  long *local_68;
  int local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  iVar6 = CharacterState::ItemCount((CharacterState *)(*(long *)(this + 0xf0) + 0x10),param_1);
  this_00 = (_Rb_tree<> *)(this + 0x120);
  if (iVar6 < 1) {
    FUN_0066a528(&local_70,*(long *)param_1 + 8);
    pIVar7 = (ItemOverlay *)std::_Rb_tree<>::find(this_00,(string *)&local_70);
    if (local_70 + -6 != (int *)&DAT_007fd2e0) {
      piVar12 = local_70 + -2;
      do {
        iVar6 = *piVar12;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        operator_delete(local_70 + -6);
      }
    }
    if (this + 0x128 == pIVar7) goto LAB_004ddde0;
    FUN_0066a528(&local_70,*(long *)param_1 + 8);
    plVar8 = (long *)std::map<>::operator[]((map<> *)this_00,(string *)&local_70);
    lVar17 = *plVar8;
    if (local_70 + -6 != (int *)&DAT_007fd2e0) {
      piVar12 = local_70 + -2;
      do {
        iVar6 = *piVar12;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
                    // try { // try from 004ddebc to 005ddee3 has its CatchHandler @ 004dde8c
        operator_delete(local_70 + -6);
      }
    }
    std::vector<>::_M_erase((vector<> *)(this + 0x108),*(long *)(this + 0x108) + lVar17 * 0x18);
    FUN_0066a528(&local_70,*(long *)param_1 + 8);
    auVar18 = std::_Rb_tree<>::equal_range(this_00,(string *)&local_70);
    std::_Rb_tree<>::_M_erase_aux(this_00,auVar18._0_8_,auVar18._8_8_);
    piVar12 = local_70 + -6;
    if (piVar12 == (int *)&DAT_007fd2e0) goto LAB_004ddde0;
    piVar11 = local_70 + -2;
    do {
      iVar6 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    FUN_0066a528(&local_70,*(long *)param_1 + 8);
    pIVar7 = (ItemOverlay *)std::_Rb_tree<>::find(this_00,(string *)&local_70);
    if (local_70 + -6 != (int *)&DAT_007fd2e0) {
      piVar12 = local_70 + -2;
      do {
        iVar16 = *piVar12;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = iVar16 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar16 < 1) {
        operator_delete(local_70 + -6);
      }
    }
    if (this + 0x128 == pIVar7) {
      local_70 = *(int **)param_1;
      local_68 = *(long **)(param_1 + 8);
      if (local_68 != (long *)0x0) {
        local_68[1] = local_68[1] + 1;
      }
      plVar8 = *(long **)(this + 0x108);
      plVar2 = *(long **)(this + 0x110);
      pvVar1 = (vector<> *)(this + 0x108);
      lVar17 = ((long)plVar2 - (long)plVar8 >> 3) * -0x5555555555555555;
      local_60 = iVar6;
      if (*local_70 == 0) {
        iVar16 = (int)lVar17;
        if (-1 < iVar16) {
          plVar14 = plVar8 + (long)iVar16 * 3;
          lVar17 = lVar17 << 0x20;
          lVar13 = (long)iVar16 + 1;
          do {
            plVar14 = plVar14 + -3;
            lVar13 = lVar13 + -1;
            if (lVar13 == 0) {
              if ((plVar2 == plVar8) && (*(long **)(this + 0x118) != plVar2)) {
                *plVar8 = (long)local_70;
                plVar8[1] = (long)local_68;
                if (local_68 != (long *)0x0) {
                  local_68[1] = local_68[1] + 1;
                }
                *(int *)(plVar8 + 2) = iVar6;
                *(long **)(this + 0x110) = plVar8 + 3;
              }
              else {
                std::vector<>::_M_insert_aux(pvVar1,plVar8,&local_70);
              }
              break;
            }
            if (*(int *)*plVar14 == 0) {
              if ((plVar8 + (lVar17 >> 0x20) * 3 == plVar2) && (*(long **)(this + 0x118) != plVar2))
              {
                *plVar2 = (long)local_70;
                plVar2[1] = (long)local_68;
                if (local_68 != (long *)0x0) {
                  local_68[1] = local_68[1] + 1;
                }
                *(int *)(plVar2 + 2) = iVar6;
                *(long **)(this + 0x110) = plVar2 + 3;
              }
              else {
                std::vector<>::_M_insert_aux(pvVar1,plVar8 + (lVar17 >> 0x20) * 3,&local_70);
              }
              break;
            }
            lVar17 = lVar17 + -0x100000000;
          } while (0 < lVar13);
        }
        lVar17 = *(long *)(this + 0x108);
        if (*(long *)(this + 0x110) != lVar17) {
          uVar15 = 0;
          do {
            FUN_0066a528(&local_88,*(long *)(lVar17 + uVar15 * 0x18) + 8);
            puVar10 = (ulong *)std::map<>::operator[]((map<> *)this_00,(string *)&local_88);
            *puVar10 = uVar15;
            puVar9 = (undefined8 *)(CONCAT44(fStack_84,local_88) + -0x18);
            if (puVar9 != &DAT_007fd2e0) {
              piVar12 = (int *)(CONCAT44(fStack_84,local_88) + -8);
              do {
                iVar6 = *piVar12;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                if (bVar4) {
                  *piVar12 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar6 < 1) {
                operator_delete(puVar9);
              }
            }
            lVar17 = *(long *)(this + 0x108);
            uVar15 = uVar15 + 1;
          } while (uVar15 < (ulong)((*(long *)(this + 0x110) - lVar17 >> 3) * -0x5555555555555555));
        }
      }
      else {
        FUN_0066a528(&local_88,local_70 + 2);
        plVar8 = (long *)std::map<>::operator[]((map<> *)this_00,(string *)&local_88);
        *plVar8 = lVar17;
        puVar9 = (undefined8 *)(CONCAT44(fStack_84,local_88) + -0x18);
        if (puVar9 != &DAT_007fd2e0) {
          piVar12 = (int *)(CONCAT44(fStack_84,local_88) + -8);
                    // catch() { ... } // from try @ 004ddebc with catch @ 004dde8c
          do {
            iVar6 = *piVar12;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar4) {
              *piVar12 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 < 1) {
            operator_delete(puVar9);
                    // catch() { ... } // from try @ 004ddea8 with catch @ 004ddee0
          }
        }
        plVar8 = *(long **)(this + 0x110);
        if (plVar8 == *(long **)(this + 0x118)) {
          std::vector<>::_M_insert_aux(pvVar1,plVar8,&local_70);
        }
        else {
          *plVar8 = (long)local_70;
          plVar8[1] = (long)local_68;
          if (local_68 != (long *)0x0) {
            local_68[1] = local_68[1] + 1;
          }
          *(int *)(plVar8 + 2) = local_60;
          *(long **)(this + 0x110) = plVar8 + 3;
        }
      }
      local_88 = *(undefined4 *)(this + 0x74);
      local_80 = *(undefined4 *)(this + 0x7c);
      fStack_84 = *(float *)(this + 0x78) + -40.0;
      local_7c = (*(float *)(this + 0x78) + *(float *)(this + 0x80)) - fStack_84;
      GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_88);
      plVar8 = local_68;
      if ((local_68 != (long *)0x0) &&
         (lVar17 = local_68[1], local_68[1] = lVar17 + -1, lVar17 + -1 == 0)) {
        (**(code **)(*local_68 + 0x10))(local_68);
        lVar17 = plVar8[2];
        plVar8[2] = lVar17 + -1;
        if (lVar17 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      goto LAB_004ddde0;
    }
    FUN_0066a528(&local_70,*(long *)param_1 + 8);
    plVar8 = (long *)std::map<>::operator[]((map<> *)this_00,(string *)&local_70);
    *(int *)(*(long *)(this + 0x108) + *plVar8 * 0x18 + 0x10) = iVar6;
    piVar12 = local_70 + -6;
    if (piVar12 == (int *)&DAT_007fd2e0) goto LAB_004ddde0;
    piVar11 = local_70 + -2;
    do {
      iVar6 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar6 < 1) {
    operator_delete(piVar12);
  }
LAB_004ddde0:
  this[0x100] = (ItemOverlay)0x1;
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004de374)


// Caver::ItemOverlay::Update(float)
// source: libswordigo_v1.4.12.so.c:397361-397372 (impl)
// address: 0x002b1765
void Caver::ItemOverlay::Update(float param_1)

{
  ItemOverlay *in_x0;
  
  if (in_x0[0x100] != (ItemOverlay)0x0) {
    in_x0[0x100] = (ItemOverlay)0x0;
    UpdateSprites(in_x0);
    return;
  }
  return;
}


// Caver::ItemOverlay::UpdateSprites()
// source: libswordigo_v1.4.12.so.c:397382-397678 (impl)
// address: 0x002b1779
void __thiscall Caver::ItemOverlay::UpdateSprites(ItemOverlay *this)

{
  Sprite *this_00;
  Sprite *this_01;
  intrusive_ptr *this_02;
  FontText *this_03;
  ulong uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  string *psVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long *plVar13;
  int *piVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined1 *local_e0;
  long local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  long *local_c0;
  undefined8 local_b0;
  char acStack_9c [4];
  long local_98;
  
                    // try { // try from 004de41c to 005de41f has its CatchHandler @ 004de450
  lVar9 = tpidr_el0;
                    // catch() { ... } // from try @ 004de41c with catch @ 004de450
  local_98 = *(long *)(lVar9 + 0x28);
                    // catch() { ... } // from try @ 004de3b0 with catch @ 004de454
                    // try { // try from 004de458 to 005de45f has its CatchHandler @ 004de468
  this_00 = (Sprite *)(this + 0x150);
                    // try { // try from 004de460 to 005de46b has its CatchHandler @ 004de364
  Sprite::Clear(this_00);
                    // catch() { ... } // from try @ 004de458 with catch @ 004de468
  this_01 = (Sprite *)(this + 0x1a8);
  Sprite::Clear(this_01);
  if (*(long *)(this + 0x110) != *(long *)(this + 0x108)) {
    this_02 = (intrusive_ptr *)(this + 600);
    this_03 = (FontText *)(this + 0x200);
    uVar16 = 0;
    do {
      psVar10 = (string *)TextureLibrary::sharedLibrary();
      FUN_0066a528(&local_d0,*(long *)(*(long *)(this + 0x108) + uVar16 * 0x18) + 8);
                    // catch() { ... } // from try @ 004de648 with catch @ 004de634
                    // try { // try from 004de644 to 005de647 has its CatchHandler @ 004de658
      FUN_0035a030(&local_b0,"overlayitem_",&local_d0);
                    // try { // try from 004de648 to 005de66b has its CatchHandler @ 004de634
                    // catch() { ... } // from try @ 004de644 with catch @ 004de658
      TextureLibrary::TextureForName(psVar10,SUB81(&local_b0,0));
      if (local_b0 + -3 != &DAT_007fd2e0) {
        plVar13 = local_b0 + -1;
        do {
          lVar15 = *plVar13;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar7) {
            *(int *)plVar13 = (int)lVar15 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar15 < 1) {
          operator_delete(local_b0 + -3);
        }
      }
      puVar11 = (undefined8 *)(CONCAT44(fStack_cc,local_d0) + -0x18);
      if (puVar11 != &DAT_007fd2e0) {
        piVar14 = (int *)(CONCAT44(fStack_cc,local_d0) + -8);
        do {
          iVar8 = *piVar14;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar7) {
            *piVar14 = iVar8 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar8 < 1) {
          operator_delete(puVar11);
        }
      }
      fVar3 = *(float *)((long)local_c0 + 0x54);
      fVar4 = *(float *)(local_c0 + 0xb);
      if (*(long *)this_00 == 0) {
        Texture::SharedPtr();
        Sprite::Init(this_00,(intrusive_ptr *)&local_b0,2,4,true);
        if ((local_b0 != (long *)0x0) &&
           (iVar8 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar8, iVar8 == 0)) {
          (**(code **)(*local_b0 + 8))();
        }
      }
      uVar1 = uVar16 + 1;
      local_d0 = *(float *)(this + 0x84) + 3.0;
      fStack_cc = (*(float *)(this + 0x88) + *(float *)(this + 0x90)) -
                  (fVar4 + 10.0) * (float)uVar1;
      local_b0 = (long *)CONCAT44(local_b0._4_4_,0xffffffff);
      local_c8 = fVar3;
      fStack_c4 = fVar4;
      Sprite::AddRectangle
                (this_00,(Rectangle *)&local_d0,(Rectangle *)((long)local_c0 + 0x5c),
                 (Color *)&local_b0);
      FontText::Clear(this_03);
      uVar5 = *(uint *)(*(long *)(this + 0x108) + uVar16 * 0x18 + 0x10);
      uVar2 = -uVar5;
      if (-1 < (int)uVar5) {
        uVar2 = uVar5;
      }
      local_e0 = &DAT_007fd2f8;
      pcVar12 = boost::detail::lcast_put_unsigned<>(uVar2,acStack_9c);
      puVar17 = &DAT_007fd2f8;
      if ((int)uVar5 < 0) {
        pcVar12 = pcVar12 + -1;
        *pcVar12 = '-';
        puVar17 = local_e0;
      }
      FUN_00669e1c(&local_e0,0,*(undefined8 *)(puVar17 + -0x18),pcVar12,
                   (long)acStack_9c - (long)pcVar12);
      FUN_0035a030(&local_d8,"x ",&local_e0);
      local_b0 = (long *)0x0;
      FontText::AddText(this_03,(string *)&local_d8,0.0,(Vector2 *)&local_b0);
      if ((undefined8 *)(local_d8 + -0x18) != &DAT_007fd2e0) {
        piVar14 = (int *)(local_d8 + -8);
        do {
          iVar8 = *piVar14;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar7) {
            *piVar14 = iVar8 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar8 < 1) {
          operator_delete((undefined8 *)(local_d8 + -0x18));
        }
      }
      if ((undefined8 *)(local_e0 + -0x18) == &DAT_007fd2e0) {
LAB_004de7d4:
        lVar15 = *(long *)this_01;
      }
      else {
        piVar14 = (int *)(local_e0 + -8);
        do {
          iVar8 = *piVar14;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar7) {
            *piVar14 = iVar8 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (0 < iVar8) goto LAB_004de7d4;
        operator_delete(local_e0 + -0x18);
        lVar15 = *(long *)this_01;
      }
      if (lVar15 == 0) {
        Sprite::Init(this_01,this_02,0,0,true);
      }
      local_b0 = (long *)CONCAT44(fStack_cc +
                                  (float)(int)(((fStack_c4 - *(float *)(*(long *)this_03 + 0x48)) +
                                               2.0) * 0.5),local_d0 + local_c8 + 5.0);
      Sprite::Translate((Sprite *)this_02,(Vector2 *)&local_b0);
      Sprite::AddTrianglesFromSprite(this_01,(Sprite *)this_02);
      if ((local_c0 != (long *)0x0) &&
         (iVar8 = (int)local_c0[1] + -1, *(int *)(local_c0 + 1) = iVar8, iVar8 == 0)) {
        (**(code **)(*local_c0 + 8))();
      }
      uVar16 = uVar1;
    } while (uVar1 < (ulong)((*(long *)(this + 0x110) - *(long *)(this + 0x108) >> 3) *
                            -0x5555555555555555));
  }
  if (*(long *)(lVar9 + 0x28) == local_98) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ItemOverlay::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::ItemOverlay::DrawRect
          (ItemOverlay *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  if (*(long *)(this + 0x108) != *(long *)(this + 0x110)) {
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
    RenderingContext::SetIdentityMatrix(param_1);
    RenderingContext::SetBlendingEnabled(param_1,true);
    RenderingContext::SetDefaultBlendFunc(param_1);
    RenderingContext::UseProgram(param_1,3);
    Sprite::Draw((Sprite *)(this + 0x150),param_1);
    RenderingContext::SetBlendFunc(param_1,0x302,0x303);
    Sprite::Draw((Sprite *)(this + 0x1a8),param_1);
    return;
  }
  return;
}



// Caver::ItemOverlay::~ItemOverlay()

void __thiscall Caver::ItemOverlay::~ItemOverlay(ItemOverlay *this)

{
  void *pvVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  
  *(undefined ***)this = &PTR_TouchBegan_007d0190;
  FontText::~FontText((FontText *)(this + 0x200));
  if (*(void **)(this + 0x1e0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1e0));
  }
  if (*(void **)(this + 0x1c8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c8));
  }
  plVar3 = *(long **)(this + 0x1a8);
  if ((plVar3 != (long *)0x0) &&
     (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if (*(void **)(this + 0x188) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x188));
  }
  if (*(void **)(this + 0x170) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x170));
  }
  plVar3 = *(long **)(this + 0x150);
  if ((plVar3 != (long *)0x0) &&
     (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x120),*(_Rb_tree_node **)(this + 0x130));
  pvVar5 = *(void **)(this + 0x108);
  pvVar1 = *(void **)(this + 0x110);
  if (pvVar5 != pvVar1) {
    do {
      plVar3 = *(long **)((long)pvVar5 + 8);
      if ((plVar3 != (long *)0x0) && (lVar4 = plVar3[1], plVar3[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar4 = plVar3[2];
        plVar3[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      pvVar5 = (void *)((long)pvVar5 + 0x18);
    } while (pvVar1 != pvVar5);
    pvVar5 = *(void **)(this + 0x108);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  plVar3 = *(long **)(this + 0xf8);
  if ((plVar3 != (long *)0x0) && (lVar4 = plVar3[1], plVar3[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar4 = plVar3[2];
    plVar3[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::ItemOverlay::~ItemOverlay()

void __thiscall Caver::ItemOverlay::~ItemOverlay(ItemOverlay *this)

{
  ~ItemOverlay(this);
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004def80)


