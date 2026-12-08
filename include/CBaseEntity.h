#pragma once

#include <string>

class CBaseEntity
{
  protected:
    std::string m_szName;
    float m_flHealth;
    int m_iDamage;

  public:
    CBaseEntity(std::string name, float health, int damage);

    std::string GetEntityName();

    float GetEntityHealth();

    void Attack(CBaseEntity& target);

    void TakeDamage(int damage);
};