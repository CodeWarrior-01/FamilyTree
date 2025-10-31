#ifndef PERSON_H
#define PERSON_H

#include <QString>
#include <QVector>
#include <QObject>

class Person : public QObject
{
    Q_OBJECT

public:
    explicit Person(const QString &name, const QString &birthDate = "", QObject *parent = nullptr);

    QString name() const;
    QString birthDate() const;

    void setName(const QString &name);
    void setBirthDate(const QString &birthDate);

    void addChild(Person *child);
    QVector<Person*> children() const;

private:
    QString m_name;
    QString m_birthDate;
    QVector<Person*> m_children;
};

#endif // PERSON_H
