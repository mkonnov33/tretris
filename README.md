# *Tretris*

## Vispārīga informācija
*Tretris* - Maksims Konnovs  
[**Tetris**](https://play.tetris.com)  
Žanrs - puzzle  
Spēlētāja uzdevums ir ievietot tetromīnus rindās, lai tie tiktu noņemti no galda, iegūstot spēlētājam punktus.  
Spēle ir piemērota visiem vecumiem.  
Es varu vienkāršot spēli, noņemot spēju ieslīdēt/pagriezt tetrominos vietā pēdējā sekundē.  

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
| ------- | ---- | --------- |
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

## Mehānikas
1. Tetraminous krīt uz leju, lai apakšā kuģa  
2. Kad tie pieskaras zemei vai citiem tetromīniem, tie kļūst nekustīgi  
3. Ja rinda tiek aizpildīta pilnībā, tā tiek noņemta  
4. Kad tabulā vairs nevar ievietot tetraminous, spēlētājs zaudē

## Spēles ekrāna makets
![Tretris laukums]<img width="1920" height="1080" alt="8107Um01dWL" src="https://github.com/mkonnov33/tretris/blob/main/8107Um01dWL.png" />

## Īss tehniskais plāns C++
Spēli plāno izstrādāt C++ valodā  
Iespējamie mainīgie:
1. `int score`
2. `int ms_passed`
3. `int GRID_WIDTH`
4. `int GRID_HEIGHT`
Pseidokods tetromino pārvietošanai:
```c++
while(playing){
  time_since_gravity_happened += Time.deltaTime();

  if(aKeyIsPressed("A")){
    move_left();
  }
  if(aKeyIsPressed("D"){
    move_right();
  }
  if(time_since_gravity_happened>gravity_delay){
    move_down();
    time_since_gravity_happened = 0;
  }
  if(aKeyIsPressed("S")){
    move_down();
  }
}
```
Cikls kāmēr spēlētājs spēlē:
1. Pieskaitīt laikam no iepriekšeja gravitācijas efekta laiku, kas pagāja no iepriekšēja kadra
1. Ja ir uzpiesta `A` poga, pārvietoties pa kreisi
2. Ja ir uzpiesta `D` poga, pārvietoties pa labi
3. Ja pagāja noteikts laiks no iepriekšeja gravitācijas efekta, pārvietoties lejup
4. Ja ir uzpiesta `S` poga, pārvietoties lejup

## MVP
### Funkcijas
- Tetromino pāŗvietošana pa sāniem
- Tetromino pārvietošana uz leju
- Rindas noņemšana
- Zaudēšanas logika

### Izstrādāšanas posmi
1. Grafikas taisīšana
  * Sasniedzamais rezultāts - lai es varētu zīmēt tetrominos uz ekrāna
2. Tetromino pārvietošana un uzstadīšana
  * Sasniedzamais rezultāts - lai es varētu pārvietot tetrominos
3. Rindu noņemšana, zaudēšanas logika, punktu uzskaitīšana
  * Sasniedzamais rezultāts - Gatavs **MVP**

### Papildus idejas
* Augstāka rezultāta saglabāšana
* Spēja ieslīdēt/pagriezt tetrominos vietā pēdējā sekundē
* Kādu tvistu, lai būtu origināls produkts

## Testi
| Testa Nr | Situācija | Spēlētāja darbība | Sagaidāmais rezultāts |
| -------- | --------- | ----------------- | --------------------- |
| 1. | Tetromino atrodas nevelāmā pozīcijā | Spēlētājs uzspiež `A` vai `D` | Tetromino pārvietojas pa kreisi vai pa labi, atkarībā no uzspiestas pogas |
| 2. | Tetromino saduras ar cito jau uzstāto tetramino | Spēlētājs gaida tetromino apstāšanu un jauno tetromino augšā | Tetromino apstājās un kļūst par daļu no kolizijas, jauna tetromino parādās augšā |
| 3. | Tetromino pabeidz rindu | Spēlētājs gaida noņemto rindu un savus punktus | Pabeigta rinda tiek noņemta un spēlētājam ir pieskaitīti punkti par to |

## Avoti
[**Tetris**](https://play.tetris.com)
