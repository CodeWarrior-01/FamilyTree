#include "person.h"

Person::Person(const QString &name, const QString &birthDate, QObject *parent)
    : QObject(parent), m_name(name), m_birthDate(birthDate)
{
}

QString Person::name() const { return m_name; }
QString Person::birthDate() const { return m_birthDate; }

void Person::setName(const QString &name) { m_name = name; }
void Person::setBirthDate(const QString &birthDate) { m_birthDate = birthDate; }

void Person::addChild(Person *child)
{
    if (!m_children.contains(child))
        m_children.append(child);
}

QVector<Person*> Person::children() const { return m_children; }
