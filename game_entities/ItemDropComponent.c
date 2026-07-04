// Caver::ItemDropComponent::Create()
// source: libswordigo_v1.4.12.so.c:99618-99626 (impl)
ItemDropComponent * Caver::ItemDropComponent::Create(void)

{
  ItemDropComponent *this;
  
  this = operator_new(0xb0);
  ItemDropComponent(this);
  return this;
}


// Caver::ItemDropComponent::Interface()
// source: libswordigo_v1.4.12.so.c:106198-106202 (impl)
code * Caver::ItemDropComponent::Interface(void)

{
  return Interface;
}


// Caver::ItemDropComponent::ItemDropComponent()
// source: libswordigo_v1.4.12.so.c:128643-128671 (impl)
// address: 0x001ffad9
void __thiscall Caver::ItemDropComponent::ItemDropComponent(ItemDropComponent *this)

{
  ItemDropComponent *pIVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (ItemDropComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pIVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pIVar1 = 0;
  *(undefined1 **)(this + 0x80) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x78) = &DAT_007fd2f8;
  *(undefined ***)this = &PTR__ItemDropComponent_007bf410;
  *(ItemDropComponent **)(this + 0x60) = pIVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x70) = 1;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(ItemDropComponent **)(this + 0x58) = pIVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bf568;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bf528;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  return;
}


// Caver::ItemDropComponent::InitWithComponent(Caver::ItemDropComponent const*)
// source: libswordigo_v1.4.12.so.c:128754-128799 (impl)
// address: 0x001ffc05
void __thiscall
Caver::ItemDropComponent::InitWithComponent(ItemDropComponent *this,ItemDropComponent *param_1)

{
  long lVar1;
  int iVar2;
  FastVector<> *this_00;
  long lVar3;
  long lVar4;
  long lVar5;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x78,param_1 + 0x78);
  FUN_0066a6a8(this + 0x80,param_1 + 0x80);
  this[0x70] = param_1[0x70];
  this[0x71] = param_1[0x71];
  if (0 < *(int *)(param_1 + 0x88)) {
    this_00 = (FastVector<> *)(this + 0x88);
    iVar2 = *(int *)this_00;
    lVar4 = 0;
    lVar5 = 0;
    do {
      lVar3 = *(long *)(param_1 + 0x90);
      if (*(int *)(this + 0x8c) <= iVar2) {
        iVar2 = *(int *)(this + 0x8c) * 2;
        if (iVar2 < 0xb) {
          iVar2 = 10;
        }
        FastVector<>::Resize(this_00,iVar2);
        iVar2 = *(int *)this_00;
      }
      lVar3 = lVar3 + lVar4;
      lVar1 = *(long *)(this + 0x90) + (long)iVar2 * 0x20;
      FUN_0066a6a8(lVar1,lVar3);
      FUN_0066a6a8(lVar1 + 8,lVar3 + 8);
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0x20;
      *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(lVar3 + 0x18);
      *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(lVar3 + 0x10);
      iVar2 = *(int *)(this + 0x88) + 1;
      *(int *)(this + 0x88) = iVar2;
    } while (lVar5 < *(int *)(param_1 + 0x88));
  }
  return;
}


// Caver::ItemDropComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:129660-129706 (impl)
// address: 0x00200501
void __thiscall
Caver::ItemDropComponent::ValueForBindedProperty(ItemDropComponent *this,int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x71],true);
    return;
  }
  if (param_1 != 0) {
    if (3 < param_1) {
      iVar1 = (param_1 + -4) / 5;
      switch(param_1 + iVar1 * -5) {
      case 4:
        BindingValue::ValueWithString
                  ((BindingValue *)(*(long *)(this + 0x90) + (long)iVar1 * 0x20),
                   (string *)(ulong)(uint)param_1);
        return;
      case 5:
        BindingValue::ValueWithString
                  ((BindingValue *)(*(long *)(this + 0x90) + (long)iVar1 * 0x20 + 8),
                   (string *)(ulong)(uint)param_1);
        return;
      case 6:
        BindingValue::ValueWithFloat
                  ((BindingValue *)this,
                   *(float *)(*(long *)(this + 0x90) + (long)iVar1 * 0x20 + 0x10));
        return;
      case 7:
        BindingValue::ValueWithInt
                  ((BindingValue *)
                   (ulong)*(uint *)(*(long *)(this + 0x90) + (long)iVar1 * 0x20 + 0x14),param_1);
        return;
      case 8:
        BindingValue::ValueWithInt
                  ((BindingValue *)
                   (ulong)*(uint *)(*(long *)(this + 0x90) + (long)iVar1 * 0x20 + 0x18),param_1);
        return;
      }
    }
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0x70],false);
  return;
}


// Caver::ItemDropComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:129725-129813 (impl)
// address: 0x002005ad
void __thiscall
Caver::ItemDropComponent::SetValueForBindedProperty
          (ItemDropComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  long local_48 [2];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == 1) {
    this[0x71] = **(ItemDropComponent **)(param_2 + 8);
    goto LAB_00377ce8;
  }
  if (param_1 == 0) {
    this[0x70] = **(ItemDropComponent **)(param_2 + 8);
    goto LAB_00377ce8;
  }
  if (param_1 < 4) {
switchD_00377c80_default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    goto LAB_00377ce8;
  }
  iVar6 = (param_1 + -4) / 5;
  switch(param_1 + iVar6 * -5) {
  case 4:
    FUN_0066a528(local_48,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(*(long *)(this + 0x90) + (long)iVar6 * 0x20,local_48);
    puVar4 = (undefined8 *)(local_48[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) break;
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    goto LAB_00377dcc;
  case 5:
    FUN_0066a528(local_48,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(*(long *)(this + 0x90) + (long)iVar6 * 0x20 + 8,local_48);
    puVar4 = (undefined8 *)(local_48[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) break;
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
LAB_00377dcc:
    if (iVar6 < 1) {
      operator_delete(puVar4);
    }
    break;
  case 6:
    *(undefined4 *)(*(long *)(this + 0x90) + (long)iVar6 * 0x20 + 0x10) =
         **(undefined4 **)(param_2 + 8);
    break;
  case 7:
    *(undefined4 *)(*(long *)(this + 0x90) + (long)iVar6 * 0x20 + 0x14) =
         **(undefined4 **)(param_2 + 8);
    break;
  case 8:
    *(undefined4 *)(*(long *)(this + 0x90) + (long)iVar6 * 0x20 + 0x18) =
         **(undefined4 **)(param_2 + 8);
    break;
  default:
    goto switchD_00377c80_default;
  }
LAB_00377ce8:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ItemDropComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:129835-129923 (impl)
// address: 0x002006dd
void __thiscall Caver::ItemDropComponent::PerformBindedAction(ItemDropComponent *this,int param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  FastVector<> *this_00;
  long lVar7;
  undefined1 *local_80;
  undefined1 *puStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if (param_1 == 3) {
    if (0 < *(int *)(this + 0x88)) {
      *(int *)(this + 0x88) = *(int *)(this + 0x88) + -1;
    }
  }
  else if (param_1 == 2) {
    local_80 = &DAT_007fd2f8;
    this_00 = (FastVector<> *)(this + 0x88);
    iVar2 = *(int *)this_00;
    uStack_6c = 1;
    uStack_68 = 1;
    local_70 = 0x3f800000;
    if (iVar2 != 0) {
      local_70 = 0;
    }
    puStack_78 = local_80;
    if (*(int *)(this + 0x8c) <= iVar2) {
      iVar2 = *(int *)(this + 0x8c) * 2;
      if (iVar2 < 0xb) {
        iVar2 = 10;
      }
      FastVector<>::Resize(this_00,iVar2);
      iVar2 = *(int *)this_00;
    }
    lVar7 = *(long *)(this + 0x90);
    lVar1 = lVar7 + (long)iVar2 * 0x20;
    FUN_0066a6a8(lVar1,&local_80);
    FUN_0066a6a8(lVar1 + 8,(ulong)&local_80 | 8);
    lVar7 = lVar7 + (long)iVar2 * 0x20;
    *(undefined4 *)(lVar7 + 0x18) = uStack_68;
    *(ulong *)(lVar7 + 0x10) = CONCAT44(uStack_6c,local_70);
    *(int *)this_00 = *(int *)this_00 + 1;
    if ((undefined8 *)(puStack_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(puStack_78 + -8);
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
        operator_delete(puStack_78 + -0x18);
      }
    }
    if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_80 + -8);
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
        operator_delete(local_80 + -0x18);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ItemDropComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:129940-129947 (impl)
// address: 0x002007a7
void Caver::ItemDropComponent::Prepare(void)

{
  ItemDropComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::ItemDropComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:129954-129993 (impl)
// address: 0x002007ad
void __thiscall Caver::ItemDropComponent::RegisterLibrary(ItemDropComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"ItemDrop",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,(LibFunction *)&DAT_007bf578);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ItemDropComponent::RandomFromOdds(int, float*)
// source: libswordigo_v1.4.12.so.c:129999-130020 (impl)
// address: 0x0020081d
long __thiscall
Caver::ItemDropComponent::RandomFromOdds(ItemDropComponent *this,int param_1,float *param_2)

{
  int iVar1;
  long lVar2;
  float fVar3;
  
  iVar1 = fastrandom();
  if (0 < param_1) {
    lVar2 = 0;
    fVar3 = 0.0;
    do {
      fVar3 = fVar3 + param_2[lVar2];
      if ((float)iVar1 / (float)FASTRANDOM_MAX < fVar3 + 0.0001) {
        return lVar2;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < param_1);
  }
  return 0xffffffff;
}


// Caver::ItemDropComponent::RandomSingleItem(int, Caver::ItemDropComponent::ItemDropEntry*)
// source: libswordigo_v1.4.12.so.c:130026-130051 (impl)
// address: 0x00200889
long __thiscall
Caver::ItemDropComponent::RandomSingleItem
          (ItemDropComponent *this,int param_1,ItemDropEntry *param_2)

{
  int iVar1;
  long lVar2;
  ItemDropEntry *pIVar3;
  float fVar4;
  
  iVar1 = fastrandom();
  if (0 < param_1) {
    lVar2 = 0;
    pIVar3 = param_2 + 0x10;
    fVar4 = 0.0;
    do {
      fVar4 = fVar4 + *(float *)pIVar3;
      if ((float)iVar1 / (float)FASTRANDOM_MAX < fVar4 + 0.0001) {
        return lVar2;
      }
      lVar2 = lVar2 + 1;
      pIVar3 = pIVar3 + 0x20;
    } while (lVar2 < param_1);
  }
  return 0xffffffff;
}


// Caver::ItemDropComponent::IsItemCollected(std::string const&)
// source: libswordigo_v1.4.12.so.c:130057-130070 (impl)
void __thiscall Caver::ItemDropComponent::IsItemCollected(ItemDropComponent *this,string *param_1)

{
  GameState *this_00;
  long lVar1;
  
  this_00 = *(GameState **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
  if (this_00 != (GameState *)0x0) {
    lVar1 = GameState::CurrentLevelState(this_00,true);
    StateProperties::HasFlag((StateProperties *)(lVar1 + 0x10),param_1);
    return;
  }
  return;
}


// Caver::ItemDropComponent::AllItemsCollected()
// source: libswordigo_v1.4.12.so.c:130076-130111 (impl)
// address: 0x0020091d
undefined8 __thiscall Caver::ItemDropComponent::AllItemsCollected(ItemDropComponent *this)

{
  GameState *this_00;
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  iVar3 = *(int *)(this + 0x88);
  if (0 < iVar3) {
    lVar5 = 0;
    lVar6 = 8;
    do {
      lVar4 = *(long *)(this + 0x90);
      if (*(long *)(*(long *)(lVar4 + lVar6) + -0x18) != 0) {
        this_00 = *(GameState **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
        if (this_00 == (GameState *)0x0) {
          return 0;
        }
        lVar1 = GameState::CurrentLevelState(this_00,true);
        uVar2 = StateProperties::HasFlag
                          ((StateProperties *)(lVar1 + 0x10),(string *)(lVar4 + lVar6));
        if ((uVar2 & 1) == 0) {
          return 0;
        }
        iVar3 = *(int *)(this + 0x88);
      }
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 0x20;
    } while (lVar5 < iVar3);
  }
  return 1;
}


// Caver::ItemDropComponent::Trigger()
// source: libswordigo_v1.4.12.so.c:130117-130126 (impl)
// address: 0x0020095b
void __thiscall Caver::ItemDropComponent::Trigger(ItemDropComponent *this)

{
  CreateItemObjects(this);
  if (*(long *)(this + 0xa0) == *(long *)(this + 0x98)) {
    return;
  }
  DropItemObjects(this,(vector *)(this + 0x98));
  return;
}


// Caver::ItemDropComponent::CreateItemObjects()
// source: libswordigo_v1.4.12.so.c:130146-130736 (impl)
// address: 0x0020097d
void __thiscall Caver::ItemDropComponent::CreateItemObjects(ItemDropComponent *this)

{
  string *psVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  SceneObject *this_00;
  GameState *this_01;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  SceneObject *local_b8;
  long *local_b0;
  long *plStack_a8;
  undefined8 local_98;
  long local_90;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  local_98 = 0;
  local_90 = 0;
  iVar6 = *(int *)(this + 0x88);
  if (0 < iVar6) {
    if (this[0x70] == (ItemDropComponent)0x0) {
      lVar14 = *(long *)(this + 0x90);
      iVar8 = fastrandom();
      lVar17 = 0;
      lVar16 = 0;
      fVar19 = 0.0;
      do {
        fVar19 = fVar19 + *(float *)(lVar14 + 0x10 + lVar17);
        if ((float)iVar8 / (float)FASTRANDOM_MAX < fVar19 + 0.0001) {
          if (-1 < (int)lVar16) {
            lVar14 = *(long *)(this + 0x90);
            lVar16 = lVar14 + lVar17;
            iVar6 = *(int *)(lVar16 + 0x14);
            iVar7 = fastrandom();
            iVar18 = (*(int *)(lVar16 + 0x18) + 1) - *(int *)(lVar16 + 0x14);
            iVar8 = 0;
            if (iVar18 != 0) {
              iVar8 = iVar7 / iVar18;
            }
            iVar6 = (iVar7 - iVar8 * iVar18) + iVar6;
            if (0 < iVar6) {
              lVar14 = lVar14 + lVar17;
              iVar8 = 0;
              do {
                plStack_a8 = (long *)&DAT_007fd2f8;
                local_b0 = (long *)&DAT_007fd2f8;
                FUN_0066a6a8(&local_b0,lVar14);
                FUN_0066a6a8((ulong)&local_b0 | 8,lVar14 + 8);
                iVar18 = (int)local_98;
                if (local_98._4_4_ <= (int)local_98) {
                  iVar18 = local_98._4_4_ * 2;
                  if (iVar18 < 0xb) {
                    iVar18 = 10;
                  }
                  FastVector<>::Resize((FastVector<> *)&local_98,iVar18);
                  iVar18 = (int)local_98;
                }
                lVar16 = local_90;
                FUN_0066a6a8(local_90 + (long)iVar18 * 0x10,&local_b0);
                FUN_0066a6a8(lVar16 + (long)iVar18 * 0x10 + 8,(ulong)&local_b0 | 8);
                local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
                if (plStack_a8 + -3 != &DAT_007fd2e0) {
                  plVar12 = plStack_a8 + -1;
                  do {
                    lVar16 = *plVar12;
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
                    if (bVar4) {
                      *(int *)plVar12 = (int)lVar16 + -1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  if ((int)lVar16 < 1) {
                    operator_delete(plStack_a8 + -3);
                  }
                }
                if (local_b0 + -3 != &DAT_007fd2e0) {
                  plVar12 = local_b0 + -1;
                  do {
                    lVar16 = *plVar12;
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
                    if (bVar4) {
                      *(int *)plVar12 = (int)lVar16 + -1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  if ((int)lVar16 < 1) {
                    operator_delete(local_b0 + -3);
                  }
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar6);
            }
          }
          break;
        }
        lVar16 = lVar16 + 1;
        lVar17 = lVar17 + 0x20;
      } while (lVar16 < iVar6);
    }
    else {
      lVar16 = 0;
      do {
        iVar6 = fastrandom();
        lVar14 = *(long *)(this + 0x90);
        lVar17 = lVar14 + lVar16 * 0x20;
        if ((float)iVar6 / (float)FASTRANDOM_MAX < *(float *)(lVar17 + 0x10) + 0.0001) {
          piVar15 = (int *)(lVar17 + 0x14);
          iVar6 = *piVar15;
          iVar7 = fastrandom();
          lVar14 = lVar14 + lVar16 * 0x20;
          iVar18 = (*(int *)(lVar14 + 0x18) + 1) - *piVar15;
          iVar8 = 0;
          if (iVar18 != 0) {
            iVar8 = iVar7 / iVar18;
          }
          iVar6 = (iVar7 - iVar8 * iVar18) + iVar6;
          if (0 < iVar6) {
            iVar8 = 0;
            do {
              plStack_a8 = (long *)&DAT_007fd2f8;
              local_b0 = (long *)&DAT_007fd2f8;
              FUN_0066a6a8(&local_b0,lVar14);
              FUN_0066a6a8((ulong)&local_b0 | 8,lVar14 + 8);
              iVar18 = (int)local_98;
              if (local_98._4_4_ <= (int)local_98) {
                iVar18 = local_98._4_4_ * 2;
                if (iVar18 < 0xb) {
                  iVar18 = 10;
                }
                FastVector<>::Resize((FastVector<> *)&local_98,iVar18);
                iVar18 = (int)local_98;
              }
              lVar17 = local_90;
              FUN_0066a6a8(local_90 + (long)iVar18 * 0x10,&local_b0);
              FUN_0066a6a8(lVar17 + (long)iVar18 * 0x10 + 8,(ulong)&local_b0 | 8);
              local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
              if (plStack_a8 + -3 != &DAT_007fd2e0) {
                plVar12 = plStack_a8 + -1;
                do {
                  lVar17 = *plVar12;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
                  if (bVar4) {
                    *(int *)plVar12 = (int)lVar17 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if ((int)lVar17 < 1) {
                  operator_delete(plStack_a8 + -3);
                }
              }
              if (local_b0 + -3 != &DAT_007fd2e0) {
                plVar12 = local_b0 + -1;
                do {
                  lVar17 = *plVar12;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
                  if (bVar4) {
                    *(int *)plVar12 = (int)lVar17 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if ((int)lVar17 < 1) {
                  operator_delete(local_b0 + -3);
                }
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar6);
          }
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 < *(int *)(this + 0x88));
    }
  }
  if ((this[0x71] != (ItemDropComponent)0x0) &&
     (((int)local_98 == 0 || (this[0x70] != (ItemDropComponent)0x0)))) {
    lVar16 = SceneObject::ComponentWithInterface
                       (*(SceneObject **)(this + 0x28),(long)EntityInfoComponent::Interface);
    if (lVar16 == 0) {
      fVar21 = 1.2;
      fVar19 = 0.16;
    }
    else {
      FUN_0066a528(&local_b0,lVar16 + 0x78);
      iVar6 = FUN_006689e0(&local_b0,&DAT_00688550);
      if (local_b0 + -3 != &DAT_007fd2e0) {
        plVar12 = local_b0 + -1;
        do {
          lVar17 = *plVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar4) {
            *(int *)plVar12 = (int)lVar17 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar17 < 1) {
          operator_delete(local_b0 + -3);
        }
      }
      fVar21 = *(float *)(&DAT_00688480 + (ulong)(iVar6 == 0) * 4);
      fVar19 = 0.25;
      if (iVar6 != 0) {
        fVar19 = 0.16;
      }
    }
    lVar14 = *(long *)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
    lVar17 = 0;
    if (lVar14 != 0) {
      lVar17 = lVar14 + 0x10;
    }
    iVar6 = fastrandom();
    fVar20 = (float)iVar6 / (float)FASTRANDOM_MAX;
    if (fVar20 < fVar19 + 0.0 + 0.0001) {
      if (lVar16 == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = *(int *)(lVar16 + 0x90);
      }
      lVar16 = SceneObject::ComponentWithInterface
                         (*(SceneObject **)(this + 0x28),(long)HealthComponent::Interface);
      if (lVar16 == 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = *(int *)(lVar16 + 0x84);
      }
      iVar7 = fastrandom();
      iVar18 = FASTRANDOM_MAX;
      if (0x13 < iVar8) {
        iVar8 = 0x14;
      }
      iVar9 = fastrandom();
      if (0.15 <= (float)iVar9 / (float)FASTRANDOM_MAX) {
        iVar9 = fastrandom();
        fVar19 = 0.5;
      }
      else {
        iVar9 = fastrandom();
        fVar19 = 1.5;
      }
      fVar19 = fVar21 * (((float)iVar6 * 1.8) / 20.0 + 1.0) *
               (((((float)iVar7 / (float)iVar18) * (float)iVar8) / 20.0) * 3.0 + 1.0) *
               (fVar19 + (float)iVar9 / (float)FASTRANDOM_MAX);
      if (fVar19 <= 1.0) {
        fVar19 = 1.0;
      }
      if (40.0 <= fVar19) {
        do {
          plStack_a8 = (long *)&DAT_007fd2f8;
          local_b0 = (long *)&DAT_007fd2f8;
          FUN_0066918c(&local_b0,"sshard_yellow",0xd);
          iVar6 = (int)local_98;
          if (local_98._4_4_ <= (int)local_98) {
            iVar6 = local_98._4_4_ * 2;
            if (iVar6 < 0xb) {
              iVar6 = 10;
            }
            FastVector<>::Resize((FastVector<> *)&local_98,iVar6);
            iVar6 = (int)local_98;
          }
          lVar16 = local_90;
          FUN_0066a6a8(local_90 + (long)iVar6 * 0x10,&local_b0);
          FUN_0066a6a8(lVar16 + (long)iVar6 * 0x10 + 8,(ulong)&local_b0 | 8);
          local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
          if (plStack_a8 + -3 != &DAT_007fd2e0) {
            plVar12 = plStack_a8 + -1;
            do {
              lVar16 = *plVar12;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar4) {
                *(int *)plVar12 = (int)lVar16 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar16 < 1) {
              operator_delete(plStack_a8 + -3);
            }
          }
          if (local_b0 + -3 != &DAT_007fd2e0) {
            plVar12 = local_b0 + -1;
            do {
              lVar16 = *plVar12;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar4) {
                *(int *)plVar12 = (int)lVar16 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar16 < 1) {
              operator_delete(local_b0 + -3);
            }
          }
          fVar19 = fVar19 + -20.0;
        } while (40.0 <= fVar19);
      }
      if (5.0 <= fVar19) {
        do {
          plStack_a8 = (long *)&DAT_007fd2f8;
          local_b0 = (long *)&DAT_007fd2f8;
          FUN_0066918c(&local_b0,"sshard_red",10);
          iVar6 = (int)local_98;
          if (local_98._4_4_ <= (int)local_98) {
            iVar6 = local_98._4_4_ * 2;
            if (iVar6 < 0xb) {
              iVar6 = 10;
            }
            FastVector<>::Resize((FastVector<> *)&local_98,iVar6);
            iVar6 = (int)local_98;
          }
          lVar16 = local_90;
          FUN_0066a6a8(local_90 + (long)iVar6 * 0x10,&local_b0);
          FUN_0066a6a8(lVar16 + (long)iVar6 * 0x10 + 8,(ulong)&local_b0 | 8);
          local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
          if (plStack_a8 + -3 != &DAT_007fd2e0) {
            plVar12 = plStack_a8 + -1;
            do {
              lVar16 = *plVar12;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar4) {
                *(int *)plVar12 = (int)lVar16 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar16 < 1) {
              operator_delete(plStack_a8 + -3);
            }
          }
          if (local_b0 + -3 != &DAT_007fd2e0) {
            plVar12 = local_b0 + -1;
            do {
              lVar16 = *plVar12;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar4) {
                *(int *)plVar12 = (int)lVar16 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar16 < 1) {
              operator_delete(local_b0 + -3);
            }
          }
          fVar19 = fVar19 + -5.0;
        } while (5.0 <= fVar19);
      }
      if (1.0 <= fVar19) {
        do {
          plStack_a8 = (long *)&DAT_007fd2f8;
          local_b0 = (long *)&DAT_007fd2f8;
          FUN_0066918c(&local_b0,"sshard_blue",0xb);
          iVar6 = (int)local_98;
          if (local_98._4_4_ <= (int)local_98) {
            iVar6 = local_98._4_4_ * 2;
            if (iVar6 < 0xb) {
              iVar6 = 10;
            }
            FastVector<>::Resize((FastVector<> *)&local_98,iVar6);
            iVar6 = (int)local_98;
          }
          lVar16 = local_90;
          FUN_0066a6a8(local_90 + (long)iVar6 * 0x10,&local_b0);
          FUN_0066a6a8(lVar16 + (long)iVar6 * 0x10 + 8,(ulong)&local_b0 | 8);
          local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
          if (plStack_a8 + -3 != &DAT_007fd2e0) {
            plVar12 = plStack_a8 + -1;
            do {
              lVar16 = *plVar12;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar4) {
                *(int *)plVar12 = (int)lVar16 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar16 < 1) {
              operator_delete(plStack_a8 + -3);
            }
          }
          if (local_b0 + -3 != &DAT_007fd2e0) {
            plVar12 = local_b0 + -1;
            do {
              lVar16 = *plVar12;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar4) {
                *(int *)plVar12 = (int)lVar16 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar16 < 1) {
              operator_delete(local_b0 + -3);
            }
          }
          fVar19 = fVar19 + -1.0;
        } while (1.0 <= fVar19);
      }
    }
    else {
      fVar19 = fVar19 + 0.0 + 0.2;
      if (fVar19 + 0.0001 <= fVar20) {
        if (((fVar19 + 0.1 + 0.0001 <= fVar20) || (lVar17 == 0)) ||
           (*(int *)(lVar17 + 0xb4) * 0x14 + 10 <= *(int *)(lVar17 + 0x9c))) goto LAB_00378cac;
        local_b0 = (long *)&DAT_007fd2f8;
        plStack_a8 = local_b0;
        FUN_0066918c(&local_b0,"nugget_mana",0xb);
        iVar6 = (int)local_98;
        if (local_98._4_4_ <= (int)local_98) {
          iVar6 = local_98._4_4_ * 2;
          if (iVar6 < 0xb) {
            iVar6 = 10;
          }
          FastVector<>::Resize((FastVector<> *)&local_98,iVar6);
          iVar6 = (int)local_98;
        }
        lVar16 = local_90;
        FUN_0066a6a8(local_90 + (long)iVar6 * 0x10,&local_b0);
        FUN_0066a6a8(lVar16 + (long)iVar6 * 0x10 + 8,(ulong)&local_b0 | 8);
        local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
        if (plStack_a8 + -3 != &DAT_007fd2e0) {
          plVar12 = plStack_a8 + -1;
          do {
            lVar16 = *plVar12;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar4) {
              *(int *)plVar12 = (int)lVar16 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar16 < 1) {
            operator_delete(plStack_a8 + -3);
          }
        }
        plVar12 = local_b0 + -3;
        if (plVar12 == &DAT_007fd2e0) goto LAB_00378cac;
        plVar13 = local_b0 + -1;
        do {
          iVar6 = (int)*plVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar4) {
            *(int *)plVar13 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      else {
        if ((lVar14 == 0) || (*(int *)(lVar17 + 0xac) * 2 + 4 <= *(int *)(lVar17 + 0x98)))
        goto LAB_00378cac;
        local_b0 = (long *)&DAT_007fd2f8;
        plStack_a8 = local_b0;
        FUN_0066918c(&local_b0,&DAT_0068857f,0xd);
        iVar6 = (int)local_98;
        if (local_98._4_4_ <= (int)local_98) {
          iVar6 = local_98._4_4_ * 2;
          if (iVar6 < 0xb) {
            iVar6 = 10;
          }
          FastVector<>::Resize((FastVector<> *)&local_98,iVar6);
          iVar6 = (int)local_98;
        }
        lVar16 = local_90;
        FUN_0066a6a8(local_90 + (long)iVar6 * 0x10,&local_b0);
        FUN_0066a6a8(lVar16 + (long)iVar6 * 0x10 + 8,(ulong)&local_b0 | 8);
        local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
        if (plStack_a8 + -3 != &DAT_007fd2e0) {
          plVar12 = plStack_a8 + -1;
          do {
            lVar16 = *plVar12;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar4) {
              *(int *)plVar12 = (int)lVar16 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar16 < 1) {
            operator_delete(plStack_a8 + -3);
          }
        }
        plVar12 = local_b0 + -3;
        if (plVar12 == &DAT_007fd2e0) goto LAB_00378cac;
        plVar13 = local_b0 + -1;
        do {
          iVar6 = (int)*plVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar4) {
            *(int *)plVar13 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      if (iVar6 < 1) {
        operator_delete(plVar12);
      }
    }
  }
LAB_00378cac:
  if (0 < (int)local_98) {
    lVar16 = 0;
    lVar17 = 8;
    do {
      ObjectLibrary::TemplateForName
                (*(string **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0xa0),
                 (bool)((char)local_90 + (char)lVar17 + -8));
      if (local_b0 != (long *)0x0) {
        this_00 = operator_new(0x128);
        SceneObject::SceneObject(this_00);
        *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
        local_b8 = this_00;
        SceneObject::InitWithTemplate(this_00,(intrusive_ptr *)&local_b0);
        SceneObject::SetIdentifier(local_b8,(string *)(local_90 + lVar17));
        lVar14 = SceneObject::ComponentWithInterface
                           (local_b8,(long)CollectableItemComponent::Interface);
        if ((lVar14 == 0) ||
           (psVar1 = (string *)(local_90 + lVar17), *(long *)(*(long *)psVar1 + -0x18) == 0)) {
LAB_00378da4:
          puVar2 = *(undefined8 **)(this + 0xa0);
          if (puVar2 == *(undefined8 **)(this + 0xa8)) {
            std::vector<>::_M_insert_aux((vector<> *)(this + 0x98),puVar2,&local_b8);
          }
          else {
            *puVar2 = local_b8;
            if (local_b8 != (SceneObject *)0x0) {
              *(int *)(local_b8 + 8) = *(int *)(local_b8 + 8) + 1;
            }
            *(undefined8 **)(this + 0xa0) = puVar2 + 1;
          }
        }
        else {
          this_01 = *(GameState **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
          if (this_01 == (GameState *)0x0) {
            lVar10 = local_90 + lVar16 * 0x10 + 8;
LAB_00378d9c:
            FUN_0066a6a8(lVar14 + 0x80,lVar10);
            goto LAB_00378da4;
          }
          lVar10 = GameState::CurrentLevelState(this_01,true);
          uVar11 = StateProperties::HasFlag((StateProperties *)(lVar10 + 0x10),psVar1);
          if ((uVar11 & 1) == 0) {
            lVar10 = local_90 + lVar17;
            goto LAB_00378d9c;
          }
        }
        if ((local_b8 != (SceneObject *)0x0) &&
           (iVar6 = *(int *)(local_b8 + 8), *(int *)(local_b8 + 8) = iVar6 + -1, iVar6 + -1 == 0)) {
          (**(code **)(*(long *)local_b8 + 8))();
        }
        if ((local_b0 != (long *)0x0) &&
           (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
          (**(code **)(*local_b0 + 8))();
        }
      }
      lVar16 = lVar16 + 1;
      lVar17 = lVar17 + 0x10;
    } while (lVar16 < (int)local_98);
  }
  FastVector<>::~FastVector((FastVector<> *)&local_98);
  if (*(long *)(lVar5 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ItemDropComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:131234-131238 (impl)
undefined8 Caver::ItemDropComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ItemDropComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:131254-131258 (impl)
bool __thiscall Caver::ItemDropComponent::ImplementsInterface(ItemDropComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ItemDropComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:131264-131271 (impl)
void __thiscall
Caver::ItemDropComponent::RegisterInterfaces(ItemDropComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::ItemDropComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231763-231767 (impl)
// address: 0x0024a94d
void Caver::Proto::ItemDropComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ItemDropComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231773-231780 (impl)
// address: 0x0024a951
long Caver::Proto::ItemDropComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ItemDropComponent::ItemDropComponent()
// source: libswordigo_v1.4.12.so.c:285433-285446 (impl)
// address: 0x0026ae15
void __thiscall Caver::Proto::ItemDropComponent::ItemDropComponent(ItemDropComponent *this)

{
  *(ItemDropComponent **)(this + 0x20) = this + 0x38;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__ItemDropComponent_007c95b8;
  *(undefined2 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined8 **)(this + 0x18) = &_default_item_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_item_name_;
  return;
}


// Caver::Proto::ItemDropComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:285452-285470 (impl)
// address: 0x0026ae61
void __thiscall Caver::Proto::ItemDropComponent::SharedCtor(ItemDropComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 00430128 to 0053016f has its CatchHandler @ 00430128
                    // catch() { ... } // from try @ 00430128 with catch @ 00430128
                    // catch() { ... } // from try @ 00430178 with catch @ 00430128
                    // catch() { ... } // from try @ 004301cc with catch @ 00430128
  *(undefined2 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined8 **)(this + 0x18) = &_default_item_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_item_name_;
  return;
}



// Caver::Proto::ItemDropComponent::ItemDropComponent(Caver::Proto::ItemDropComponent const&)



// Caver::Proto::ItemDropComponent::ItemDropComponent(Caver::Proto::ItemDropComponent const&)
// source: libswordigo_v1.4.12.so.c:285471-285494 (impl)
// address: 0x0026ae85
void __thiscall
Caver::Proto::ItemDropComponent::ItemDropComponent
          (ItemDropComponent *this,ItemDropComponent *param_1)

{
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined8 *)(this + 0x28) = 0;
                    // try { // try from 00430170 to 00530177 has its CatchHandler @ 00430264
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 00430178 to 005301c3 has its CatchHandler @ 00430128
  *(undefined ***)this = &PTR__ItemDropComponent_007c95b8;
  *(undefined2 *)(this + 0x58) = 0;
  *(ItemDropComponent **)(this + 0x20) = this + 0x38;
  *(undefined8 **)(this + 0x18) = &_default_item_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_item_name_;
  *(undefined4 *)(this + 0x5c) = 0;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::ItemDropComponent::MergeFrom(Caver::Proto::ItemDropComponent const&)



// Caver::Proto::ItemDropComponent::MergeFrom(Caver::Proto::ItemDropComponent const&)
// source: libswordigo_v1.4.12.so.c:285495-285572 (impl)
// address: 0x0026aef9
void __thiscall
Caver::Proto::ItemDropComponent::MergeFrom(ItemDropComponent *this,ItemDropComponent *param_1)

{
  ItemDropComponent IVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
                    // catch() { ... } // from try @ 00430170 with catch @ 00430264
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x5a26);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x20),(RepeatedPtrField *)(param_1 + 0x20));
  IVar1 = param_1[0x5c];
  uVar5 = (uint)(byte)IVar1;
  if (IVar1 == (ItemDropComponent)0x0) goto LAB_004302c4;
  if (((byte)IVar1 & 1) == 0) {
                    // catch() { ... } // from try @ 004301c4 with catch @ 004302a4
    if (((byte)IVar1 >> 1 & 1) != 0) {
LAB_00430338:
      puVar4 = *(undefined8 **)(this + 0x18);
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 2;
      if (puVar4 == &_default_item_identifier_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
      uVar5 = *(uint *)(param_1 + 0x5c);
    }
  }
  else {
    puVar4 = *(undefined8 **)(this + 0x10);
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 1;
    if (puVar4 == &_default_item_name_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar6);
    uVar5 = *(uint *)(param_1 + 0x5c);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_00430338;
  }
  if ((uVar5 >> 3 & 1) != 0) {
    IVar1 = param_1[0x58];
    *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 8;
    this[0x58] = IVar1;
    uVar5 = *(uint *)(param_1 + 0x5c);
  }
  if ((uVar5 >> 4 & 1) != 0) {
    IVar1 = param_1[0x59];
    *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 0x10;
    this[0x59] = IVar1;
  }
LAB_004302c4:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::ItemDropComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:285619-285752 (impl)
// address: 0x0026b129
void __thiscall Caver::Proto::ItemDropComponent::SharedDtor(ItemDropComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
                    // catch() { ... } // from try @ 004303e8 with catch @ 00430500
  if ((plVar5 != &_default_item_name_) && (plVar5 != (long *)0x0)) {
                    // try { // try from 00430504 to 0053055b has its CatchHandler @ 00430504
                    // catch() { ... } // from try @ 00430504 with catch @ 00430504
                    // catch() { ... } // from try @ 00430560 with catch @ 00430504
                    // catch() { ... } // from try @ 004305a4 with catch @ 00430504
                    // catch() { ... } // from try @ 00430608 with catch @ 00430504
                    // catch() { ... } // from try @ 0043067c with catch @ 00430504
                    // catch() { ... } // from try @ 00430720 with catch @ 00430504
                    // catch() { ... } // from try @ 004307c8 with catch @ 00430504
                    // catch() { ... } // from try @ 004307fc with catch @ 00430504
                    // catch() { ... } // from try @ 004308c0 with catch @ 00430504
                    // catch() { ... } // from try @ 00430a00 with catch @ 00430504
                    // catch() { ... } // from try @ 00430a74 with catch @ 00430504
                    // catch() { ... } // from try @ 00430bd0 with catch @ 00430504
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_item_identifier_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
                    // try { // try from 004305a0 to 005305a3 has its CatchHandler @ 00430af4
                    // try { // try from 004305a4 to 00530603 has its CatchHandler @ 00430504
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
                    // try { // try from 00430604 to 00530607 has its CatchHandler @ 00430af0
        operator_delete(puVar7);
                    // try { // try from 00430608 to 00530623 has its CatchHandler @ 00430504
      }
    }
    operator_delete(plVar5);
  }
                    // try { // try from 0043055c to 0053055f has its CatchHandler @ 00430b04
                    // try { // try from 00430560 to 0053059f has its CatchHandler @ 00430504
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::ItemDropComponent::~ItemDropComponent()

void __thiscall Caver::Proto::ItemDropComponent::~ItemDropComponent(ItemDropComponent *this)

{
  ~ItemDropComponent(this);
                    // try { // try from 00430624 to 00530637 has its CatchHandler @ 00430a78
  operator_delete(this);
  return;
}



// Caver::Proto::ItemDropComponent::SetCachedSize(int) const

void __thiscall Caver::Proto::ItemDropComponent::SetCachedSize(ItemDropComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
                    // try { // try from 0043064c to 00530657 has its CatchHandler @ 00430a48
  return;
}



// Caver::Proto::ItemDropComponent::New() const

void Caver::Proto::ItemDropComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x60);
  puVar1[4] = puVar1 + 7;
  *(undefined4 *)(puVar1 + 6) = 4;
                    // try { // try from 00430678 to 0053067b has its CatchHandler @ 00430a7c
                    // try { // try from 0043067c to 005306e3 has its CatchHandler @ 00430504
  puVar1[5] = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  *puVar1 = &PTR__ItemDropComponent_007c95b8;
  *(undefined2 *)(puVar1 + 0xb) = 0;
  *(undefined4 *)((long)puVar1 + 0x5c) = 0;
  puVar1[3] = &_default_item_identifier_;
  puVar1[2] = &_default_item_name_;
  return;
}



// Caver::Proto::ItemDropComponent::Clear()



// Caver::Proto::ItemDropComponent::Clear()
// source: libswordigo_v1.4.12.so.c:285753-285795 (impl)
// address: 0x0026b211
void __thiscall Caver::Proto::ItemDropComponent::Clear(ItemDropComponent *this)

{
  ItemDropComponent IVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  IVar1 = this[0x5c];
  uVar3 = (uint)(byte)IVar1;
  if (IVar1 != (ItemDropComponent)0x0) {
    if ((((byte)IVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_item_name_)) {
                    // try { // try from 004306e4 to 005306eb has its CatchHandler @ 00430b88
                    // try { // try from 004306f0 to 005306f7 has its CatchHandler @ 00430b18
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x5c);
    }
    if (((uVar3 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_item_identifier_)) {
                    // try { // try from 0043071c to 0053071f has its CatchHandler @ 00430af8
                    // try { // try from 00430720 to 0053076f has its CatchHandler @ 00430504
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
    *(undefined2 *)(this + 0x58) = 0;
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar4 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x20) + lVar4 * 8) + 0x20))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
                    // try { // try from 00430770 to 00530783 has its CatchHandler @ 00430a04
  return;
}



// Caver::Proto::ItemDropComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::ItemDropComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:285796-286041 (impl)
// address: 0x0026b28d
void __thiscall
Caver::Proto::ItemDropComponent::MergePartialFromCodedStream
          (ItemDropComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  string *psVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ItemDropComponent_ItemDropEntry *this_00;
  uint local_6c;
  long local_68;
  
                    // try { // try from 00430784 to 00530797 has its CatchHandler @ 00430a08
  lVar3 = tpidr_el0;
                    // try { // try from 00430798 to 005307a3 has its CatchHandler @ 004309d4
  local_68 = *(long *)(lVar3 + 0x28);
                    // try { // try from 004307c4 to 005307c7 has its CatchHandler @ 00430a08
                    // try { // try from 004307c8 to 005307f7 has its CatchHandler @ 00430504
LAB_004307e8:
  pbVar12 = *(byte **)(param_1 + 8);
                    // try { // try from 004307f8 to 005307fb has its CatchHandler @ 00430aec
  if ((pbVar12 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar12, -1 < (char)bVar2)) {
                    // try { // try from 004307fc to 005308bb has its CatchHandler @ 00430504
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar12 + 1;
    if (bVar2 == 0) goto LAB_00430ba0;
LAB_00430828:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) != 2) break;
      psVar8 = *(string **)(this + 0x10);
      *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 1;
      if (psVar8 == (string *)&_default_item_name_) {
        psVar8 = operator_new(8);
        *(undefined1 **)psVar8 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar8;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
      if ((uVar7 & 1) == 0) goto LAB_00430b98;
      pcVar1 = *(char **)(param_1 + 8);
      if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
        *(char **)(param_1 + 8) = pcVar1 + 1;
        goto LAB_00430930;
      }
      goto LAB_004307e8;
    case 2:
      if ((uVar4 & 7) == 2) {
LAB_00430930:
        psVar8 = *(string **)(this + 0x18);
        *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 2;
        if (psVar8 == (string *)&_default_item_identifier_) {
          psVar8 = operator_new(8);
          *(undefined1 **)psVar8 = &DAT_007fd2f8;
          *(string **)(this + 0x18) = psVar8;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
        if ((uVar7 & 1) == 0) goto LAB_00430b98;
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (*pbVar11 == 0x1a)) {
          do {
            *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_004309ac:
            iVar5 = *(int *)(this + 0x28);
            iVar9 = *(int *)(this + 0x2c);
            if (iVar5 < iVar9) {
              *(int *)(this + 0x28) = iVar5 + 1;
              this_00 = *(ItemDropComponent_ItemDropEntry **)
                         (*(long *)(this + 0x20) + (long)iVar5 * 8);
            }
            else {
                    // catch() { ... } // from try @ 00430798 with catch @ 004309d4
              if (iVar9 == *(int *)(this + 0x30)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x20),iVar9 + 1);
                iVar5 = *(int *)(this + 0x28);
                iVar9 = *(int *)(this + 0x2c);
              }
              *(int *)(this + 0x2c) = iVar9 + 1;
                    // try { // try from 004309f8 to 005309ff has its CatchHandler @ 00430bd8
              this_00 = operator_new(0x30);
                    // try { // try from 00430a00 to 00530a6b has its CatchHandler @ 00430504
                    // catch() { ... } // from try @ 00430770 with catch @ 00430a04
              *(undefined ***)this_00 = &PTR__ItemDropComponent_ItemDropEntry_007c9540;
                    // catch() { ... } // from try @ 00430784 with catch @ 00430a08
                    // catch() { ... } // from try @ 004307c4 with catch @ 00430a08
              *(undefined4 *)(this_00 + 8) = 0;
              *(undefined8 **)(this_00 + 0x18) =
                   &ItemDropComponent_ItemDropEntry::_default_item_identifier_;
              *(undefined8 **)(this_00 + 0x10) =
                   &ItemDropComponent_ItemDropEntry::_default_template_name_;
              *(undefined8 *)(this_00 + 0x20) = 0;
              *(undefined8 *)(this_00 + 0x28) = 0;
              *(int *)(this + 0x28) = iVar5 + 1;
              *(ItemDropComponent_ItemDropEntry **)(*(long *)(this + 0x20) + (long)iVar5 * 8) =
                   this_00;
            }
            pbVar12 = *(byte **)(param_1 + 8);
            if ((pbVar12 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar12)) {
              local_6c = (uint)*pbVar12;
              *(byte **)(param_1 + 8) = pbVar12 + 1;
                    // catch() { ... } // from try @ 0043064c with catch @ 00430a48
            }
            else {
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar7 & 1) == 0) goto LAB_00430b98;
            }
            iVar5 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar5 + 1;
                    // try { // try from 00430a6c to 00530a73 has its CatchHandler @ 00430bd8
            if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00430b98;
                    // try { // try from 00430a74 to 00530ba7 has its CatchHandler @ 00430504
                    // catch() { ... } // from try @ 00430624 with catch @ 00430a78
            iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
                    // catch() { ... } // from try @ 00430638 with catch @ 00430a7c
                    // catch() { ... } // from try @ 00430678 with catch @ 00430a7c
            uVar7 = ItemDropComponent_ItemDropEntry::MergePartialFromCodedStream(this_00,param_1);
            if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00430b98;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pbVar11 = *(byte **)(param_1 + 8);
            pbVar10 = *(byte **)(param_1 + 0x10);
            if (pbVar10 <= pbVar11) goto LAB_004307e8;
          } while (*pbVar11 == 0x1a);
          if (*pbVar11 == 0x20) {
            pbVar11 = pbVar11 + 1;
                    // catch() { ... } // from try @ 004308bc with catch @ 00430ae8
            *(byte **)(param_1 + 8) = pbVar11;
                    // catch() { ... } // from try @ 004307f8 with catch @ 00430aec
                    // catch() { ... } // from try @ 00430604 with catch @ 00430af0
            if (pbVar11 < pbVar10) goto LAB_00430908;
            goto LAB_00430af4;
          }
        }
        goto LAB_004307e8;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_004309ac;
      break;
    case 4:
      if ((uVar7 & 7) != 0) break;
      pbVar11 = *(byte **)(param_1 + 8);
      pbVar10 = *(byte **)(param_1 + 0x10);
      if (pbVar11 < pbVar10) {
LAB_00430908:
        if ((char)*pbVar11 < '\0') goto LAB_00430af4;
        pbVar12 = pbVar11 + 1;
        local_6c = (uint)*pbVar11;
        *(byte **)(param_1 + 8) = pbVar12;
      }
      else {
LAB_00430af4:
                    // catch() { ... } // from try @ 004305a0 with catch @ 00430af4
                    // catch() { ... } // from try @ 0043071c with catch @ 00430af8
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar7 & 1) == 0) goto LAB_00430b98;
                    // catch() { ... } // from try @ 0043055c with catch @ 00430b04
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar10 = *(byte **)(param_1 + 0x10);
      }
                    // catch() { ... } // from try @ 004306f0 with catch @ 00430b18
      this[0x58] = (ItemDropComponent)(local_6c != 0);
      *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 8;
      if ((pbVar12 < pbVar10) && (*pbVar12 == 0x28)) {
        pbVar12 = pbVar12 + 1;
        *(byte **)(param_1 + 8) = pbVar12;
        if (pbVar12 < pbVar10) {
LAB_004308c8:
          if ((char)*pbVar12 < '\0') goto LAB_00430b48;
          pbVar11 = pbVar12 + 1;
          local_6c = (uint)*pbVar12;
          *(byte **)(param_1 + 8) = pbVar11;
        }
        else {
LAB_00430b48:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar7 & 1) == 0) goto LAB_00430b98;
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar10 = *(byte **)(param_1 + 0x10);
        }
        this[0x59] = (ItemDropComponent)(local_6c != 0);
        *(uint *)(this + 0x5c) = *(uint *)(this + 0x5c) | 0x10;
        if ((pbVar11 == pbVar10) && (*(int *)(param_1 + 0x2c) != 0)) {
                    // catch() { ... } // from try @ 004306e4 with catch @ 00430b88
          uVar6 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_00430ba4:
                    // try { // try from 00430ba8 to 00530bcf has its CatchHandler @ 00430bd8
          if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar6);
          }
                    // try { // try from 00430bd0 to 00530bdb has its CatchHandler @ 00430504
          return;
        }
      }
      goto LAB_004307e8;
    case 5:
      if ((uVar7 & 7) == 0) {
                    // try { // try from 004308bc to 005308bf has its CatchHandler @ 00430ae8
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar10 = *(byte **)(param_1 + 0x10);
                    // try { // try from 004308c0 to 005309f7 has its CatchHandler @ 00430504
        if (pbVar12 < pbVar10) goto LAB_004308c8;
        goto LAB_00430b48;
      }
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) == 0) {
LAB_00430b98:
        uVar6 = 0;
        goto LAB_00430ba4;
      }
      goto LAB_004307e8;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00430828;
  }
LAB_00430ba0:
  uVar6 = 1;
  goto LAB_00430ba4;
}



// Caver::Proto::ItemDropComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ItemDropComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:286042-286179 (impl)
// const

void __thiscall
Caver::Proto::ItemDropComponent::SerializeWithCachedSizes
          (ItemDropComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  long lVar2;
  
                    // catch() { ... } // from try @ 004309f8 with catch @ 00430bd8
                    // catch() { ... } // from try @ 00430a6c with catch @ 00430bd8
                    // catch() { ... } // from try @ 00430ba8 with catch @ 00430bd8
                    // try { // try from 00430bdc to 00530c3f has its CatchHandler @ 00430bdc
                    // catch() { ... } // from try @ 00430bdc with catch @ 00430bdc
                    // catch() { ... } // from try @ 00430c48 with catch @ 00430bdc
  uVar1 = *(uint *)(this + 0x5c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x5c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar2 = 0;
    do {
                    // try { // try from 00430c40 to 00530c47 has its CatchHandler @ 00430c6c
      google::protobuf::internal::WireFormatLite::WriteMessage
                (3,*(MessageLite **)(*(long *)(this + 0x20) + lVar2 * 8),param_1);
                    // try { // try from 00430c48 to 00530c7f has its CatchHandler @ 00430bdc
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x28));
  }
  uVar1 = *(uint *)(this + 0x5c);
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(4,(bool)this[0x58],param_1);
                    // catch() { ... } // from try @ 00430c40 with catch @ 00430c6c
    uVar1 = *(uint *)(this + 0x5c);
  }
  if ((uVar1 >> 4 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBool(5,(bool)this[0x59],param_1);
  return;
}



// Caver::Proto::ItemDropComponent::ByteSize() const

int __thiscall Caver::Proto::ItemDropComponent::ByteSize(ItemDropComponent *this)

{
  ItemDropComponent IVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  
  IVar1 = this[0x5c];
  uVar5 = (uint)(byte)IVar1;
                    // catch() { ... } // from try @ 00430d24 with catch @ 00430cb8
                    // catch() { ... } // from try @ 00430de4 with catch @ 00430cb8
  if (IVar1 == (ItemDropComponent)0x0) {
    iVar2 = 0;
    goto LAB_00430d6c;
  }
  if (((byte)IVar1 & 1) == 0) {
    iVar2 = 0;
    if (((byte)IVar1 >> 1 & 1) != 0) {
LAB_00430d14:
      plVar6 = *(long **)(this + 0x18);
                    // try { // try from 00430d1c to 00530d23 has its CatchHandler @ 00430d5c
      uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
                    // try { // try from 00430d24 to 00530dd3 has its CatchHandler @ 00430cb8
      if (uVar4 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
        uVar5 = *(uint *)(this + 0x5c);
        uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      }
      iVar2 = iVar2 + iVar3 + uVar4 + 1;
    }
  }
  else {
    plVar6 = *(long **)(this + 0x10);
    uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
    if (uVar4 < 0x80) {
      iVar2 = 1;
    }
    else {
      iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      uVar5 = *(uint *)(this + 0x5c);
      uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
    }
    iVar2 = iVar2 + uVar4 + 1;
                    // try { // try from 00430d10 to 00530d17 has its CatchHandler @ 00430dc8
    if ((uVar5 >> 1 & 1) != 0) goto LAB_00430d14;
  }
                    // catch() { ... } // from try @ 00430d1c with catch @ 00430d5c
  if ((uVar5 & 8) != 0) {
    iVar2 = iVar2 + 2;
  }
  if ((uVar5 & 0x10) != 0) {
    iVar2 = iVar2 + 2;
  }
LAB_00430d6c:
  iVar2 = *(int *)(this + 0x28) + iVar2;
  if (0 < *(int *)(this + 0x28)) {
    lVar7 = 0;
    do {
      uVar5 = ItemDropComponent_ItemDropEntry::ByteSize
                        (*(ItemDropComponent_ItemDropEntry **)(*(long *)(this + 0x20) + lVar7 * 8));
      if (uVar5 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
      }
      lVar7 = lVar7 + 1;
      iVar2 = uVar5 + iVar2 + iVar3;
    } while (lVar7 < *(int *)(this + 0x28));
  }
  *(int *)(this + 8) = iVar2;
                    // catch() { ... } // from try @ 00430d10 with catch @ 00430dc8
                    // try { // try from 00430dd4 to 00530dd7 has its CatchHandler @ 00430df8
  return iVar2;
}



// Caver::Proto::ItemDropComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::ItemDropComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:286180-286187 (impl)
// address: 0x0026b70d
void Caver::Proto::ItemDropComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ItemDropComponent *in_x1;
  
  MergeFrom((ItemDropComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::ItemDropComponent::CopyFrom(Caver::Proto::ItemDropComponent const&)
// source: libswordigo_v1.4.12.so.c:286254-286264 (impl)
// address: 0x0026b711
void __thiscall
Caver::Proto::ItemDropComponent::CopyFrom(ItemDropComponent *this,ItemDropComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ItemDropComponent::Swap(Caver::Proto::ItemDropComponent*)
// source: libswordigo_v1.4.12.so.c:286280-286339 (impl)
// address: 0x0026b737
void __thiscall
Caver::Proto::ItemDropComponent::Swap(ItemDropComponent *this,ItemDropComponent *param_1)

{
  undefined4 uVar1;
  ItemDropComponent IVar2;
  undefined8 uVar3;
  
                    // try { // try from 00430f4c to 00530f4f has its CatchHandler @ 0043106c
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
    IVar2 = this[0x58];
    this[0x58] = param_1[0x58];
    param_1[0x58] = IVar2;
    IVar2 = this[0x59];
    this[0x59] = param_1[0x59];
                    // try { // try from 00430fa8 to 00530fab has its CatchHandler @ 00431064
    param_1[0x59] = IVar2;
                    // try { // try from 00430fac to 005310f7 has its CatchHandler @ 00430ee4
    uVar1 = *(undefined4 *)(this + 0x5c);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x5c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::ItemDropComponent::GetTypeName() const

void __thiscall Caver::Proto::ItemDropComponent::GetTypeName(ItemDropComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::OverlayTextComponent::OverlayTextComponent()



