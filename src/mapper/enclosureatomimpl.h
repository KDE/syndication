/*
    This file is part of the syndication library
    SPDX-FileCopyrightText: 2006 Frank Osterfeld <osterfeld@kde.org>

    SPDX-License-Identifier: LGPL-2.0-or-later
*/

#ifndef SYNDICATION_MAPPER_ENCLOSUREATOMIMPL_H
#define SYNDICATION_MAPPER_ENCLOSUREATOMIMPL_H

#include <atom/link.h>
#include <enclosure.h>

namespace Syndication
{
class EnclosureAtomImpl;
typedef QSharedPointer<EnclosureAtomImpl> EnclosureAtomImplPtr;

class EnclosureAtomImpl : public Syndication::Enclosure
{
public:
    explicit EnclosureAtomImpl(const Syndication::Atom::Link &link);

    [[nodiscard]] bool isNull() const override;

    [[nodiscard]] QString url() const override;

    [[nodiscard]] QString title() const override;

    [[nodiscard]] QString type() const override;

    [[nodiscard]] uint length() const override;

    [[nodiscard]] uint duration() const override;

private:
    Syndication::Atom::Link m_link;
};

} // namespace Syndication

#endif // SYNDICATION_MAPPER_ENCLOSUREATOMIMPL_H
