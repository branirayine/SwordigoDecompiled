// Caver::ComponentOutlet<Caver::SwingableWeaponControllerComponent>::setIdentifier(int)
// source: libswordigo_v1.4.12.so.c:108731-108750 (impl)
void __thiscall Caver::ComponentOutlet<>::setIdentifier(ComponentOutlet<> *this,int param_1)

{
  int iVar1;
  long *plVar2;
  
  if (*(int *)(this + 8) != param_1) {
    plVar2 = *(long **)(this + 0x10);
    *(int *)(this + 8) = param_1;
    *(undefined8 *)(this + 0x10) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0035a73c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// Caver::ComponentOutlet<Caver::SwingableWeaponControllerComponent>::ConnectTo(Caver::Component*)
// source: libswordigo_v1.4.12.so.c:113644-113673 (impl)
void __thiscall Caver::ComponentOutlet<>::ConnectTo(ComponentOutlet<> *this,Component *param_1)

{
  int iVar1;
  Component *pCVar2;
  
  pCVar2 = *(Component **)(this + 0x10);
  if (pCVar2 != param_1) {
    if (param_1 == (Component *)0x0) {
      *(undefined8 *)(this + 0x10) = 0;
      if ((pCVar2 != (Component *)0x0) &&
         (iVar1 = *(int *)(pCVar2 + 8), *(int *)(pCVar2 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0036140c. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(long *)pCVar2 + 8))();
        return;
      }
    }
    else {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      *(Component **)(this + 0x10) = param_1;
      if ((pCVar2 != (Component *)0x0) &&
         (iVar1 = *(int *)(pCVar2 + 8), *(int *)(pCVar2 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)(*(long *)pCVar2 + 8))();
      }
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x20);
    }
  }
  return;
}


