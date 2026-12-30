#include <QApplication>
#include <QDoubleSpinBox>
#include <QGridLayout>
#include <QLabel>
#include <QMainWindow>
#include <QMessageBox>
#include <QPushButton>
#include <QString>

int main(int argc, char *argv[]) {
  QApplication programa(argc, argv);
  QMainWindow janela;

  janela.setWindowTitle("Calculadora de IMC!");

  auto *tela = new QWidget(&janela);
  tela->resize(420, 180);

  auto *layout = new QGridLayout(tela);

  // Adição do peso
  layout->addWidget(new QLabel("Peso:"), 0, 0);

  auto *campo1 = new QDoubleSpinBox;
  campo1->setRange(20.0, 300.0);
  campo1->setDecimals(1);
  campo1->setSuffix(" KG");
  campo1->setLocale(QLocale::C);
  campo1->setLocale(QLocale(QLocale::Portuguese, QLocale::Brazil));
  layout->addWidget(campo1, 0, 1);

  // Adição da altura
  layout->addWidget(new QLabel("Altura:"), 1, 0);

  auto *campo2 = new QDoubleSpinBox;
  campo2->setRange(1.0, 2.50);
  campo2->setDecimals(2);
  campo2->setSuffix(" M");
  campo2->setSingleStep(0.1);
  campo2->setLocale(QLocale::C);
  campo2->setLocale(QLocale(QLocale::Portuguese, QLocale::Brazil));
  layout->addWidget(campo2, 1, 1);

  // botão de calcular
  auto *botao = new QPushButton("Calcular", tela);
  layout->addWidget(botao, 2, 1);

  // cálculo do imc
  QObject::connect(botao, &QPushButton::clicked, &janela, [=, &janela]() {
    double peso = campo1->value();
    double altura = campo2->value();

    double imc = peso / (altura * altura);
    QString msg = QString("O seu IMC é de: %1").arg(imc, 0, 'f', 2);

    QMessageBox::information(&janela, "Resultado", msg);
  });

  janela.show();
  return programa.exec();
}
