# Obsluha_tlacitka

## Účel/Zadání


* Tlačítko přepínající LED diodu při zmáčknutí


## Schéma zapojení

![schéma zapojení](./docs/IMG_LEPSI.jpg)

## Popis funkce

1. Program porovnává proměnou SB_S3 a stav zmáčknutí tlačítka každých 20ms.
2. Pokud se stav promněné SB_S3 a stav tlačítka liší LED dioda se přepne.
3. Při puštění tlačítka se proměná SB_S3 opět přepne na hodnotu tlačítka.

## ToDo

* Už snad nic nechybí :)

## Zhodnocení

Tento projek byl velice jednoduchý a nejtežší částí projektu nebyl samotný kód, ale zprovoznění VScodium a git repozitáře a zmobilizování všech zbývajících mozkových buněk při každém dalším problému na který jsem narazil.
Neměl jsem po ruce Daughterboard tak jsem musel použít Sonboard.
Bohužel se mi nepovedlo přijít na to proč tlačítko svítí i při vyplém stavu.
Myslím si že mě projekt naučil hodně o ssh klíčích a git úložišti.
Ohodnotil bych se známkou Chvalitebně za mou snahu a za to že jsem celý projekt udělal sám, ale bohužel se mi nepovedlo přijít na to proč tlačítko lehce svítí i ve vypnutém stavu.
