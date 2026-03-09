#include <iostream>
#include <string>
using namespace std;

int jarak = 0;
string status;

int inputSensor (){
    int x;
    cout << "Input jarak pada sensor: ";
    cin >> x;
    return x;
}
void prosesLogika(int x){
    if (x > 20){
        status = "Maju Mencari Api.";
    } else if (x <= 20 && x > 5) {
        status = "UDAH DEKET NIH BRAY";
    } else {
        status = "Posisi Tepat! gas semprot kali ya!"; 
    }
}
void cetakStatus(){
    cout << "Sensor: " << jarak << " cm -> Action: " << status << endl;
}

int main(){
    while (jarak != 67){
        jarak = inputSensor();
        if (jarak == 67){
            cout << "Terima kasih!" << endl;
            return 0;
        }
        prosesLogika(jarak);
        cetakStatus();
    }
    return 0;
}