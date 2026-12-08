#include "../include/CBaseEntity.h"
#include <iostream>

CBaseEntity::CBaseEntity(std::string name, float health, int damage)
{
    m_szName     = name;
    m_flHealth   = health;
    m_iDamage    = damage;
}


std::string CBaseEntity::GetEntityName()
{
    return m_szName;
}

float CBaseEntity::GetEntityHealth()
{
    return m_flHealth;
}


void CBaseEntity::Attack(CBaseEntity& target)
{
    target.TakeDamage(m_iDamage);
}

void CBaseEntity::TakeDamage(int damage)
{
    m_flHealth -= damage;
    std::cout << m_szName << " got " << damage << " damage!" << std::endl;
}