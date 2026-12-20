# 📚 LinguaSave

**LinguaSave** è un programma da console per Windows, scritto in C++, che ti aiuta a costruire il tuo vocabolario personale **Inglese ↔ Italiano** e a esercitarti con quiz di traduzione.

Tutte le parole vengono salvate in un semplice file di testo (`vocaboly.txt`), facile da leggere, modificare e condividere.

---

## ✨ Cosa fa

Dal menu principale puoi:

| Opzione | Funzione |
|---------|----------|
| **1** | **Inserisci una nuova parola**: aggiungi una coppia inglese → italiano al vocabolario |
| **2** | **Elimina una parola**: rimuovi una voce cercandola in inglese *o* in italiano |
| **3** | **Visualizza tutte le parole**: stampa l'intero vocabolario |
| **4** | **Cerca una parola**: ricerca in inglese o in italiano e mostra la traduzione |
| **5** | **Esercitati**: quiz di traduzione con punteggio finale |
| **0** | **Esci** dal programma |

### Dettagli utili

- **Ricerca e confronti non sensibili alle maiuscole**: `Chair`, `chair` e `CHAIR` sono la stessa parola.
- **Quiz casuale**: le domande vengono mescolate e la direzione di traduzione (EN → IT oppure IT → EN) è scelta a caso. Alla fine vedi il punteggio, ad esempio `7/10`.
- **Formato del file**: ogni riga di `vocaboly.txt` ha la forma `inglese --> italiano`.
- **Più traduzioni**: se una parola ha più significati, puoi separarli con `/`, ad esempio `duty --> dovere/compito`.

### Esempio di `vocaboly.txt`

```text
INGLESE --> ITALIANO
supper --> cena
cutlery --> posate
find out --> scoprire
```

> ⚠️ **Non cancellare la prima riga** (`INGLESE --> ITALIANO`): è l'intestazione del file e il quiz la salta di proposito.

---

## 🗂️ Contenuto del progetto

```text
LinguaSave/
├── LinguaSave.cpp        # Codice sorgente del programma
├── LinguaSave.exe        # Eseguibile già compilato (Windows)
├── vocaboly.txt          # Vocabolario (database di parole)
├── app.rc                # Script delle risorse (icona)
├── app.res               # Risorse compilate (icona)
└── logo-LinguaSave.ico   # Logo del programma
```

---

## ⬇️ Come scaricare il progetto da GitHub

> Sostituisci `TUO-UTENTE` con il nome dell'account GitHub che ospita il progetto.

### Metodo 1: scaricare il file ZIP (consigliato per chi inizia)

1. Apri la pagina del repository: `https://github.com/TUO-UTENTE/LinguaSave`
2. Clicca sul pulsante verde **`<> Code`**.
3. Scegli **`Download ZIP`**.
4. Una volta scaricato, **estrai** il contenuto: tasto destro sul file ZIP → **Estrai tutto…**
5. Apri la cartella estratta e fai doppio clic su **`LinguaSave.exe`**.

### Metodo 2: clonare con Git

Se hai [Git](https://git-scm.com/) installato, apri il terminale e digita:

```bash
git clone https://github.com/TUO-UTENTE/LinguaSave.git
cd LinguaSave
LinguaSave.exe
```

---

## ▶️ Come usare il programma

1. Assicurati che `LinguaSave.exe` e `vocaboly.txt` siano **nella stessa cartella**.
2. Avvia `LinguaSave.exe` con un doppio clic.
3. Digita il numero dell'opzione desiderata e premi **Invio**.

### Requisiti

- Sistema operativo **Windows** (il programma usa comandi specifici di Windows come `cls` e `pause`, quindi non funziona su macOS o Linux senza modifiche).

---

## 🛠️ Come compilare dal codice sorgente (facoltativo)

Se vuoi ricompilare il programma, ti serve un compilatore C++ per Windows, ad esempio **MinGW-w64 (g++)**.

```bash
# 1. (Solo se modifichi l'icona) compila le risorse
windres app.rc -O coff -o app.res

# 2. Compila il programma
g++ LinguaSave.cpp app.res -o LinguaSave.exe
```

---

## 🎓 Nota per professori e studenti: condividere LinguaSave tramite OneDrive

Se vuoi distribuire il programma a una classe o a un gruppo di studio senza passare da GitHub, puoi usare **OneDrive**.

### Per chi condivide (professori o studenti)

1. Crea una cartella `LinguaSave` e inserisci almeno **`LinguaSave.exe`** e **`vocaboly.txt`**.
2. Fai **tasto destro sulla cartella → OneDrive → Condividi** (oppure caricala su [onedrive.live.com](https://onedrive.live.com) e clicca su **Condividi**).
3. Scegli chi può accedere:
   - **Persone specifiche**: inserisci gli indirizzi e-mail (scelta più sicura).
   - **Chiunque abbia il link**: comodo per le classi numerose; le scuole con account Microsoft 365 possono limitare l'accesso alle sole persone dell'istituto.
4. Imposta il permesso su **Può visualizzare** (sola lettura), così nessuno modifica per errore i file originali.
5. Copia il link e invialo tramite registro elettronico, Teams, Classroom o e-mail.

> 💡 **Consiglio:** comprimi la cartella in un unico file `LinguaSave.zip` prima di condividerla. Il download è più semplice e i file restano insieme.

### Per chi riceve (studenti)

1. Apri il link e clicca su **Scarica**.
2. **Estrai** la cartella ZIP in una posizione a tua scelta (ad esempio *Documenti*). **Non avviare il programma direttamente dall'interno dello ZIP**, altrimenti `vocaboly.txt` non verrà trovato o salvato correttamente.
3. Avvia `LinguaSave.exe`.
4. Il vocabolario è **personale**: ogni studente lavora sulla propria copia di `vocaboly.txt`. Se vuoi scambiare le parole con i compagni, invia loro il tuo file `vocaboly.txt` (e ricorda di tenere l'intestazione sulla prima riga).

### ⚠️ Avvisi di sicurezza di Windows

Poiché `LinguaSave.exe` non è firmato digitalmente, Windows (SmartScreen) o l'antivirus potrebbero mostrare un avviso del tipo *"Windows ha protetto il PC"*. È un comportamento normale per i programmi scaricati da internet e non firmati. Se ti fidi di chi ti ha inviato il file:

1. Clicca su **Ulteriori informazioni**.
2. Poi su **Esegui comunque**.

Se preferisci non eseguire file già compilati, puoi sempre controllare il codice in `LinguaSave.cpp` e **compilarlo tu stesso** seguendo la sezione precedente.

Alcune scuole bloccano l'esecuzione di file `.exe` sui computer dell'istituto. In questo caso, chiedi al referente informatico della scuola oppure usa il programma su un computer personale.

---

## 📄 Informazioni

- **Linguaggio:** C++
- **Piattaforma:** Windows (console)
- **Scopo:** progetto didattico per l'apprendimento del lessico inglese

Se trovi un errore o hai un'idea per migliorare LinguaSave, apri una **Issue** su GitHub. 🙌
