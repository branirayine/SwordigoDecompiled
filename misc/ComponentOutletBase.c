// Caver::ComponentOutletBase::Connect(Caver::Component const*)
// source: libswordigo_v1.4.12.so.c:95503-95523 (impl)
// address: 0x001e7e31
void __thiscall Caver::ComponentOutletBase::Connect(ComponentOutletBase *this,Component *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  SceneObject *this_00;
  
  iVar1 = (**(code **)(*(long *)this + 8))();
  if (iVar1 != 0) {
    this_00 = *(SceneObject **)(param_1 + 0x28);
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x20);
    iVar1 = (**(code **)(*(long *)this + 8))(this);
    uVar2 = SceneObject::ComponentWithIdentifier(this_00,iVar1);
                    // WARNING: Could not recover jumptable at 0x00347cb0. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)(this,uVar2);
    return;
  }
  return;
}


