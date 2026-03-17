#include <iostream>
using namespace std;

class TresEnRaya {
private:
    char tablero[3][3];
    char jugadorActual;

public:

   
    TresEnRaya() {
        jugadorActual = 'X';

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                tablero[i][j] = ' ';
            }
        }
    }

   
    void mostrarTablero() {
        cout << endl;

        for (int i = 0; i < 3; i++) {
            cout << " ";

            for (int j = 0; j < 3; j++) {
                cout << tablero[i][j];

                if (j < 2)
                    cout << " | ";
            }

            cout << endl;

            if (i < 2)
                cout << "---|---|---" << endl;
        }

        cout << endl;
    }

    
    void hacerJugada() {
        int fila, columna;

        cout << "Jugador " << jugadorActual << endl;
        cout << "Fila (0-2): ";
        cin >> fila;
        cout << "Columna (0-2): ";
        cin >> columna;

        if (tablero[fila][columna] == ' ') {
            tablero[fila][columna] = jugadorActual;

            if (jugadorActual == 'X')
                jugadorActual = 'O';
            else
                jugadorActual = 'X';
        }
        else {
            cout << "Casilla ocupada, intenta de nuevo.\n";
            hacerJugada();
        }
    }

   
    bool verificarGanador() {

      
        for (int i = 0; i < 3; i++) {
            if (tablero[i][0] == tablero[i][1] &&
                tablero[i][1] == tablero[i][2] &&
                tablero[i][0] != ' ')
                return true;
        }

      
        for (int i = 0; i < 3; i++) {
            if (tablero[0][i] == tablero[1][i] &&
                tablero[1][i] == tablero[2][i] &&
                tablero[0][i] != ' ')
                return true;
        }

       
        if (tablero[0][0] == tablero[1][1] &&
            tablero[1][1] == tablero[2][2] &&
            tablero[0][0] != ' ')
            return true;

        if (tablero[0][2] == tablero[1][1] &&
            tablero[1][1] == tablero[2][0] &&
            tablero[0][2] != ' ')
            return true;

        return false;
    }

    
    bool empate() {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                if (tablero[i][j] == ' ')
                    return false;

        return true;
    }

    
    void jugar() {

        while (true) {

            mostrarTablero();
            hacerJugada();

            if (verificarGanador()) {
                mostrarTablero();

                if (jugadorActual == 'X')
                    cout << "Gana el jugador O\n";
                else
                    cout << "Gana el jugador X\n";

                break;
            }

            if (empate()) {
                mostrarTablero();
                cout << "Empate!\n";
                break;
            }
        }
    }
};

int main() {

    TresEnRaya juego; 

    juego.jugar();

    return 0;
}