#ifndef FAMILYTREE_H
#define FAMILYTREE_H

#include <QObject>
#include <QMap>
#include "person.h"

class FamilyTree : public QObject
{
    Q_OBJECT
public:
    explicit FamilyTree(QObject *parent = nullptr);

    Person* addPerson(const QString &name, const QString &birthDate = "");
    void addRelation(const QString &parentName, const QString &childName);

    Person* findPerson(const QString &name) const;
    QList<Person*> allPeople() const;

private:
    QMap<QString, Person*> m_people;
};

#endif // FAMILYTREE_H
