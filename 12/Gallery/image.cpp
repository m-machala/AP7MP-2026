#include "image.h"

void image::setName(QString name)
{
    if (m_name == name) {
        return;
    }

    m_name = name;
    emit nameChanged(name);
}

void image::setUrl(QString url)
{
    if (m_url == url) {
        return;
    }

    m_url = url;
    emit urlChanged(url);
}
