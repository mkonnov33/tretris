# *Tretris*

## Vispārīga informācija
*Tretris* - Maksims Konnovs
[**Tetris**](https://play.tetris.com)
Žanrs - puzzle
Spēlētāja uzdevums ir ievietot tetromīnus rindās, lai tie tiktu noņemti no galda, iegūstot spēlētājam punktus.
Spēle ir piemērota visiem vecumiem.
Es varu vienkāršot spēli, noņemot spēju ieslīdēt/pagriezt gabalus vietā pēdējā sekundē.

## Mērķis un noteikumi
Spēlētājam ir jāpārspēj viņu augstais rezultāts.
Spēlētājs var iegūt punktus, noņemot gabalu rindas no galda. Jo vairāk rindu tiek noņemtas uzreiz, jo vairāk punktu spēlētājs saņem.
Vienīgais rezultāts ir zaudējums, tomēr, jo vairāk punktus spēlētājs gūst pirms zaudēt labāk.
Lai sāktu jaunu izmēģināt spēlētājs nospiestu “Play Again”, ja viņi ir zaudējuši vai “Escape” → “Restart”, ja viņi pašlaik spēlē.

## Spēlēšanas cikls
1. Nospiediet “Play”
2. Spēlētājam iedod tetromino
3. Spēlētājam ir jānovieto dotais tetromino ar iespēju to pagriezt, ja nepieciešams
4. Ja rinda ir aizpildīta, tā tiek noņemta, iegūstot spēlētāja punktus
5. Ja spēlētājs nevar ievietot vairāk tetromīnu dēlī, viņi zaudē

## Vadība
| Darbība | Poga | Rezultāts |
| ------ | ---- | ------- |
| Nospiediet pogu | Atskaņot | Sāk spēli |
| Nospiediet pogu | Escape | Pauzē spēli, atverot izvēlni |
| Nospiediet pogu | Restartēt | Testartē spēli |
| Nospiediet pogu | Iestatījumi | Atver iestatījumus |
| Nospiediet pogu | Beidziet | Aizver spēli |
| Nospiediet pogu | D/labā bultiņa | Pārvieto gabalu pa labi |
| Nospiediet pogu | A/kreisā bultiņa | Pārvieto gabalu pa kreisi |
| Nospiediet pogu | S/lejupvērstā bultiņa | Pārvieto gabalu uz leju |
| Nospiediet pogu | E/labais klikšķis | Pagriež gabalu pulksteņrādītāja virzienā |
| Nospiediet pogu | Q/Kreisais klikšķis | Pagriež gabalu pretēji pulksteņrādītāja virzienam |

D. Spēles objekti un mehānikas

    Tabulā apraksti vismaz 3 objektu veidus: objekts, tā uzdevums un uzvedība vai mijiedarbība ar citiem objektiem.
    Sarakstā nosauc 3–5 galvenās spēles mehānikas.
    Precīzi paskaidro vismaz vienu sadursmes situāciju un tās sekas.
