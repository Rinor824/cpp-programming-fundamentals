#include "part.h"

//using namespace std;
bool Part::isDamaged() const{

}
Part::Part(int row, int col) : m_status(0){
    m_row = row;
    m_col = col;



/*
 *  Die Klasse Part stellt ein Schiffsteil dar, welches genau ein Feld des Spielfelds belegt. Daher „weiß“ ein Part
 Objekt, an welcher Position des Spielfelds es sich selbst befindet. Die Attribute von Part sind:
 • Reihe und
getRow
 • Spalte
getCol
 • Status, also ob dasTeil unbeschädigt oder beschädigt ist
is Damaged


Schleife ob Schiff beschädigt ist

while (isDamaged == false){
getRow;
getCol;
}

 Für die Position existieren jeweils die beiden Getter-Methoden getRow bzw. getCol. Für den Status existiert der
 Getter isDamaged,welchertrueliefertfalls dieses Teil beschädigt ist, sowie der Setter setDamaged, welcher
 denStatus auf „beschädigt“ setzt. Eine „Reparatur“, also ein Zurücksetzen des Status auf „unbeschädigt“, ist nicht
 vorgesehen.
 Der (einzige) Konstruktor von Part soll ein unbeschädigtes Schiffsteil an der in den Parametern übergebenen
 Position erstellen.
 *

 */

    while(getRow(), getCol()){

        if (Part::isDamaged() == false){
            Part::m_status =(0);
        }else if(Part::isDamaged() == true){
            m_status =(1);

        }


        }

        }
        int Part::getRow() const{
            return m_row;
        }


        int Part::getCol() const{
            return  m_col;
        }
