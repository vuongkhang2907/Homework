using namespace std;
double dhf (double rad){
    return cos(rad);
}

double f(double rad) {
    return sin(rad);
}
double dr(double rad) {
    double w=0.00001;

  double  DH= (f(rad+w)-f(rad))/w;


    return DH;
}
int main() {
    double PI = 3.14159265358979323846;
    double x,rad;
    cin >> x;
    rad = x * (PI/180);
    cout << dr(rad) << endl;
    cout << dhf(rad) << endl;
    return 0;
}
