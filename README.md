# Archivio Album Musicali

**Lingua:** C (C ANSI 89)  
**Autore:** Antonio Agrelli  

## Descrizione
Questo progetto è un programma in C per la gestione di un archivio di album musicali (massimo 100).  
Ogni album ha:
- Titolo (max 30 caratteri)
- Autore (max 30 caratteri)
- Anno di pubblicazione
- Numero di tracce
- Durata totale (ore:minuti:secondi)
- Prezzo

## Funzionalità implementate
1. Inserimento del numero di album e dei dati di ciascun album tramite input da tastiera.  
2. Visualizzazione dell'album con durata massima.  
3. Ricerca di un autore specifico e visualizzazione dei titoli di tutti i suoi album.  
4. Identificazione dell'autore con più album pubblicati (in caso di parità, il primo autore trovato).  

## Come eseguire
Compilare ed eseguire il programma da terminale:

```bash
gcc -o ArchivioAlbum ArchivioAlbum.c
./ArchivioAlbum