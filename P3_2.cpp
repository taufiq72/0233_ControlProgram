#include <iostream>
using namespace std;

float Rata_rata(float a, float b){
    return (a+b)/2;
}

string status_lulus (float r){
    if (r >= 60)
        return "Lolos";
    else if (r >= 50)
        return "Lolos dipertimbangkan";
    else if (r >= 40)
        return "Lolos tetapi matrikulasi 1 tahun";
    else
        return "Gagal";
}

int main(){
    float nilBI,nilMT,rerata;
    string status;

    cout << "Masukan Nilai Bahasa Inggris = ";
    cin >> nilBI;
    cout << "Masukan Nilai Matematika = ";
    cin >> nilMT;

    rerata = Rata_rata(nilBI,nilMT);

    cout << "Status Kelulusan = "<< status_lulus(rerata) << ", dengan nilai rerata = " << rerata << endl;
}