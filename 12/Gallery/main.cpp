#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QList>
#include <QQmlContext>

#include <image.h>

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;

    QList<QObject*> m_images;
    m_images.append(new image("FAI", "Images/1.jpg"));
    m_images.append(new image("Namesti", "Images/2.jpg"));
    m_images.append(new image("Zlin", "Images/3.webp"));

    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);

    engine.rootContext()->setContextProperty("pictures", QVariant::fromValue(m_images));
    engine.loadFromModule("Gallery", "Main");

    return QGuiApplication::exec();
}
