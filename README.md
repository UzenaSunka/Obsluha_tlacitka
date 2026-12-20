# Obsluha_tlacitka

## Účel/Zadání


* Tlačítko přepínající led diodu při zmáčknutí


## Schéma zapojení

![schéma zapojení](./docs/IMG_LEPSI.jpg)

## Popis funkce

1. Tlačítko se zmáčkne a SB_S3 se změní na 1 a porovná se s proměnou s1
2. Přepne se led dioda a proměná s1 se změní na hodnotu SB_S3 aby nedošlo k nechtěnému problikávání ledky
3. Při puštění tlačítka se s1 opět přepne na hodnotu SB_S3

## ToDo

* Už nic nechybí :)

## Zhodnocení

Tento projek byl velice jednoduchý a nejtežší částí projektu nebyl samotný kód, ale zprovoznění VScodium a git repozitáře a zmobilizování všech zbývajících mozkových buněk při každém dalším problému na který jsem narazil.
Neměl jsem po ruce Daughterboard tak jsem musel použít Sonboard.
Bohužel se mi nepovedlo přijít na to proč tlačítko svítí i při vyplém stavu.
Myslím si že mě projekt naučil hodně o ssh klíčích a git úložišti.
Ohodnotil bych se známkou Chvalitebně za mou snahu a za to že jsem celý projekt udělal sám, ale bohužel se mi nepovedlo přijít na to proč tlačítko lehce svítí i ve vypnutém stavu.
