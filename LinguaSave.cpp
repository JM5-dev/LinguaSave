/// LinguaSave
#include <iostream>
#include <fstream>
#include <string>
#include <cstring>
#include <ctime>
#include <cstdlib>
#include <windows.h>

using namespace std;

const string NOME_FILE = "vocaboly.txt";
const int MAX_PAROLE = 10;

struct s_parola{
    string inglese;
    string italiano;
};

void inserisciParola(){
    ofstream file_output;
    s_parola parola;

    cin.ignore();

    cout << "Inserisci la parola in INGLESE: ";
    getline(cin, parola.inglese);
    cout << "Inserisci la parola in ITALIANO: ";
    getline(cin, parola.italiano);

    file_output.open(NOME_FILE, ios::app);
    if(file_output.is_open()){
        file_output << parola.inglese << " --> " << parola.italiano << "\n";

        file_output.close();
    }else{
        cout << "ERRORE!\nImpossibile aprire il file \'" << NOME_FILE << "\'.";
    }
}
void stampaParole(){
    ifstream file_input(NOME_FILE);
    string riga;

    if(file_input.is_open()){
        while(getline(file_input, riga))
            cout << riga << endl;

        file_input.close();
    }else{
        cout << "ERRORE!\nImpossibile aprire il file \'" << NOME_FILE << "\'.\n";
    }
}
string inserisci(string messaggio){
    string parola;

    cin.ignore();

    cout << messaggio << ": ";
    getline(cin, parola);

    return parola;
}
string case_sensitive(string parola){
    for(int i = 0; i < parola.length(); i++)
       parola[i] = toupper(parola[i]);
    
    return parola;
}
bool cercaParolaInglese(){
    string parolaInglese = inserisci("Inserisci la parola da cercare in INGLESE");

    system("cls");
    
    parolaInglese = case_sensitive(parolaInglese);

    ifstream file_input(NOME_FILE);
    string riga;
    bool trovato = false;

    if(file_input.is_open()){
        while(getline(file_input, riga)){
            int pos = riga.find(" --> ");
            if(pos != -1){
                string parolaFile = riga.substr(0, pos);
                if(case_sensitive(parolaFile) == parolaInglese){
                    trovato = true;
                    break;
                }
            }
        }

        file_input.close();
    } else{
        cerr << "ERRORE!\nImpossibile aprire il file \'" << NOME_FILE << "\'.\n\n";
    }

    if(!trovato)
        cout << "Nessuna corrispondenza trovato.\n";
    else
        cout << "Parola trovato!\nEcco la sua traduzione: " << riga << endl;
    
    return trovato;
}
bool cercaParolaItaliano(){
    string parolaItaliano = inserisci("Inserisci la parola da cercare in ITALIANO");

    system("cls");
    
    parolaItaliano = case_sensitive(parolaItaliano);

    ifstream file_input(NOME_FILE);
    string riga;
    bool trovato = false;

    if(file_input.is_open()){
        while(getline(file_input, riga)){
            int pos = riga.find(" --> ");
            if(pos != -1){
                string parolaFile = riga.substr(pos + 5);
                if(case_sensitive(parolaFile) == parolaItaliano){
                    trovato = true;
                    break;
                }
            }
        }

        file_input.close();
    } else{
        cerr << "ERRORE!\nImpossibile aprire il file \'" << NOME_FILE << "\'.\n\n";
    }

    if(!trovato)
        cout << "Nessuna corrispondenza trovato.\n";
    else
        cout << "Parola trovato!\nEcco la sua traduzione: " << riga << endl;
    
    return trovato;
}
void menuCercaParola(){
    cout << char(201) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(187) << endl;
    cout << char(186) << "         CERCA UNA PAROLA         " << char(186) << endl;
    cout << char(204) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(185) << endl;
    cout << char(186) << " a. Cerca una parola in INGLESE.  " << char(186) << endl;
    cout << char(186) << " b. Cerca una parola in ITALIANO. " << char(186) << endl;
    cout << char(200) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(188) << endl;
    cout << "SCELTA: ";
}
bool gestCercaParola(){
    char scelta;
    bool trovato;

    menuCercaParola();
    cin >> scelta;

    scelta = tolower(scelta);

    system("cls");

    switch(scelta){
        default:{
            cout << "ERRORE!\nScelta non disponibile.\nRiprova.\n\n";
            break;
        }
        case 'a':{
            trovato = cercaParolaInglese();
            break;
        }
        case 'b':{
            trovato = cercaParolaItaliano();
            break;
        }
    }

    return trovato;
}
void eliminaParola(){
    string parolaDaEliminare = inserisci("Inserisci la parola da eliminare (INGLESE o ITALIANO)");
    string parolaCercata = case_sensitive(parolaDaEliminare);

    ifstream file_input(NOME_FILE);
    ofstream file_output("temp.txt");
    string riga;
    bool trovato = false;

    if(file_input.is_open() && file_output.is_open()){
        while(getline(file_input, riga)){
            int pos = riga.find(" --> ");

            if(pos != -1){
                string parolaInglese = riga.substr(0, pos);
                string parolaItaliana = riga.substr(pos + 5);

                if(case_sensitive(parolaInglese) == parolaCercata || case_sensitive(parolaItaliana) == parolaCercata){
                    trovato = true;
                    continue;
                }
            }

            file_output << riga << "\n";
        }

        file_input.close();
        file_output.close();

        remove(NOME_FILE.c_str());
        rename("temp.txt", NOME_FILE.c_str());

        if(trovato)
            cout << "Parola eliminata con successo.\n";
        else
            cout << "Nessuna corrispondenza trovata.\n";
    }else{
        cerr << "ERRORE!\nImpossibile aprire il file \'" << NOME_FILE << "\'.";
    }
}
void esercizio(){
    ifstream file_input(NOME_FILE);
    string riga;

    s_parola parole[MAX_PAROLE];
    int totaleParole = 0;

    if(file_input.is_open()){
        bool primaRiga = true;

        while(getline(file_input, riga) && totaleParole < MAX_PAROLE){
            if(primaRiga){
                primaRiga = false;
                continue;
            }

            int pos = riga.find(" --> ");

            if(pos != -1){
                parole[totaleParole].inglese = riga.substr(0, pos);
                parole[totaleParole].italiano = riga.substr(pos + 5);
                totaleParole++;
            }
        }

        file_input.close();
    }else{
        cerr << "ERRORE!\nImpossibile aprire il file \"" << NOME_FILE << "\".";
        return;
    }

    if(totaleParole == 0){
        cout << "Nessuna parola disponibile per l'esercizio.\n";
        return;
    }

    int domande = 10;
    if(totaleParole < domande)
        domande = totaleParole;

    int indici[MAX_PAROLE];
    for(int i = 0; i < totaleParole; i++)
        indici[i] = i;

    srand(time(0));

    for(int i = totaleParole - 1; i > 0; i--){
        int j = rand() % (i + 1);
        int temp = indici[i];
        indici[i] = indici[j];
        indici[j] = temp;
    }

    cin.ignore(1000, '\n');

    int punti = 0;
    string risposta;

    for(int i = 0; i < domande; i++){
        int idx = indici[i];
        bool chiediItaliano = (rand() % 2 == 0);

        cout << "Domanda " << (i + 1) << "/" << domande << "\n";

        if(chiediItaliano){
            cout << "Traduci in ITALIANO: " << parole[idx].inglese << "\n";
            cout << "Risposta: ";
            getline(cin, risposta);

            if(case_sensitive(risposta) == case_sensitive(parole[idx].italiano)){
                cout << "Corretto!\n\n";
                punti++;
            }else{
                cout << "Sbagliato. Risposta corretta: " << parole[idx].italiano << "\n\n";
            }
        }else{
            cout << "Traduci in INGLESE: " << parole[idx].italiano << "\n";
            cout << "Risposta: ";
            getline(cin, risposta);

            if(case_sensitive(risposta) == case_sensitive(parole[idx].inglese)){
                cout << "Corretto!\n\n";
                punti++;
            }else{
                cout << "Sbagliato. Risposta corretta: " << parole[idx].inglese << "\n\n";
            }
        }
    }

    cout << "Esercizio terminato. Punteggio: " << punti << "/" << domande << "\n";
}
void menu(){
    cout << char(201) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(187) << endl;
    cout << char(186) << "              MEN" << char(235) << "              " << char(186) << endl;
    cout << char(204) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(185) << endl;
    cout << char(186) << " 1) Inserisci una nuova parola. " << char(186) << endl;
    cout << char(186) << " 2) Elimina una parola.         " << char(186) << endl;
    cout << char(186) << " 3) Visualizza tutte le parole. " << char(186) << endl;
    cout << char(186) << " 4) Cerca una parola.           " << char(186) << endl;
    cout << char(186) << " 5) Esercitati.                 " << char(186) << endl;
    cout << char(186) << " 0) Esci dal programma.         " << char(186) << endl;
    cout << char(200) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(205) << char(188) << endl;
    cout << "SCELTA: ";
}
void gestMenu(){
    int scelta;

    do{
        menu();
        cin >> scelta;

        system("cls");

        switch(scelta){
            default:{
                cout << "ERRORE!\nScelta non disponibile.\nRiprova.\n\n";
                break;
            }
            case 0:{
                cout << "Uscita dal programma...\n";
                break;
            }
            case 1:{
                inserisciParola();
                break;
            }
            case 2:{
                eliminaParola();
                break;
            }
            case 3:{
                stampaParole();
                break;
            }
            case 4:{
                gestCercaParola();
                break;
            }
            case 5:{
                esercizio();
                break;
            }
        }

        system("pause");
        system("cls");

    }while(scelta != 0);
}

int main() {
    gestMenu();
    return 0;
}