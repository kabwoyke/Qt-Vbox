#include<QApplication>
#include<QWidget>
#include<QLabel>
#include<QPushButton>
#include<QVBoxLayout>
#include<QLineEdit>
int main(int argc , char* argv[]){
	QApplication app{argc , argv};
	QWidget window;
	QPushButton btn{"Convert"};
	QLabel lbl{"my label"};
	QLineEdit ledit;
	ledit.setPlaceholderText("Kg(s)");
	QVBoxLayout layout{&window};
	layout.addWidget(&lbl);
	layout.addWidget(&ledit);
	layout.addWidget(&btn);
	ledit.text();

	QObject::connect(&btn , &QPushButton::clicked , [&ledit, &lbl](){
		bool ok = false;
		double kg = ledit.text().toDouble(&ok);
		if(!ok){
			lbl.setText("Please enter a valid number!");
			return;
		}
		const double pounds = kg * 2.205;
		lbl.setText(QString::number(pounds , 'f' , 2) + " lbs");
	});
	window.show();
	return app.exec();

}

