//
// Created by GRINGO on 30/11/2025.
//

#ifndef EXAMEN2_UTILS_HPP
#define EXAMEN2_UTILS_HPP

#include <iostream>
#include <iomanip>
#include <fstream>
#include <cstring>

#include "Comentario.hpp"
#include "Palabra.hpp"
#include "Plato.hpp"
#include "Atencion.hpp"

#define ANCHO 120

using namespace std;



#endif //EXAMEN2_UTILS_HPP



/*
void cargarComentarios1(struct Atencion *atenciones,
    int cant_atencion, struct Palabra * lexicon,
    int cant_lexicon, const char * file_name) {
    ifstream input;
    open_read(input, file_name);
    int num_atencion_leido;
    char  *oracion_grande;
    while (true) {
        // 394386,"Los platos estuvieron muy ricos y sabrosos, el pedido fue rapido. ¡Volveria seguramente!"
        input >>num_atencion_leido;
        if ( input.eof()) break;
        input.get();
        oracion_grande = read_str(input, '\n', 120);

        int pos = BuscarAtencion(atenciones, cant_atencion, num_atencion_leido);
        if (pos != -1) {
            if (atenciones[pos].cantidad_comentarios == 0 ) atenciones[pos].comentarios = new struct Comentario[20]{};
            atenciones[pos].comentarios[atenciones[pos].cantidad_comentarios].texto = asignar(oracion_grande);
            atenciones[pos].comentarios[atenciones[pos].cantidad_comentarios].pre_procesado = preProcesarPalabra(oracion_grande);
            procesarComentario(atenciones[pos].comentarios[atenciones[pos].cantidad_comentarios], lexicon, cant_lexicon);
            atenciones[pos].cantidad_comentarios++;

        }
    }
}





*/












