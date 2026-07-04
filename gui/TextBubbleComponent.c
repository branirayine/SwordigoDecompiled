// Caver::TextBubbleComponent::TextBubbleComponent()
// source: libswordigo_v1.4.12.so.c:87396-87409 (impl)
// address: 0x001e3049
void __thiscall Caver::TextBubbleComponent::TextBubbleComponent(TextBubbleComponent *this)

{
  OverlayComponent::OverlayComponent((OverlayComponent *)this);
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  this[0x76] = (TextBubbleComponent)0x0;
  *(undefined2 *)(this + 0x74) = 0;
  *(undefined ***)this = &PTR__TextBubbleComponent_007bbcf0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bbe50;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bbe10;
  *(undefined4 *)(this + 0x70) = 0;
  return;
}


// Caver::TextBubbleComponent::InitWithComponent(Caver::TextBubbleComponent const*)
// source: libswordigo_v1.4.12.so.c:87415-87423 (impl)
// address: 0x001e307d
void __thiscall
Caver::TextBubbleComponent::InitWithComponent
          (TextBubbleComponent *this,TextBubbleComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::TextBubbleComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:87508-87513 (impl)
// address: 0x001e30a5
void Caver::TextBubbleComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::TextBubbleComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:87531-87538 (impl)
// address: 0x001e30bb
void __thiscall
Caver::TextBubbleComponent::SetValueForBindedProperty
          (TextBubbleComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::TextBubbleComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:87579-87586 (impl)
// address: 0x001e30c9
void Caver::TextBubbleComponent::Prepare(void)

{
  TextBubbleComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::TextBubbleComponent::ShowText(std::string const&, float)
// source: libswordigo_v1.4.12.so.c:87641-87740 (impl)
void __thiscall
Caver::TextBubbleComponent::ShowText(TextBubbleComponent *this,string *param_1,float param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  GUITextBubble *pGVar6;
  string *psVar7;
  long lVar8;
  int *piVar9;
  undefined4 local_80 [2];
  undefined1 auStack_78 [8];
  long local_70;
  GUITextBubble *local_68;
  long *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  pGVar6 = operator_new(0x98);
  GUITextBubble::GUITextBubble(pGVar6);
  local_68 = pGVar6;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_60,pGVar6);
  boost::detail::sp_enable_shared_from_this(&local_68,pGVar6,pGVar6);
  pGVar6 = *(GUITextBubble **)(this + 0x78);
  plVar1 = *(long **)(this + 0x80);
  *(GUITextBubble **)(this + 0x78) = local_68;
  *(long **)(this + 0x80) = local_60;
  local_68 = pGVar6;
  local_60 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar8 = plVar1[1], plVar1[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar8 = plVar1[2];
    plVar1[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pGVar6 = *(GUITextBubble **)(this + 0x78);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"textbubble_border",auStack_78);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_70,0));
  local_80[0] = 0xcccccccc;
  GUITextBubble::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_68,(Color *)local_80);
  if ((local_68 != (GUITextBubble *)0x0) &&
     (iVar2 = *(int *)(local_68 + 8), *(int *)(local_68 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_68 + 8))();
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar2 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  pGVar6 = *(GUITextBubble **)(this + 0x78);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"textbubble_peg",auStack_78);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_70,0));
  local_80[0] = 0xffffffff;
  GUITextBubble::SetPegTexture(pGVar6,(intrusive_ptr *)&local_68,(Color *)local_80);
  if ((local_68 != (GUITextBubble *)0x0) &&
     (iVar2 = *(int *)(local_68 + 8), *(int *)(local_68 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_68 + 8))();
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar2 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  local_68 = (GUITextBubble *)CONCAT44(local_68._4_4_,0xff78d2ff);
  GUITextBubble::SetText(*(GUITextBubble **)(this + 0x78),param_1,(Color *)&local_68,param_2);
  *(undefined2 *)(this + 0x75) = 1;
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::TextBubbleComponent::IsTextFinishedShowing()
// source: libswordigo_v1.4.12.so.c:87746-87757 (impl)
// address: 0x001e3325
bool __thiscall Caver::TextBubbleComponent::IsTextFinishedShowing(TextBubbleComponent *this)

{
  if (*(ulong *)(*(long *)(this + 0x78) + 0x80) <
      *(long *)(*(long *)(*(long *)(this + 0x78) + 0x28) + -0x18) - 1U) {
    return false;
  }
  if (this[0x74] != (TextBubbleComponent)0x0) {
    return this[0x75] == (TextBubbleComponent)0x0;
  }
  return true;
}


// Caver::TextBubbleComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:87763-87778 (impl)
// address: 0x001e3351
void __thiscall Caver::TextBubbleComponent::Update(TextBubbleComponent *this,float param_1)

{
  float fVar1;
  
  fVar1 = param_1 * 5.0 + *(float *)(this + 0x70);
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(this + 0x70) = fVar1;
  if ((0.9 < fVar1) && (*(GUITextBubble **)(this + 0x78) != (GUITextBubble *)0x0)) {
    GUITextBubble::Update(*(GUITextBubble **)(this + 0x78),param_1);
    return;
  }
  return;
}


// Caver::TextBubbleComponent::SetHandleTouches(bool)
// source: libswordigo_v1.4.12.so.c:87894-87918 (impl)
// address: 0x001e34fd
void __thiscall Caver::TextBubbleComponent::SetHandleTouches(TextBubbleComponent *this,bool param_1)

{
  TouchableComponent *this_00;
  
  this_00 = (TouchableComponent *)
            SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)TouchableComponent::Interface);
  this[0x74] = (TextBubbleComponent)param_1;
  GUITextBubble::SetShowsIndicatorWhenFinished(*(GUITextBubble **)(this + 0x78),param_1);
  if (param_1) {
    if (this_00 == (TouchableComponent *)0x0) {
      this_00 = operator_new(0xa8);
      TouchableComponent::TouchableComponent(this_00);
      SceneObject::AddComponent(*(SceneObject **)(this + 0x28),(Component *)this_00);
    }
    *(undefined4 *)(this_00 + 0x70) = 0x447a0000;
  }
  else if (this_00 != (TouchableComponent *)0x0) {
    SceneObject::RemoveComponentWithIdentifier
              (*(SceneObject **)(this + 0x28),*(int *)(this_00 + 0x20));
    return;
  }
  return;
}


// Caver::TextBubbleComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:88214-88219 (impl)
bool __thiscall
Caver::TextBubbleComponent::ImplementsInterface(TextBubbleComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == OverlayComponent::Interface;
}


// Caver::TextBubbleComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:88225-88233 (impl)
void __thiscall
Caver::TextBubbleComponent::RegisterInterfaces(TextBubbleComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)OverlayComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::TextBubbleComponent::Interface()
// source: libswordigo_v1.4.12.so.c:88269-88273 (impl)
code * Caver::TextBubbleComponent::Interface(void)

{
  return Interface;
}


// Caver::TextBubbleComponent::Create()
// source: libswordigo_v1.4.12.so.c:99660-99668 (impl)
TextBubbleComponent * Caver::TextBubbleComponent::Create(void)

{
  TextBubbleComponent *this;
  
  this = operator_new(0x88);
  TextBubbleComponent(this);
  return this;
}


