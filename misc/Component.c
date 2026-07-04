// Caver::Component::InitWithComponent(Caver::Component const*)
// source: libswordigo_v1.4.12.so.c:58802-58808 (impl)
void __thiscall Caver::Component::InitWithComponent(Component *this,Component *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::Component::FinishLoad()
// source: libswordigo_v1.4.12.so.c:58835-58839 (impl)
void Caver::Component::FinishLoad(void)

{
  return;
}


// Caver::Component::SetDefaultValues()
// source: libswordigo_v1.4.12.so.c:58845-58849 (impl)
void Caver::Component::SetDefaultValues(void)

{
  return;
}


// Caver::Component::ComponentValuesChanged(Caver::Component*)
// source: libswordigo_v1.4.12.so.c:58855-58859 (impl)
void __thiscall Caver::Component::ComponentValuesChanged(Component *this,Component *param_1)

{
  return;
}


// Caver::Component::Update(float)
// source: libswordigo_v1.4.12.so.c:63112-63116 (impl)
void Caver::Component::Update(float param_1)

{
  return;
}


// Caver::Component::Prepare()
// source: libswordigo_v1.4.12.so.c:66192-66196 (impl)
void Caver::Component::Prepare(void)

{
  return;
}


// Caver::Component::UpdateBindingDependencies()
// source: libswordigo_v1.4.12.so.c:91928-91944 (impl)
// address: 0x001e5a9f
void __thiscall Caver::Component::UpdateBindingDependencies(Component *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  Component *pCVar3;
  
  puVar2 = *(undefined8 **)(*(long *)(this + 0x28) + 200);
  for (puVar1 = *(undefined8 **)(*(long *)(this + 0x28) + 0xc0); puVar1 != puVar2;
      puVar1 = puVar1 + 1) {
    pCVar3 = (Component *)*puVar1;
    if (pCVar3 != this) {
      (**(code **)(*(long *)pCVar3 + 0x60))(pCVar3,this);
    }
  }
  return;
}


// Caver::Component::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:91975-91979 (impl)
// address: 0x001e5afd
void Caver::Component::RegisterInterfaces(ComponentManager *param_1)

{
  return;
}


// Caver::Component::RegisterInterface(Caver::ComponentManager*, long)
// source: libswordigo_v1.4.12.so.c:91985-91991 (impl)
// address: 0x001e5aff
void __thiscall
Caver::Component::RegisterInterface(Component *this,ComponentManager *param_1,long param_2)

{
  ComponentManager::RegisterComponentInterface(param_1,param_2,this);
  return;
}


// Caver::Component::AutoConnectOutlets()
// source: libswordigo_v1.4.12.so.c:92011-92033 (impl)
// address: 0x001e5b17
void __thiscall Caver::Component::AutoConnectOutlets(Component *this)

{
  int iVar1;
  long lVar2;
  Component *pCVar3;
  SceneObject *this_00;
  
  for (pCVar3 = *(Component **)(this + 0x58); pCVar3 != this + 0x48;
      pCVar3 = (Component *)FUN_0064c640(pCVar3)) {
    if ((pCVar3[0x40] != (Component)0x0) &&
       (iVar1 = (**(code **)(**(long **)(pCVar3 + 0x38) + 8))(), iVar1 == 0)) {
      this_00 = *(SceneObject **)(this + 0x28);
      lVar2 = (**(code **)**(undefined8 **)(pCVar3 + 0x38))();
      lVar2 = SceneObject::ComponentWithInterface(this_00,lVar2);
      if (lVar2 != 0) {
        (**(code **)(**(long **)(pCVar3 + 0x38) + 0x10))
                  (*(long **)(pCVar3 + 0x38),*(undefined4 *)(lVar2 + 0x20));
      }
    }
  }
  return;
}


// Caver::Component::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:92040-92096 (impl)
// address: 0x001e5b71
void __thiscall Caver::Component::GetBindings(Component *this,vector *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  Component *pCVar7;
  undefined4 local_88 [2];
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pCVar7 = *(Component **)(this + 0x58);
  if (pCVar7 != this + 0x48) {
    do {
      BindingForOutlet((int)this);
      puVar2 = *(undefined4 **)(param_1 + 8);
      if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
        std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_88);
      }
      else {
        *puVar2 = local_88[0];
        FUN_0066a528(puVar2 + 2,&local_80);
        puVar2[6] = local_70;
        *(undefined8 *)(puVar2 + 4) = local_78;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
      }
      if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
        piVar6 = (int *)(local_80 + -8);
        do {
          iVar1 = *piVar6;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar4) {
            *piVar6 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_80 + -0x18));
        }
      }
      pCVar7 = (Component *)FUN_0064c640(pCVar7);
    } while (pCVar7 != this + 0x48);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Component::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:92420-92479 (impl)
// address: 0x001e5e95
void Caver::Component::ValueForBindedProperty(int param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  intrusive_ptr *piVar7;
  int in_w1;
  undefined4 *in_x8;
  long lVar8;
  long lVar9;
  
  uVar6 = (ulong)(uint)param_1;
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  lVar1 = uVar6 + 0x48;
  lVar9 = *(long *)(uVar6 + 0x50);
  lVar2 = lVar1;
  while (lVar9 != 0) {
    plVar5 = (long *)(lVar9 + 0x18);
    if (in_w1 <= *(int *)(lVar9 + 0x20)) {
      lVar2 = lVar9;
      plVar5 = (long *)(lVar9 + 0x10);
    }
    lVar9 = *plVar5;
  }
  if (lVar2 != lVar1) {
    lVar9 = lVar1;
    if (*(int *)(lVar2 + 0x20) <= in_w1) {
      lVar9 = lVar2;
    }
    if (lVar9 != lVar1) {
      piVar7 = (intrusive_ptr *)
               (**(code **)(**(long **)(lVar9 + 0x38) + 0x18))(*(long **)(lVar9 + 0x38),uVar6);
      if (piVar7 != (intrusive_ptr *)0x0) {
        *(int *)(piVar7 + 8) = *(int *)(piVar7 + 8) + 1;
      }
      ValueForBindedOutlet(piVar7);
      if ((piVar7 != (intrusive_ptr *)0x0) &&
         (iVar3 = *(int *)(piVar7 + 8), *(int *)(piVar7 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)(*(long *)piVar7 + 8))(piVar7);
      }
      goto LAB_00342e3c;
    }
  }
  *in_x8 = 0;
  *(undefined8 *)(in_x8 + 6) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 4) = 0;
LAB_00342e3c:
  if (*(long *)(lVar4 + 0x28) == lVar8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Component::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:92608-92642 (impl)
// address: 0x001e6061
void __thiscall
Caver::Component::SetValueForBindedProperty(Component *this,int param_1,BindingValue *param_2)

{
  Component *pCVar1;
  Component *pCVar2;
  Component *pCVar3;
  Component *pCVar4;
  
  pCVar1 = this + 0x48;
  pCVar4 = *(Component **)(this + 0x50);
  pCVar2 = pCVar1;
  while (pCVar4 != (Component *)0x0) {
    pCVar3 = pCVar4 + 0x18;
    if (param_1 <= *(int *)(pCVar4 + 0x20)) {
      pCVar2 = pCVar4;
      pCVar3 = pCVar4 + 0x10;
    }
    pCVar4 = *(Component **)pCVar3;
  }
  if (pCVar2 != pCVar1) {
    pCVar4 = pCVar1;
    if (*(int *)(pCVar2 + 0x20) <= param_1) {
      pCVar4 = pCVar2;
    }
    if (pCVar4 != pCVar1) {
                    // WARNING: Could not recover jumptable at 0x00343310. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(pCVar4 + 0x38) + 0x10))
                (*(long **)(pCVar4 + 0x38),**(undefined4 **)(param_2 + 8));
      return;
    }
  }
  return;
}


// Caver::Component::BindOutlet(int, std::string const&, Caver::ComponentOutletBase*, bool)
// source: libswordigo_v1.4.12.so.c:92689-92739 (impl)
void __thiscall
Caver::Component::BindOutlet
          (Component *this,int param_1,string *param_2,ComponentOutletBase *param_3,bool param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  int local_84 [3];
  int local_78;
  undefined1 *local_70;
  ComponentOutletBase *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_70 = &DAT_007fd2f8;
  local_84[0] = param_1;
  local_78 = param_1;
  FUN_0066a6a8(&local_70,param_2);
  local_68 = param_3;
  local_60 = param_4;
  piVar5 = (int *)std::map<>::operator[]((map<> *)(this + 0x40),local_84);
  *piVar5 = local_78;
  FUN_0066a6a8(piVar5 + 2,&local_70);
  *(undefined1 *)(piVar5 + 6) = local_60;
  *(ComponentOutletBase **)(piVar5 + 4) = local_68;
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_70 + -8);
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
      operator_delete(local_70 + -0x18);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Component::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:92927-92931 (impl)
undefined8 Caver::Component::ImplementsInterface(long param_1)

{
  return 0;
}


// Caver::Proto::Component::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:229923-229927 (impl)
// address: 0x00249a15
void Caver::Proto::Component::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Component::default_instance()
// source: libswordigo_v1.4.12.so.c:230019-230026 (impl)
// address: 0x00249aa5
long Caver::Proto::Component::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Component::Component()
// source: libswordigo_v1.4.12.so.c:232274-232285 (impl)
// address: 0x0024ad71
void __thiscall Caver::Proto::Component::Component(Component *this)

{
  *(undefined ***)this = &PTR__Component_007c7290;
  google::protobuf::internal::ExtensionSet::ExtensionSet((ExtensionSet *)(this + 8));
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 **)(this + 0x40) = &_default_class_name_;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x50) = &_default_label_;
  return;
}


// Caver::Proto::Component::SharedCtor()
// source: libswordigo_v1.4.12.so.c:232291-232300 (impl)
// address: 0x0024adc9
void __thiscall Caver::Proto::Component::SharedCtor(Component *this)

{
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 **)(this + 0x40) = &_default_class_name_;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x50) = &_default_label_;
  return;
}


// Caver::Proto::Component::Component(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:232306-232318 (impl)
// address: 0x0024aded
void __thiscall Caver::Proto::Component::Component(Component *this,Component *param_1)

{
  *(undefined ***)this = &PTR__Component_007c7290;
  google::protobuf::internal::ExtensionSet::ExtensionSet((ExtensionSet *)(this + 8));
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 **)(this + 0x40) = &_default_class_name_;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x50) = &_default_label_;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Component::MergeFrom(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:232324-232399 (impl)
// address: 0x0024ae61
void __thiscall Caver::Proto::Component::MergeFrom(Component *this,Component *param_1)

{
  undefined4 uVar1;
  Component CVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x389);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  CVar2 = param_1[0x58];
  uVar6 = (uint)(byte)CVar2;
  if (CVar2 == (Component)0x0) goto LAB_003fb2d4;
  if (((byte)CVar2 & 1) == 0) {
    if (((byte)CVar2 >> 1 & 1) != 0) {
LAB_003fb254:
      uVar1 = *(undefined4 *)(param_1 + 0x48);
      *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 2;
      *(undefined4 *)(this + 0x48) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x58);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x40);
    uVar7 = *(undefined8 *)(param_1 + 0x40);
    *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 1;
    if (puVar5 == &_default_class_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x40) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x58);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_003fb254;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 4;
    *(undefined4 *)(this + 0x4c) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x58);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    puVar5 = *(undefined8 **)(this + 0x50);
    uVar7 = *(undefined8 *)(param_1 + 0x50);
    *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 8;
    if (puVar5 == &_default_label_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x50) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
  }
LAB_003fb2d4:
  google::protobuf::internal::ExtensionSet::MergeFrom
            ((ExtensionSet *)(this + 8),(ExtensionSet *)(param_1 + 8));
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Component::SharedDtor()
// source: libswordigo_v1.4.12.so.c:232421-232480 (impl)
// address: 0x0024afd1
void __thiscall Caver::Proto::Component::SharedDtor(Component *this)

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
  plVar5 = *(long **)(this + 0x40);
  if ((plVar5 != &_default_class_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x50);
  if ((plVar5 != &_default_label_) && (plVar5 != (long *)0x0)) {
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
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Component::Clear()
// source: libswordigo_v1.4.12.so.c:232529-232552 (impl)
// address: 0x0024b085
void __thiscall Caver::Proto::Component::Clear(Component *this)

{
  Component CVar1;
  long *plVar2;
  uint uVar3;
  
  google::protobuf::internal::ExtensionSet::Clear((ExtensionSet *)(this + 8));
  CVar1 = this[0x58];
  uVar3 = (uint)(byte)CVar1;
  if (CVar1 != (Component)0x0) {
    if ((((byte)CVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x40), plVar2 != &_default_class_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x58);
    }
    *(undefined8 *)(this + 0x48) = 0;
    if (((uVar3 >> 3 & 1) != 0) && (plVar2 = *(long **)(this + 0x50), plVar2 != &_default_label_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
  }
  *(undefined4 *)(this + 0x58) = 0;
  return;
}


// Caver::Proto::Component::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:232558-232715 (impl)
// address: 0x0024b0e9
void __thiscall
Caver::Proto::Component::MergePartialFromCodedStream(Component *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  string *psVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
LAB_003fb67c:
  do {
    pbVar8 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar8) || (bVar1 = *pbVar8, (char)bVar1 < '\0')) {
      uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar5 = (ulong)uVar3;
      *(uint *)(param_1 + 0x20) = uVar3;
      if (uVar3 != 0) goto LAB_003fb6bc;
LAB_003fb8d8:
      uVar4 = 1;
      goto LAB_003fb8dc;
    }
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_003fb8d8;
LAB_003fb6bc:
    uVar3 = (uint)uVar5;
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar3 & 7) == 2) {
        psVar6 = *(string **)(this + 0x40);
        *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 1;
        if (psVar6 == (string *)&_default_class_name_) {
          psVar6 = operator_new(8);
          *(undefined1 **)psVar6 = &DAT_007fd2f8;
          *(string **)(this + 0x40) = psVar6;
        }
        uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
        if ((uVar5 & 1) == 0) goto LAB_003fb8d0;
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 8) = pbVar8;
          if (pbVar8 < pbVar7) {
LAB_003fb744:
            if ((char)*pbVar8 < '\0') goto LAB_003fb7b8;
            pbVar9 = pbVar8 + 1;
            local_6c = (uint)*pbVar8;
            *(byte **)(param_1 + 8) = pbVar9;
          }
          else {
LAB_003fb7b8:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
            if ((uVar5 & 1) == 0) goto LAB_003fb8d0;
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar7 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x48) = local_6c;
          uVar3 = *(uint *)(this + 0x58) | 2;
          *(uint *)(this + 0x58) = uVar3;
          if ((pbVar9 < pbVar7) && (*pbVar9 == 0x1a)) {
            *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_003fb7fc:
            psVar6 = *(string **)(this + 0x50);
            *(uint *)(this + 0x58) = uVar3 | 8;
            if (psVar6 == (string *)&_default_label_) {
              psVar6 = operator_new(8);
              *(undefined1 **)psVar6 = &DAT_007fd2f8;
              *(string **)(this + 0x50) = psVar6;
            }
            uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
            if ((uVar5 & 1) == 0) goto LAB_003fb8d0;
            pbVar8 = *(byte **)(param_1 + 8);
            pbVar7 = *(byte **)(param_1 + 0x10);
            if ((pbVar8 < pbVar7) && (*pbVar8 == 0x20)) {
              pbVar8 = pbVar8 + 1;
              *(byte **)(param_1 + 8) = pbVar8;
              if (pbVar8 < pbVar7) {
LAB_003fb788:
                if ((char)*pbVar8 < '\0') goto LAB_003fb85c;
                pbVar9 = pbVar8 + 1;
                local_6c = (uint)*pbVar8;
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_003fb85c:
                uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_6c);
                if ((uVar5 & 1) == 0) goto LAB_003fb8d0;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar7 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0x4c) = local_6c;
              *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 4;
              if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
                uVar4 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_003fb8dc;
              }
            }
          }
        }
        goto LAB_003fb67c;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_003fb744;
        goto LAB_003fb7b8;
      }
      break;
    case 3:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x58);
        goto LAB_003fb7fc;
      }
      break;
    case 4:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_003fb788;
        goto LAB_003fb85c;
      }
    }
    if ((uVar3 & 7) == 4) goto LAB_003fb8d8;
    if (uVar3 < 800) {
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
    }
    else {
      uVar5 = google::protobuf::internal::ExtensionSet::ParseField
                        ((ExtensionSet *)(this + 8),uVar3,param_1,default_instance_);
    }
    if ((uVar5 & 1) == 0) {
LAB_003fb8d0:
      uVar4 = 0;
LAB_003fb8dc:
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar4);
    }
  } while( true );
}


// Caver::Proto::Component::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:232838-232845 (impl)
// address: 0x0024b411
void Caver::Proto::Component::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Component *in_x1;
  
  MergeFrom((Component *)param_1,in_x1);
  return;
}


// Caver::Proto::Component::CopyFrom(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:232851-232860 (impl)
// address: 0x0024b415
void __thiscall Caver::Proto::Component::CopyFrom(Component *this,Component *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Component::Swap(Caver::Proto::Component*)
// source: libswordigo_v1.4.12.so.c:232877-232907 (impl)
// address: 0x0024b43d
void __thiscall Caver::Proto::Component::Swap(Component *this,Component *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x48);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x4c);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x58);
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    google::protobuf::internal::ExtensionSet::Swap
              ((ExtensionSet *)(this + 8),(ExtensionSet *)(param_1 + 8));
    return;
  }
  return;
}


