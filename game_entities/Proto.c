// Caver::Proto::MapNode_Portal_Direction_IsValid(int)
// source: libswordigo_v1.4.12.so.c:208140-208144 (impl)
// address: 0x002369eb
bool Caver::Proto::MapNode_Portal_Direction_IsValid(int param_1)

{
  return param_1 - 1U < 8;
}


// Caver::Proto::MapNode_Portal_PassDirection_IsValid(int)
// source: libswordigo_v1.4.12.so.c:208150-208154 (impl)
// address: 0x002369f7
bool Caver::Proto::MapNode_Portal_PassDirection_IsValid(int param_1)

{
  return (uint)param_1 < 3;
}


// Caver::Proto::Item_Type_IsValid(int)
// source: libswordigo_v1.4.12.so.c:211339-211343 (impl)
// address: 0x00238f3d
bool Caver::Proto::Item_Type_IsValid(int param_1)

{
  return param_1 - 1U < 5;
}


// Caver::Proto::DamageType_IsValid(int)
// source: libswordigo_v1.4.12.so.c:232254-232258 (impl)
// address: 0x0024ad59
bool Caver::Proto::DamageType_IsValid(int param_1)

{
  return (uint)param_1 < 2;
}


// Caver::Proto::SpecialDamageType_IsValid(int)
// source: libswordigo_v1.4.12.so.c:232264-232268 (impl)
// address: 0x0024ad65
bool Caver::Proto::SpecialDamageType_IsValid(int param_1)

{
  return (uint)param_1 < 3;
}


// Caver::Proto::HealthComponent_Type_IsValid(int)
// source: libswordigo_v1.4.12.so.c:247547-247557 (impl)
// address: 0x00255ca5
bool Caver::Proto::HealthComponent_Type_IsValid(int param_1)

{
                    // try { // try from 0040d788 to 0050d79f has its CatchHandler @ 0040d9b4
  return (uint)param_1 < 2;
}



// Caver::Proto::HealthComponent::HealthComponent()



// Caver::Proto::EntityControllerComponent_MovementBehavior_IsValid(int)
// source: libswordigo_v1.4.12.so.c:261930-261936 (impl)
// address: 0x0025d41d
bool Caver::Proto::EntityControllerComponent_MovementBehavior_IsValid(int param_1)

{
                    // catch() { ... } // from try @ 00418130 with catch @ 00419794
                    // catch() { ... } // from try @ 004180cc with catch @ 00419798
  return param_1 - 1U < 4;
}


// Caver::Proto::CollectableItemComponent_Type_IsValid(int)
// source: libswordigo_v1.4.12.so.c:283309-283313 (impl)
// address: 0x002698b1
bool Caver::Proto::CollectableItemComponent_Type_IsValid(int param_1)

{
  return (uint)param_1 < 6;
}


