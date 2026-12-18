/*
    This file is part of the syndication library
    SPDX-FileCopyrightText: 2006 Frank Osterfeld <osterfeld@kde.org>

    SPDX-License-Identifier: LGPL-2.0-or-later
*/

#ifndef SYNDICATION_PERSONIMPL_H
#define SYNDICATION_PERSONIMPL_H

#include "syndication_export.h"
#include <syndication/person.h>

#include <QString>

namespace Syndication
{
class PersonImpl;

typedef QSharedPointer<PersonImpl> PersonImplPtr;

class SYNDICATION_EXPORT PersonImpl : public Person
{
public:
    PersonImpl();
    PersonImpl(const QString &name, const QString &uri, const QString &email);

    [[nodiscard]] bool isNull() const override
    {
        return m_null;
    }
    [[nodiscard]] QString name() const override
    {
        return m_name;
    }
    [[nodiscard]] QString uri() const override
    {
        return m_uri;
    }
    [[nodiscard]] QString email() const override
    {
        return m_email;
    }

private:
    bool m_null;
    QString m_name;
    QString m_uri;
    QString m_email;
};

} // namespace Syndication

#endif // SYNDICATION_PERSONIMPL_H
