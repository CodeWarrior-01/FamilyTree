#include "familytree.h"

FamilyTree::FamilyTree(QObject *parent)
    : QObject(parent)
{
}

Person* FamilyTree::addPerson(const QString &name, const QString &birthDate)
{
    if (m_people.contains(name))
        return m_people[name];

    Person *p = new Person(name, birthDate, this);
    m_people.insert(name, p);
    return p;
}

void FamilyTree::addRelation(const QString &parentName, const QString &childName)
{
    Person *parent = findPerson(parentName);
    Person *child = findPerson(childName);

    if (parent && child)
        parent->addChild(child);
}

Person* FamilyTree::findPerson(const QString &name) const
{
    return m_people.value(name, nullptr);
}

QList<Person*> FamilyTree::allPeople() const
{
    return m_people.values();
}
