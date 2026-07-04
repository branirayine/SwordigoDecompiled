// Caver::OverlayTextComponent::OverlayTextComponent()
// source: libswordigo_v1.4.12.so.c:75911-75932 (impl)
// address: 0x001dbd75
void __thiscall Caver::OverlayTextComponent::OverlayTextComponent(OverlayTextComponent *this)

{
  OverlayComponent::OverlayComponent((OverlayComponent *)this);
  *(undefined2 *)(this + 0x80) = 1;
  this[0xa8] = (OverlayTextComponent)0x1;
  *(undefined4 *)(this + 0xac) = 0x3f800000;
  *(undefined4 *)(this + 0xc0) = 0xffffffff;
  *(undefined ***)this = &PTR__OverlayTextComponent_007baaf0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  this[0xb0] = (OverlayTextComponent)0x0;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined1 **)(this + 0x90) = &DAT_007fd2f8;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bac50;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bac10;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  return;
}


// Caver::OverlayTextComponent::InitWithComponent(Caver::OverlayTextComponent const*)
// source: libswordigo_v1.4.12.so.c:75938-75949 (impl)
// address: 0x001dbddd
void __thiscall
Caver::OverlayTextComponent::InitWithComponent
          (OverlayTextComponent *this,OverlayTextComponent *param_1)

{
  OverlayComponent::InitWithComponent((OverlayComponent *)this,(OverlayComponent *)param_1);
  FUN_0066a6a8(this + 0x70,param_1 + 0x70);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
  FUN_0066a6a8(this + 0x90,param_1 + 0x90);
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 0x98);
  return;
}


// Caver::OverlayTextComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:76402-76429 (impl)
// address: 0x001dc1f5
void __thiscall
Caver::OverlayTextComponent::ValueForBindedProperty(OverlayTextComponent *this,int param_1)

{
  switch(param_1) {
  case 100:
    BindingValue::ValueWithString((BindingValue *)(this + 0x70),(string *)(ulong)(uint)param_1);
    return;
  case 0x65:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x78));
    return;
  case 0x66:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x7c));
    return;
  case 0x67:
    BindingValue::ValueWithString((BindingValue *)(this + 0x90),(string *)(ulong)(uint)param_1);
    return;
  case 0x68:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x98));
    return;
  case 0x69:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x9c));
    return;
  default:
    OverlayComponent::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::OverlayTextComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:76448-76523 (impl)
// address: 0x001dc24d
void __thiscall
Caver::OverlayTextComponent::SetValueForBindedProperty
          (OverlayTextComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  long local_38 [2];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  switch(param_1) {
  case 100:
    FUN_0066a528(local_38,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x70,local_38);
    this[0x80] = (OverlayTextComponent)0x1;
    puVar4 = (undefined8 *)(local_38[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) break;
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    goto LAB_0032df90;
  case 0x65:
    *(undefined4 *)(this + 0x78) = **(undefined4 **)(param_2 + 8);
    break;
  case 0x66:
    *(undefined4 *)(this + 0x7c) = **(undefined4 **)(param_2 + 8);
    break;
  case 0x67:
    FUN_0066a528(local_38,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x90,local_38);
    this[0xa8] = (OverlayTextComponent)0x1;
    puVar4 = (undefined8 *)(local_38[0] + -0x18);
    if (puVar4 == &DAT_007fd2e0) break;
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar6 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
LAB_0032df90:
    if (iVar6 < 1) {
      operator_delete(puVar4);
    }
    break;
  case 0x68:
    *(undefined4 *)(this + 0x98) = **(undefined4 **)(param_2 + 8);
    break;
  case 0x69:
    *(undefined4 *)(this + 0x9c) = **(undefined4 **)(param_2 + 8);
    break;
  default:
    OverlayComponent::SetValueForBindedProperty((int)this,(BindingValue *)(ulong)(uint)param_1);
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OverlayTextComponent::SetText(std::string const&)
// source: libswordigo_v1.4.12.so.c:76529-76535 (impl)
void Caver::OverlayTextComponent::SetText(string *param_1)

{
  FUN_0066a6a8(param_1 + 0x70);
  param_1[0x80] = (string)0x1;
  return;
}


// Caver::OverlayTextComponent::SetTextOffset(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:76541-76547 (impl)
// address: 0x001dc343
void __thiscall
Caver::OverlayTextComponent::SetTextOffset(OverlayTextComponent *this,Vector2 *param_1)

{
  *(undefined8 *)(this + 0x78) = *(undefined8 *)param_1;
  return;
}


// Caver::OverlayTextComponent::SetSpriteName(std::string const&)
// source: libswordigo_v1.4.12.so.c:76553-76559 (impl)
void Caver::OverlayTextComponent::SetSpriteName(string *param_1)

{
  FUN_0066a6a8(param_1 + 0x90);
  param_1[0xa8] = (string)0x1;
  return;
}


// Caver::OverlayTextComponent::SetSpriteOffset(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:76565-76571 (impl)
// address: 0x001dc363
void __thiscall
Caver::OverlayTextComponent::SetSpriteOffset(OverlayTextComponent *this,Vector2 *param_1)

{
  *(undefined8 *)(this + 0x98) = *(undefined8 *)param_1;
  return;
}


// Caver::OverlayTextComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:76591-76596 (impl)
// address: 0x001dc373
void Caver::OverlayTextComponent::PerformBindedAction(int param_1)

{
  OverlayComponent::PerformBindedAction(param_1);
  return;
}


// Caver::OverlayTextComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:76614-76621 (impl)
// address: 0x001dc37d
void Caver::OverlayTextComponent::Prepare(void)

{
  OverlayTextComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::OverlayTextComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:76628-76668 (impl)
// address: 0x001dc381
void __thiscall Caver::OverlayTextComponent::RegisterLibrary(OverlayTextComponent *this)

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
  FUN_00666bb8(local_38,"OverlayText",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_SetText_007bac60);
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


// Caver::OverlayTextComponent::FadeOut(float, float)
// source: libswordigo_v1.4.12.so.c:76674-76683 (impl)
// address: 0x001dc3f1
void __thiscall
Caver::OverlayTextComponent::FadeOut(OverlayTextComponent *this,float param_1,float param_2)

{
  *(float *)(this + 0xb8) = param_2;
  *(float *)(this + 0xbc) = param_1;
  this[0xb0] = (OverlayTextComponent)0x1;
  *(undefined4 *)(this + 0xb4) = 0;
  return;
}


// Caver::OverlayTextComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:76689-76712 (impl)
// address: 0x001dc401
void __thiscall Caver::OverlayTextComponent::Update(OverlayTextComponent *this,float param_1)

{
  float fVar1;
  
  if (this[0xb0] != (OverlayTextComponent)0x0) {
    fVar1 = *(float *)(this + 0xb4) + param_1;
    *(float *)(this + 0xb4) = fVar1;
    if (*(float *)(this + 0xb8) + *(float *)(this + 0xbc) + -0.001 < fVar1) {
      this[0xb0] = (OverlayTextComponent)0x0;
      *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
      return;
    }
    fVar1 = 1.0 - (fVar1 - *(float *)(this + 0xb8)) / *(float *)(this + 0xbc);
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *(float *)(this + 0xac) = fVar1;
    if (fVar1 < 0.0) {
      *(undefined4 *)(this + 0xac) = 0;
    }
  }
  return;
}


// Caver::OverlayTextComponent::UpdateText()
// source: libswordigo_v1.4.12.so.c:76747-76866 (impl)
// address: 0x001dc485
void __thiscall Caver::OverlayTextComponent::UpdateText(OverlayTextComponent *this)

{
  undefined8 uVar1;
  long lVar2;
  FontText *pFVar3;
  undefined8 *puVar4;
  FontLibrary *this_00;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this[0x80] = (OverlayTextComponent)0x0;
  if (*(long *)(*(long *)(this + 0x70) + -0x18) == 0) {
    pFVar3 = *(FontText **)(this + 0x88);
    *(undefined8 *)(this + 0x88) = 0;
    if (pFVar3 != (FontText *)0x0) {
      FontText::~FontText(pFVar3);
      operator_delete(pFVar3);
    }
  }
  else {
    pFVar3 = *(FontText **)(this + 0x88);
    if (pFVar3 == (FontText *)0x0) {
      puVar4 = operator_new(0xf0);
      *(undefined4 *)(puVar4 + 2) = 0xff000000;
      *(undefined1 *)((long)puVar4 + 0x2c) = 0xff;
      *(undefined4 *)(puVar4 + 5) = 0;
      *(undefined4 *)(puVar4 + 0x11) = 0;
      *(undefined1 *)(puVar4 + 0x15) = 0;
      puVar4[0x14] = 0;
      *(undefined4 *)(puVar4 + 10) = 0;
      puVar4[0x1c] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[4] = 0;
      puVar4[3] = 0;
      puVar4[0x10] = 0;
      puVar4[0xf] = 0;
      puVar4[0xe] = 0;
      puVar4[0xd] = 0;
      puVar4[0xc] = 0;
      puVar4[0xb] = 0;
      puVar4[0x13] = 0;
      puVar4[0x12] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      puVar4[0x19] = 0;
      puVar4[0x18] = 0;
      puVar4[0x1b] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x17] = 0;
      puVar4[0x16] = 0;
      *(undefined4 *)(puVar4 + 0x1d) = 0xffffffff;
      *(undefined8 **)(this + 0x88) = puVar4;
      this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
      FontLibrary::LargeDefaultFont(this_00);
      if (local_50 != (long *)0x0) {
        local_50[1] = local_50[1] + 1;
      }
      plVar7 = (long *)puVar4[1];
      *puVar4 = local_58;
      puVar4[1] = local_50;
      if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar5 = plVar7[2];
        plVar7[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      if ((local_50 != (long *)0x0) &&
         (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*local_50 + 0x10))(local_50);
        lVar5 = local_50[2];
        local_50[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*local_50 + 0x18))(local_50);
        }
      }
      FontText::SetColor(*(FontText **)(this + 0x88),(Color *)(this + 0xc0));
      uVar1 = *(undefined8 *)(this + 200);
      lVar5 = *(long *)(this + 0xd0);
      lVar6 = *(long *)(this + 0x88);
      if (lVar5 != 0) {
        *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
      }
      plVar7 = *(long **)(lVar6 + 0x20);
      *(undefined8 *)(lVar6 + 0x18) = uVar1;
      *(long *)(lVar6 + 0x20) = lVar5;
      if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar5 = plVar7[2];
        plVar7[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      lVar5 = *(long *)(this + 0x88);
      *(undefined1 *)(lVar5 + 0x28) = 1;
      *(undefined4 *)(lVar5 + 0x29) = 0xff000000;
      *(undefined8 *)(lVar5 + 0x30) = 0xbf8000003f800000;
      pFVar3 = *(FontText **)(this + 0x88);
    }
    local_58 = 0;
    FontText::AddText(pFVar3,(string *)(this + 0x70),0.0,(Vector2 *)&local_58);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OverlayTextComponent::UpdateSprite()
// source: libswordigo_v1.4.12.so.c:76872-76974 (impl)
// address: 0x001dc601
void __thiscall Caver::OverlayTextComponent::UpdateSprite(OverlayTextComponent *this)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  Sprite *this_00;
  long *plVar4;
  long *plVar5;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this[0xa8] = (OverlayTextComponent)0x0;
  if (*(long *)(*(long *)(this + 0x90) + -0x18) == 0) {
    plVar5 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0xa0) = 0;
    if (plVar5 != (long *)0x0) {
      if ((void *)plVar5[7] != (void *)0x0) {
        operator_delete__((void *)plVar5[7]);
      }
      if ((void *)plVar5[4] != (void *)0x0) {
        operator_delete__((void *)plVar5[4]);
      }
      plVar4 = (long *)*plVar5;
      if ((plVar4 != (long *)0x0) &&
         (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar4 + 8))();
      }
      operator_delete(plVar5);
    }
  }
  else {
    psVar3 = (string *)TextureLibrary::sharedLibrary();
    TextureLibrary::TextureForName(psVar3,SUB81(this + 0x90,0));
    if (local_50 == (long *)0x0) {
      plVar5 = *(long **)(this + 0xa0);
      *(undefined8 *)(this + 0xa0) = 0;
      if (plVar5 != (long *)0x0) {
        if ((void *)plVar5[7] != (void *)0x0) {
          operator_delete__((void *)plVar5[7]);
        }
        if ((void *)plVar5[4] != (void *)0x0) {
          operator_delete__((void *)plVar5[4]);
        }
        plVar4 = (long *)*plVar5;
        if ((plVar4 != (long *)0x0) &&
           (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar4 + 8))();
        }
        operator_delete(plVar5);
      }
    }
    else {
      this_00 = operator_new(0x58);
      *(undefined4 *)(this_00 + 0x30) = 0;
      this_00[0x50] = (Sprite)0x0;
      *(undefined8 *)(this_00 + 0x18) = 0;
      *(undefined8 *)(this_00 + 0x10) = 0;
      *(undefined8 *)(this_00 + 0x28) = 0;
      *(undefined8 *)(this_00 + 0x20) = 0;
      *(undefined8 *)(this_00 + 8) = 0;
      *(undefined8 *)this_00 = 0;
      *(undefined8 *)(this_00 + 0x48) = 0;
      *(undefined8 *)(this_00 + 0x40) = 0;
      *(undefined8 *)(this_00 + 0x38) = 0;
      plVar5 = *(long **)(this + 0xa0);
      *(Sprite **)(this + 0xa0) = this_00;
      if (plVar5 != (long *)0x0) {
        if ((void *)plVar5[7] != (void *)0x0) {
          operator_delete__((void *)plVar5[7]);
        }
        if ((void *)plVar5[4] != (void *)0x0) {
          operator_delete__((void *)plVar5[4]);
        }
        plVar4 = (long *)*plVar5;
        if ((plVar4 != (long *)0x0) &&
           (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar4 + 8))();
        }
        operator_delete(plVar5);
        this_00 = *(Sprite **)(this + 0xa0);
      }
      Vector2::Rounded();
      local_58 = *(undefined8 *)((long)local_50 + 0x54);
      local_60 = CONCAT44(-(float)((ulong)local_70 >> 0x20),-(float)local_70);
      Sprite::InitWithTexture(this_00,(intrusive_ptr *)&local_50,(Rectangle *)&local_60);
    }
    if ((local_50 != (long *)0x0) &&
       (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::OverlayTextComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:77358-77362 (impl)
undefined8 Caver::OverlayTextComponent::ShouldSave(void)

{
  return 1;
}


// Caver::OverlayTextComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:77368-77373 (impl)
bool __thiscall
Caver::OverlayTextComponent::ImplementsInterface(OverlayTextComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == OverlayComponent::Interface;
}


// Caver::OverlayTextComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:77379-77388 (impl)
void __thiscall
Caver::OverlayTextComponent::RegisterInterfaces
          (OverlayTextComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)OverlayComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::OverlayTextComponent::Interface()
// source: libswordigo_v1.4.12.so.c:77424-77428 (impl)
code * Caver::OverlayTextComponent::Interface(void)

{
  return Interface;
}


// Caver::OverlayTextComponent::Create()
// source: libswordigo_v1.4.12.so.c:99646-99654 (impl)
OverlayTextComponent * Caver::OverlayTextComponent::Create(void)

{
  OverlayTextComponent *this;
  
  this = operator_new(0xd8);
  OverlayTextComponent(this);
  return this;
}


// Caver::Proto::OverlayTextComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231796-231807 (impl)
// address: 0x0024a97f
void __thiscall
Caver::Proto::OverlayTextComponent::InitAsDefaultInstance(OverlayTextComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x28) = uVar1;
  return;
}


// Caver::Proto::OverlayTextComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231813-231820 (impl)
// address: 0x0024a995
long Caver::Proto::OverlayTextComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::OverlayTextComponent::OverlayTextComponent()
// source: libswordigo_v1.4.12.so.c:286340-286351 (impl)
// address: 0x0026b7d1
void __thiscall Caver::Proto::OverlayTextComponent::OverlayTextComponent(OverlayTextComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__OverlayTextComponent_007c9630;
  *(undefined8 **)(this + 0x10) = &_default_text_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x20) = &_default_sprite_name_;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::OverlayTextComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:286357-286369 (impl)
// address: 0x0026b811
void __thiscall Caver::Proto::OverlayTextComponent::SharedCtor(OverlayTextComponent *this)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 00430fa8 with catch @ 00431064
  *(undefined4 *)(this + 8) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00430f4c with catch @ 0043106c
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 **)(this + 0x10) = &_default_text_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x20) = &_default_sprite_name_;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::OverlayTextComponent::MergeFrom(Caver::Proto::OverlayTextComponent const&)
// source: libswordigo_v1.4.12.so.c:286396-286524 (impl)
// address: 0x0026b889
void __thiscall
Caver::Proto::OverlayTextComponent::MergeFrom
          (OverlayTextComponent *this,OverlayTextComponent *param_1)

{
  OverlayTextComponent *pOVar1;
  OverlayTextComponent OVar2;
  long lVar3;
  undefined8 *puVar4;
  LogMessage *pLVar5;
  uint uVar6;
  undefined8 uVar7;
  Vector2 *pVVar8;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // try { // try from 004310f8 to 00531103 has its CatchHandler @ 0043116c
                    // try { // try from 00431104 to 0053116f has its CatchHandler @ 00430ee4
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
                    // catch() { ... } // from try @ 004312b0 with catch @ 00431280
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x5b49);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // try { // try from 0043129c to 005312af has its CatchHandler @ 004312d4
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    OVar2 = param_1[0x30];
  }
  else {
    OVar2 = param_1[0x30];
  }
                    // try { // try from 004312b0 to 005312d7 has its CatchHandler @ 00431280
  if (OVar2 != (OverlayTextComponent)0x0) {
    uVar6 = (uint)(byte)OVar2;
    if (((byte)OVar2 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x10);
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
      if (puVar4 == &_default_text_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar4;
      }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004310f8 with catch @ 0043116c
                    // catch() { ... } // from try @ 00431184 with catch @ 00431170
      FUN_0066a6a8(puVar4,uVar7);
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 1 & 1) != 0) {
                    // try { // try from 00431180 to 00531183 has its CatchHandler @ 00431194
      pVVar8 = *(Vector2 **)(this + 0x18);
                    // try { // try from 00431184 to 005311a7 has its CatchHandler @ 00431170
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
      if (pVVar8 == (Vector2 *)0x0) {
                    // catch() { ... } // from try @ 00431180 with catch @ 00431194
        pVVar8 = operator_new(0x18);
        Vector2::Vector2(pVVar8);
        *(Vector2 **)(this + 0x18) = pVVar8;
      }
                    // try { // try from 004311a8 to 005311c3 has its CatchHandler @ 004311a8
                    // catch() { ... } // from try @ 004311a8 with catch @ 004311a8
                    // catch() { ... } // from try @ 004311c8 with catch @ 004311a8
      pOVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pOVar1 = param_1;
      }
                    // try { // try from 004311c4 to 005311c7 has its CatchHandler @ 00431214
      Vector2::MergeFrom(pVVar8,*(Vector2 **)(pOVar1 + 0x18));
                    // try { // try from 004311c8 to 00531227 has its CatchHandler @ 004311a8
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x20);
      uVar7 = *(undefined8 *)(param_1 + 0x20);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 4;
      if (puVar4 == &_default_sprite_name_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x20) = puVar4;
      }
                    // catch() { ... } // from try @ 004311c4 with catch @ 00431214
      FUN_0066a6a8(puVar4,uVar7);
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      pVVar8 = *(Vector2 **)(this + 0x28);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
      if (pVVar8 == (Vector2 *)0x0) {
        pVVar8 = operator_new(0x18);
        Vector2::Vector2(pVVar8);
        *(Vector2 **)(this + 0x28) = pVVar8;
      }
      pOVar1 = default_instance_;
      if (*(long *)(param_1 + 0x28) != 0) {
        pOVar1 = param_1;
      }
      Vector2::MergeFrom(pVVar8,*(Vector2 **)(pOVar1 + 0x28));
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0043129c with catch @ 004312d4
  return;
}



// Caver::Proto::OverlayTextComponent::~OverlayTextComponent()

void __thiscall
Caver::Proto::OverlayTextComponent::~OverlayTextComponent(OverlayTextComponent *this)

{
  *(undefined ***)this = &PTR__OverlayTextComponent_007c9630;
  SharedDtor(this);
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// WARNING: Removing unreachable block (ram,0x00431484)


// Caver::Proto::OverlayTextComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:286528-286595 (impl)
// address: 0x0026ba41
void __thiscall Caver::Proto::OverlayTextComponent::SharedDtor(OverlayTextComponent *this)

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
  if ((plVar5 != &_default_text_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x20);
  if ((plVar5 != &_default_sprite_name_) && (plVar5 != (long *)0x0)) {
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
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::OverlayTextComponent::Clear()
// source: libswordigo_v1.4.12.so.c:286648-286677 (impl)
// address: 0x0026bb25
void __thiscall Caver::Proto::OverlayTextComponent::Clear(OverlayTextComponent *this)

{
  OverlayTextComponent OVar1;
  long *plVar2;
  uint uVar3;
  
  OVar1 = this[0x30];
  uVar3 = (uint)(byte)OVar1;
  if (OVar1 != (OverlayTextComponent)0x0) {
    if ((((byte)OVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_text_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x30);
    }
    if (((uVar3 >> 1 & 1) != 0) && (*(Vector2 **)(this + 0x18) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x18));
      uVar3 = *(uint *)(this + 0x30);
    }
    if (((uVar3 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x20), plVar2 != &_default_sprite_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x30);
    }
    if (((uVar3 >> 3 & 1) != 0) && (*(Vector2 **)(this + 0x28) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x28));
    }
  }
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::OverlayTextComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:286683-286880 (impl)
// address: 0x0026bb99
void __thiscall
Caver::Proto::OverlayTextComponent::MergePartialFromCodedStream
          (OverlayTextComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  string *psVar9;
  Vector2 *pVVar10;
  uint local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
LAB_00431698:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_004316d8;
LAB_004319bc:
      uVar7 = 1;
      goto LAB_004319c0;
    }
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_004319bc;
LAB_004316d8:
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 2) {
        psVar9 = *(string **)(this + 0x10);
        *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
        if (psVar9 == (string *)&_default_text_) {
          psVar9 = operator_new(8);
          *(undefined1 **)psVar9 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar9;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
        if ((uVar8 & 1) == 0) goto LAB_004319b4;
                    // try { // try from 00431738 to 005317e3 has its CatchHandler @ 00431738
                    // catch() { ... } // from try @ 00431738 with catch @ 00431738
                    // catch() { ... } // from try @ 004317e8 with catch @ 00431738
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_00431788:
          pVVar10 = *(Vector2 **)(this + 0x18);
          *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
          if (pVVar10 == (Vector2 *)0x0) {
            pVVar10 = operator_new(0x18);
            Vector2::Vector2(pVVar10);
            *(Vector2 **)(this + 0x18) = pVVar10;
          }
          pbVar1 = *(byte **)(param_1 + 8);
          if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
            local_6c = (uint)*pbVar1;
            *(byte **)(param_1 + 8) = pbVar1 + 1;
          }
          else {
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
            if ((uVar8 & 1) == 0) goto LAB_004319b4;
          }
                    // catch() { ... } // from try @ 004317e4 with catch @ 00431804
          iVar6 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar6 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_004319b4;
                    // catch() { ... } // from try @ 00431958 with catch @ 00431818
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar8 = Vector2::MergePartialFromCodedStream(pVVar10,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004319b4;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    // try { // try from 00431854 to 00531867 has its CatchHandler @ 004319a4
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar2 = *(char **)(param_1 + 8);
                    // try { // try from 0043186c to 0053187f has its CatchHandler @ 004319a0
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_0043187c:
            psVar9 = *(string **)(this + 0x20);
                    // try { // try from 00431884 to 00531897 has its CatchHandler @ 0043199c
            *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 4;
            if (psVar9 == (string *)&_default_sprite_name_) {
              psVar9 = operator_new(8);
                    // try { // try from 0043189c to 005318af has its CatchHandler @ 00431998
              *(undefined1 **)psVar9 = &DAT_007fd2f8;
              *(string **)(this + 0x20) = psVar9;
            }
            uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
                    // try { // try from 004318b4 to 005318c7 has its CatchHandler @ 00431994
            if ((uVar8 & 1) == 0) goto LAB_004319b4;
            pcVar2 = *(char **)(param_1 + 8);
                    // try { // try from 004318cc to 005318df has its CatchHandler @ 00431990
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\"')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_004318d8:
              pVVar10 = *(Vector2 **)(this + 0x28);
                    // try { // try from 004318e4 to 005318f7 has its CatchHandler @ 0043198c
              *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
              if (pVVar10 == (Vector2 *)0x0) {
                pVVar10 = operator_new(0x18);
                Vector2::Vector2(pVVar10);
                    // try { // try from 004318fc to 0053190f has its CatchHandler @ 00431988
                *(Vector2 **)(this + 0x28) = pVVar10;
              }
              pbVar1 = *(byte **)(param_1 + 8);
              if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    // try { // try from 00431914 to 00531927 has its CatchHandler @ 00431984
                local_6c = (uint)*pbVar1;
                *(byte **)(param_1 + 8) = pbVar1 + 1;
              }
              else {
                    // try { // try from 0043192c to 0053193f has its CatchHandler @ 00431980
                uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_6c);
                if ((uVar8 & 1) == 0) goto LAB_004319b4;
              }
              iVar6 = *(int *)(param_1 + 0x38);
                    // try { // try from 00431944 to 00531957 has its CatchHandler @ 0043197c
              *(int *)(param_1 + 0x38) = iVar6 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_004319b4;
              iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
                    // try { // try from 00431958 to 005319a7 has its CatchHandler @ 00431818
              uVar8 = Vector2::MergePartialFromCodedStream(pVVar10,param_1);
              if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_004319b4;
                    // catch() { ... } // from try @ 00431944 with catch @ 0043197c
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    // catch() { ... } // from try @ 0043192c with catch @ 00431980
                    // catch() { ... } // from try @ 00431914 with catch @ 00431984
                    // catch() { ... } // from try @ 004318fc with catch @ 00431988
              if (0 < *(int *)(param_1 + 0x38)) {
                    // catch() { ... } // from try @ 004318e4 with catch @ 0043198c
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
                    // catch() { ... } // from try @ 004318cc with catch @ 00431990
                    // catch() { ... } // from try @ 004318b4 with catch @ 00431994
                    // catch() { ... } // from try @ 0043189c with catch @ 00431998
                    // catch() { ... } // from try @ 00431884 with catch @ 0043199c
                    // catch() { ... } // from try @ 0043186c with catch @ 004319a0
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                    // catch() { ... } // from try @ 00431854 with catch @ 004319a4
                uVar7 = 1;
                    // try { // try from 004319a8 to 005319d3 has its CatchHandler @ 004319a8
                    // catch() { ... } // from try @ 004319a8 with catch @ 004319a8
                    // catch() { ... } // from try @ 00431bd8 with catch @ 004319a8
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_004319c0;
              }
            }
          }
        }
        goto LAB_00431698;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 2) goto LAB_00431788;
      break;
    case 3:
      if ((uVar5 & 7) == 2) goto LAB_0043187c;
      break;
    case 4:
      if ((uVar5 & 7) == 2) goto LAB_004318d8;
    }
    if ((uVar5 & 7) == 4) goto LAB_004319bc;
                    // try { // try from 004317e4 to 005317e7 has its CatchHandler @ 00431804
                    // try { // try from 004317e8 to 00531817 has its CatchHandler @ 00431738
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_004319b4:
      uVar7 = 0;
LAB_004319c0:
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
                    // try { // try from 004319d4 to 005319e7 has its CatchHandler @ 00431fbc
      return;
    }
  } while( true );
}



// Caver::Proto::OverlayTextComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::OverlayTextComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:286881-287017 (impl)
// const

void __thiscall
Caver::Proto::OverlayTextComponent::SerializeWithCachedSizes
          (OverlayTextComponent *this,CodedOutputStream *param_1)

{
  OverlayTextComponent *pOVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x30);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pOVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pOVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pOVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 2 & 1) != 0) {
                    // try { // try from 00431a90 to 00531aa3 has its CatchHandler @ 00431ee8
    google::protobuf::internal::WireFormatLite::WriteString(3,*(string **)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x30);
  }
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
                    // try { // try from 00431ab4 to 00531abf has its CatchHandler @ 00431eb0
  pOVar1 = default_instance_;
  if (*(long *)(this + 0x28) != 0) {
    pOVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (4,*(MessageLite **)(pOVar1 + 0x28),param_1);
  return;
}



// Caver::Proto::OverlayTextComponent::ByteSize() const

int __thiscall Caver::Proto::OverlayTextComponent::ByteSize(OverlayTextComponent *this)

{
  OverlayTextComponent *pOVar1;
  OverlayTextComponent OVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  
  OVar2 = this[0x30];
  uVar6 = (uint)(byte)OVar2;
                    // try { // try from 00431ae8 to 00531b23 has its CatchHandler @ 00431e54
  if (OVar2 == (OverlayTextComponent)0x0) {
    iVar3 = 0;
    goto LAB_00431c28;
  }
  if (((byte)OVar2 & 1) == 0) {
    iVar3 = 0;
    if (((byte)OVar2 >> 1 & 1) != 0) {
LAB_00431b44:
                    // try { // try from 00431b44 to 00531b57 has its CatchHandler @ 00431e50
      pOVar1 = default_instance_;
      if (*(long *)(this + 0x18) != 0) {
        pOVar1 = this;
      }
      uVar4 = Vector2::ByteSize(*(Vector2 **)(pOVar1 + 0x18));
                    // try { // try from 00431b68 to 00531b73 has its CatchHandler @ 00431e18
      if (uVar4 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      uVar6 = *(uint *)(this + 0x30);
      iVar3 = iVar3 + uVar4 + iVar5 + 1;
    }
  }
  else {
    plVar7 = *(long **)(this + 0x10);
    uVar4 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    if (uVar4 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      uVar6 = *(uint *)(this + 0x30);
      uVar4 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    }
    iVar3 = iVar3 + uVar4 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00431b44;
  }
  if ((uVar6 >> 2 & 1) != 0) {
                    // try { // try from 00431b9c to 00531bd7 has its CatchHandler @ 00431dbc
    plVar7 = *(long **)(this + 0x20);
    uVar4 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    if (uVar4 < 0x80) {
      iVar5 = 1;
    }
    else {
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      uVar6 = *(uint *)(this + 0x30);
      uVar4 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    }
                    // try { // try from 00431bd8 to 00531fbf has its CatchHandler @ 004319a8
    iVar3 = iVar3 + iVar5 + uVar4 + 1;
  }
  if ((uVar6 >> 3 & 1) != 0) {
    pOVar1 = default_instance_;
    if (*(long *)(this + 0x28) != 0) {
      pOVar1 = this;
    }
    uVar6 = Vector2::ByteSize(*(Vector2 **)(pOVar1 + 0x28));
    if (uVar6 < 0x80) {
      iVar5 = 1;
    }
    else {
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar6);
    }
    iVar3 = iVar3 + uVar6 + iVar5 + 1;
  }
LAB_00431c28:
  *(int *)(this + 8) = iVar3;
  return iVar3;
}



// Caver::Proto::OverlayTextComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::OverlayTextComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:287018-287025 (impl)
// address: 0x0026bfa9
void Caver::Proto::OverlayTextComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  OverlayTextComponent *in_x1;
  
  MergeFrom((OverlayTextComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::OverlayTextComponent::CopyFrom(Caver::Proto::OverlayTextComponent const&)
// source: libswordigo_v1.4.12.so.c:287031-287042 (impl)
// address: 0x0026bfad
void __thiscall
Caver::Proto::OverlayTextComponent::CopyFrom
          (OverlayTextComponent *this,OverlayTextComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::OverlayTextComponent::Swap(Caver::Proto::OverlayTextComponent*)
// source: libswordigo_v1.4.12.so.c:287058-287086 (impl)
// address: 0x0026bfd3
void __thiscall
Caver::Proto::OverlayTextComponent::Swap(OverlayTextComponent *this,OverlayTextComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


