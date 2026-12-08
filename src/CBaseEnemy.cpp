#include "../include/CBaseEnemy.h"


CBaseEnemy::CBaseEnemy(std::string name, float health, int damage, int gold) : CBaseEntity(name, health, damage), m_nGold(gold)
{
    // empty 
}

// no methods (not sure)