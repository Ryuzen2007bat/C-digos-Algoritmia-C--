/*Dada una cadena, cuenta cuántas vocales tiene y devuelve la cadena invertida.*/
#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>

void corregirTexto(const std::string& textoOriginal) {
    std::string textoCorregido = "";
    std::string palabraActual = "";
    int espaciosEliminados = 0;
    int digitosEliminados = 0;
    bool ultimoFueEspacio = true; // Para evitar espacios al inicio

    for (size_t i = 0; i < textoOriginal.length(); ++i) {
        char c = textoOriginal[i];

        if (isdigit(c)) {
            digitosEliminados++;
        } else if (isalpha(c)) {
            palabraActual += c;
            ultimoFueEspacio = false;
        } else if (isspace(c)) {
            if (!palabraActual.empty()) {
                std::reverse(palabraActual.begin(), palabraActual.end());
                textoCorregido += palabraActual + " ";
                palabraActual = "";
            }
            if (ultimoFueEspacio) {
                espaciosEliminados++;
            }
            ultimoFueEspacio = true;
        }
    }

    // Procesar la última palabra si el texto no terminaba en espacio
    if (!palabraActual.empty()) {
        std::reverse(palabraActual.begin(), palabraActual.end());
        textoCorregido += palabraActual;
    } else if (!textoCorregido.empty() && textoCorregido.back() == ' ') {
        textoCorregido.pop_back(); // Eliminar espacio extra al final
        espaciosEliminados++;
    }

    std::cout << "Texto corregido: " << textoCorregido << "\n";
    std::cout << "Espacios eliminados: " << espaciosEliminados << "\n";
    std::cout << "Dígitos eliminados: " << digitosEliminados << "\n";
}
