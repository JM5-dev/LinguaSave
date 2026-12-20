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

### Scaricare il file ZIP (consigliato per chi inizia)

1. Apri la pagina del repository: `https://github.com/JM5-dev/LinguaSave`
2. Clicca sul pulsante verde **`<> Code`**.
3. Scegli **`Download ZIP`**.
4. Una volta scaricato, **estrai** il contenuto: tasto destro sul file ZIP → **Estrai tutto…**
5. Apri la cartella estratta e fai doppio clic su **`LinguaSave.exe`**.

### 🛡️ Nota sull'antivirus
 
Se sul computer è attivo un **antivirus** (ad esempio Windows Defender, Avast, AVG, ecc.), potrebbe **bloccare o mettere in quarantena** `LinguaSave.exe`, perché è un programma non firmato digitalmente. Per usarlo correttamente è necessario **escludere la cartella del progetto dalla scansione dell'antivirus**, altrimenti il programma verrà bloccato.
 
Esempio con **Windows Defender (Sicurezza di Windows)**:
 
1. Apri **Sicurezza di Windows → Protezione da virus e minacce**.
2. Clicca su **Gestisci impostazioni** (sotto *Impostazioni di Protezione da virus e minacce*).
3. Scorri fino a **Esclusioni** e clicca su **Aggiungi o rimuovi esclusioni**.
4. Clicca su **Aggiungi un'esclusione → Cartella** e seleziona la cartella di LinguaSave.
 
Se l'antivirus ha già messo il file in quarantena, ripristinalo dalla cronologia delle minacce oppure scarica di nuovo il progetto dopo aver impostato l'esclusione.
 
> ⚠️ Escludi la cartella **solo se hai scaricato il progetto dal repository ufficiale** o da una persona di cui ti fidi.

---

## ▶️ Come usare il programma

1. Assicurati che `LinguaSave.exe` e `vocaboly.txt` siano **nella stessa cartella**.
2. Avvia `LinguaSave.exe` con un doppio clic.
3. Digita il numero dell'opzione desiderata e premi **Invio**.

### Requisiti

- Sistema operativo **Windows** (il programma usa comandi specifici di Windows come `cls` e `pause`, quindi **non funziona su macOS o Linux** senza modifiche).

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
 
Con OneDrive si condivide **solo il file `vocaboly.txt`**, cioè il vocabolario. Gli altri file del progetto (`LinguaSave.exe`, codice sorgente, icona, ecc.) **non vengono condivisi** e restano insieme a `vocaboly.txt` nella cartella del progetto, sul tuo computer. Il programma si scarica da GitHub (vedi sezione precedente).
 
### Per chi condivide (professori o studenti)

1. Fai **tasto destro sul solo file `vocaboly.txt` → OneDrive → Condividi** (oppure caricalo su [onedrive.live.com](https://onedrive.live.com) e clicca su **Condividi**). Non condividere l'intera cartella.
2. Scegli chi può accedere:
   - **Persone specifiche**: inserisci gli indirizzi e-mail (scelta più sicura).
   - **Chiunque abbia il link**: comodo per le classi numerose; le scuole con account Microsoft 365 possono limitare l'accesso alle sole persone dell'istituto.
3. Imposta il permesso su **Può visualizzare** (sola lettura), così nessuno modifica per errore il file originale.
4. Copia il link e invialo tramite registro elettronico, Teams, Classroom o e-mail.
 
> 💡 **Consiglio:** se aggiungi o elimini parole con LinguaSave, il file `vocaboly.txt` nella tua cartella cambia. Quando vuoi aggiornare il vocabolario condiviso, ricarica il file su OneDrive (il link resta lo stesso se sostituisci il file con lo stesso nome).
 
### Per chi riceve (studenti)
 
1. Scarica LinguaSave da GitHub (vedi sezione *Come scaricare il progetto da GitHub*) ed estrai la cartella.
2. Apri il link OneDrive e clicca su **Scarica** per ottenere `vocaboly.txt`.
3. **Copia `vocaboly.txt` nella cartella di LinguaSave**, accanto a `LinguaSave.exe`, e conferma la **sostituzione** del file già presente.
4. Avvia `LinguaSave.exe`: troverai le parole condivise.
5. Il vocabolario sul tuo computer è una **copia personale**: le parole che aggiungi o elimini non modificano il file condiviso dal docente.
 
> ⚠️ Il file deve mantenere il nome `vocaboly.txt` e la prima riga `INGLESE --> ITALIANO`. Se il browser lo rinomina (ad esempio `vocaboly (1).txt`), rimettigli il nome originale prima di copiarlo.
 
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
