// Caver::GameData::AddItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:367461-367522 (impl)
// address: 0x0029e639
void __thiscall Caver::GameData::AddItem(GameData *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long local_48 [2];
  long local_38;
  
                    // try { // try from 004afeb0 to 005b083b has its CatchHandler @ 004af920
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  FUN_0066a528(local_48,*(long *)param_1 + 8);
  puVar6 = (undefined8 *)std::map<>::operator[]((map<> *)this,(string *)local_48);
  uVar2 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar9 = (long *)puVar6[1];
  *puVar6 = uVar2;
  puVar6[1] = lVar7;
  if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar7 = plVar9[2];
    plVar9[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GameData::AddSkill(boost::shared_ptr<Caver::Skill> const&)



// Caver::GameData::AddEntityClass(boost::shared_ptr<Caver::EntityClass> const&)
// source: libswordigo_v1.4.12.so.c:367627-367683 (impl)
// address: 0x0029e731
void __thiscall Caver::GameData::AddEntityClass(GameData *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long local_48 [2];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  FUN_0066a528(local_48,*(undefined8 *)param_1);
  puVar6 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0xa0),(string *)local_48);
  uVar2 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar9 = (long *)puVar6[1];
  *puVar6 = uVar2;
  puVar6[1] = lVar7;
  if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar7 = plVar9[2];
    plVar9[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 004afe74 with catch @ 004b0340
  return;
}


// Caver::GameData::ItemForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:367869-367892 (impl)
void Caver::GameData::ItemForName(string *param_1)

{
  undefined8 *puVar1;
  string *in_x1;
  undefined8 *in_x8;
  long lVar2;
  
  if (*(long *)(*(long *)in_x1 + -0x18) == 0) {
                    // catch() { ... } // from try @ 004af974 with catch @ 004b07cc
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    puVar1 = (undefined8 *)std::map<>::operator[]((map<> *)param_1,in_x1);
    *in_x8 = *puVar1;
    lVar2 = puVar1[1];
    in_x8[1] = lVar2;
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
  }
  return;
}


// Caver::GameData::EntityClassForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:368311-368333 (impl)
void Caver::GameData::EntityClassForName(string *param_1)

{
  string *psVar1;
  string *in_x1;
  undefined8 *in_x8;
  long lVar2;
  
  psVar1 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0xa0),in_x1);
  if (param_1 + 0xa8 == psVar1) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = *(undefined8 *)(psVar1 + 0x28);
    lVar2 = *(long *)(psVar1 + 0x30);
    in_x8[1] = lVar2;
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
  }
  return;
}


// Caver::GameData::EntityHealthMultiplierAtLevel(int)
// source: libswordigo_v1.4.12.so.c:368502-368517 (impl)
// address: 0x0029edab
float __thiscall Caver::GameData::EntityHealthMultiplierAtLevel(GameData *this,int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = ((float)(param_1 + -1) * 0.5 + 1.0) * 7.5;
  if (param_1 < 4) {
    return fVar2 * 0.5;
  }
  fVar1 = fVar2 * 0.75;
  if (param_1 != 4) {
    fVar1 = fVar2;
  }
  return fVar1;
}


// Caver::GameData::EntityDamageMultiplierAtLevel(int)
// source: libswordigo_v1.4.12.so.c:368523-368738 (impl)
// address: 0x0029edfb
undefined4 __thiscall Caver::GameData::EntityDamageMultiplierAtLevel(GameData *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
                    // try { // try from 004b1704 to 005b170f has its CatchHandler @ 004b1320
  uVar1 = 0x40000000;
  if (param_1 < 0xc) {
    uVar1 = 0x3f800000;
  }
                    // catch() { ... } // from try @ 004b16a4 with catch @ 004b170c
  uVar2 = 0x40800000;
  if (param_1 < 0x12) {
    uVar2 = uVar1;
  }
  return uVar2;
}



// std::vector<boost::shared_ptr<Caver::GuideTarget>,
// std::allocator<boost::shared_ptr<Caver::GuideTarget> >
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<boost::shared_ptr<Caver::GuideTarget>*,
// std::vector<boost::shared_ptr<Caver::GuideTarget>,
// std::allocator<boost::shared_ptr<Caver::GuideTarget> > > >, boost::shared_ptr<Caver::GuideTarget>
// const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  puVar14 = *(undefined8 **)(this + 8);
  if (puVar14 == *(undefined8 **)(this + 0x10)) {
    lVar10 = *(long *)this;
    lVar9 = (long)puVar14 - lVar10;
    uVar5 = lVar9 >> 4;
    uVar2 = uVar5;
    if (lVar9 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0xfffffffffffffff;
    if (!CARRY8(uVar2,uVar5) && uVar2 + uVar5 >> 0x3c == 0) {
      uVar1 = uVar2 + uVar5;
    }
    if (uVar1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      pvVar4 = operator_new(uVar1 << 4);
    }
    puVar14 = (undefined8 *)((long)pvVar4 + ((long)param_2 - lVar10 >> 4) * 0x10);
    *puVar14 = *param_3;
    lVar9 = param_3[1];
    puVar14[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    puVar14 = *(undefined8 **)this;
    pvVar6 = pvVar4;
    if (puVar14 != param_2) {
      lVar9 = 0;
      do {
        puVar15 = (undefined8 *)((long)puVar14 + lVar9);
        *(undefined8 *)((long)pvVar4 + lVar9) = *puVar15;
        lVar10 = puVar15[1];
        ((undefined8 *)((long)pvVar4 + lVar9))[1] = lVar10;
        if (lVar10 != 0) {
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        lVar9 = lVar9 + 0x10;
      } while (puVar15 + 2 != param_2);
      pvVar6 = (void *)((long)pvVar4 +
                       ((long)param_2 + (-0x10 - (long)puVar14) & 0xfffffffffffffff0U) + 0x10);
    }
    puVar16 = *(undefined8 **)(this + 8);
    puVar15 = (undefined8 *)((long)pvVar6 + 0x10);
    puVar8 = puVar15;
    puVar11 = param_2;
    if (puVar16 != param_2) {
      do {
        *puVar8 = *puVar11;
        lVar9 = puVar11[1];
        puVar8[1] = lVar9;
        if (lVar9 != 0) {
          *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
        }
        puVar11 = puVar11 + 2;
        puVar8 = puVar8 + 2;
      } while (puVar11 != puVar16);
      puVar15 = (undefined8 *)
                ((long)puVar15 +
                ((long)puVar16 + (-0x10 - (long)param_2) & 0xfffffffffffffff0U) + 0x10);
    }
    if (puVar14 != puVar16) {
      do {
        plVar12 = (long *)puVar14[1];
        if ((plVar12 != (long *)0x0) &&
           (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
          (**(code **)(*plVar12 + 0x10))(plVar12);
          lVar9 = plVar12[2];
          plVar12[2] = lVar9 + -1;
          if (lVar9 + -1 == 0) {
            (**(code **)(*plVar12 + 0x18))(plVar12);
          }
        }
        puVar14 = puVar14 + 2;
      } while (puVar16 != puVar14);
      puVar14 = *(undefined8 **)this;
    }
    if (puVar14 != (undefined8 *)0x0) {
      operator_delete(puVar14);
    }
    *(void **)this = pvVar4;
    *(undefined8 **)(this + 8) = puVar15;
    *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 0x10);
  }
  else {
    puVar15 = puVar14 + -2;
    lVar9 = puVar14[-1];
    *puVar14 = *puVar15;
    puVar14[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    *(undefined8 **)(this + 8) = puVar14 + 2;
    uVar3 = *param_3;
    plVar12 = (long *)param_3[1];
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    if (0 < (long)puVar15 - (long)param_2) {
      lVar9 = ((ulong)((long)puVar15 - (long)param_2) >> 4) + 1;
      do {
        uVar7 = puVar15[-2];
        lVar10 = puVar15[-1];
        if (lVar10 != 0) {
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        plVar13 = (long *)puVar15[1];
        *puVar15 = uVar7;
        puVar15[1] = lVar10;
        if ((plVar13 != (long *)0x0) &&
           (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          lVar10 = plVar13[2];
          plVar13[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
        lVar9 = lVar9 + -1;
        puVar15 = puVar15 + -2;
      } while (1 < lVar9);
    }
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    plVar13 = (long *)param_2[1];
    *param_2 = uVar3;
    param_2[1] = plVar12;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004b18c4. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar12 + 0x18))(plVar12);
        return;
      }
    }
  }
                    // try { // try from 004b1a84 to 005b1b1b has its CatchHandler @ 004b1a84
                    // catch() { ... } // from try @ 004b1a84 with catch @ 004b1a84
                    // catch() { ... } // from try @ 004b1bd0 with catch @ 004b1a84
                    // catch() { ... } // from try @ 004b1e48 with catch @ 004b1a84
                    // catch() { ... } // from try @ 004b1f48 with catch @ 004b1a84
                    // catch() { ... } // from try @ 004b2064 with catch @ 004b1a84
  return;
}



// boost::detail::shared_count::shared_count<Caver::Skill>(Caver::Skill*)



