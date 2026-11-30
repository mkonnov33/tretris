# *Tretris*

## Vispārīga informācija
*Tretris* - Maksims Konnovs  
[**Tetris**](https://play.tetris.com)  
Žanrs - puzzle  
Spēlētāja uzdevums ir ievietot tetromīnus rindās, lai tie tiktu noņemti no galda, iegūstot spēlētājam punktus.  
Spēle ir piemērota visiem vecumiem.  
Es varu vienkāršot spēli, noņemot spēju ieslīdēt/pagriezt gabalus vietā pēdējā sekundē.  

## Mērķis un noteikumi
Spēlētājam ir jāpārspēj viņu augstākais rezultāts.  
Spēlētājs var iegūt punktus, noņemot rindas no spēles laukuma. Jo vairāk rindu tiek noņemtas uzreiz, jo vairāk punktu spēlētājs saņem.  
Vienīgais rezultāts ir zaudējums, tomēr, jo vairāk punktus spēlētājs gūst pirms zaudēt, jo labāk.  
Lai sāktu jaunu mēģinājumu spēlētājs nospiestu “Play Again”, ja viņi ir zaudējuši vai “Escape” → “Restart”, ja viņi pašlaik spēlē.  

## Spēlēšanas cikls
1. Nospiediet “Play”
2. Spēlētājam iedod tetromino
3. Spēlētājam ir jānovieto dotais tetromino ar iespēju to pagriezt, ja nepieciešams
4. Ja rinda ir aizpildīta, tā tiek noņemta, iegūstot spēlētāja punktus
5. Ja spēlētājs nevar ievietot vairāk tetromīnu dēlī, viņi zaudē

## Vadība
| Darbība | Poga | Rezultāts |
| ------ | ---- | ------- |
| Nospiediet pogu | Play | Sāk spēli |
| Nospiediet pogu | Escape | Pauzē spēli, atverot izvēlni |
| Nospiediet pogu | Restart | Testartē spēli |
| Nospiediet pogu | Settings | Atver iestatījumus |
| Nospiediet pogu | Quit | Aizver spēli |
| Nospiediet pogu | D/labā bultiņa | Pārvieto gabalu pa labi |
| Nospiediet pogu | A/kreisā bultiņa | Pārvieto gabalu pa kreisi |
| Nospiediet pogu | S/lejupvērstā bultiņa | Pārvieto gabalu uz leju |
| Nospiediet pogu | E/labais klikšķis | Pagriež gabalu pulksteņrādītāja virzienā |
| Nospiediet pogu | Q/Kreisais klikšķis | Pagriež gabalu pretēji pulksteņrādītāja virzienam |

## Spēles objekti un kolīzijas
7 dažādi tetraminoi - tie nokrīt, līdz tie sasniedz zemi vai citus tetraminous  
Krītot blokam, var konstatēt sadursmi starp to, pārējiem jau novietotajiem tetromīniem un zemi  

## Game loop
1. Tetraminous krīt uz leju, lai apakšā kuģa  
2. Kad tie pieskaras zemei vai citiem tetromīniem, tie kļūst nekustīgi  
3. Ja rinda tiek aizpildīta pilnībā, tā tiek noņemta  
4. Kad tabulā vairs nevar ievietot tetraminous, spēlētājs zaudē  
