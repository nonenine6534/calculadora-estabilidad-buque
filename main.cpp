// Calculadora de estabilidad transversal inicial de un buque.
// GM = KM - KG. GM positivo = estable; cuanto mayor, más "duro" el buque.
// Escora por momento escorante: tan(theta) = momento / (desplazamiento * GM)
#include <cmath>
#include <iostream>
#include <string>
using namespace std;
double gm(double km, double kg) { return km - kg; }
string clasificar(double g) {
    if (g <= 0) return "inestable";
    if (g < 0.15) return "justo";
    if (g <= 1.5) return "adecuado";
    return "muy duro (balanceo brusco)";
}
double escoraGrados(double momento, double desplazamiento, double g) {
    if (desplazamiento <= 0 || g <= 0) return -1; // sin GM positivo no hay equilibrio
    return atan(momento / (desplazamiento * g)) * 180.0 / M_PI;
}
double kgResultante(double peso1, double kg1, double peso2, double kg2) {
    if (peso1 + peso2 <= 0) return 0;
    return (peso1 * kg1 + peso2 * kg2) / (peso1 + peso2);
}
int pruebas() {
    int ok = 0;
    if (fabs(gm(6.2, 5.4) - 0.8) < 1e-9) ok++;
    if (clasificar(-0.1) == "inestable") ok++;
    if (clasificar(0.8) == "adecuado") ok++;
    if (escoraGrados(100, 1000, 0) == -1) ok++;
    if (fabs(kgResultante(900, 5.0, 100, 10.0) - 5.5) < 1e-9) ok++;
    if (escoraGrados(0, 1000, 0.8) == 0) ok++;
    cout << ok << "/6 pruebas OK\n";
    return ok == 6 ? 0 : 1;
}
int main(int argc, char** argv) {
    if (argc > 1 && string(argv[1]) == "--test") return pruebas();
    double g = gm(6.2, 5.4);
    cout << "KM=6.2 m KG=5.4 m GM=" << g << " m (" << clasificar(g) << ")\n";
    cout << "Escora con momento 80 t*m y desplazamiento 1000 t: "
         << escoraGrados(80, 1000, g) << " grados\n";
    cout << "KG tras cargar 100 t a 10 m sobre 900 t a 5 m: "
         << kgResultante(900, 5.0, 100, 10.0) << " m\n";
    return 0;
}
