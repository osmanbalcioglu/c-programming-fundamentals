SIRALAMA ALGORITMALARI: BUBBLE SORT, INSERTION SORT VE SELECTION SORT



1\. KISA TANIMLAR



Bubble Sort:

Yan yana duran iki elemani karsilastirir ve sirasi bozuksa yer degistirir. Her turda en buyuk eleman dizinin sonuna dogru ilerleyip yerine oturur.



Insertion Sort:

Diziyi bastan sona dogru ilerleyerek isler. Siradaki elemani alir, sol taraftaki siralanmis kisimda uygun yere denk gelene kadar elemanlari yana kaydirip araya yerlestirir.



Selection Sort:

Siralanmamis kisimdaki en kucuk elemani bulur ve siralanmamis bolumun en basindaki elemanla yer degistirir. Her turda en kucuk eleman secilip bastan sona dogru yerine konur.



\------------------------------------------------------------------------



2\. KARSILASTIRMA



\- Calisma mantigi: Bubble Sort komsu elemanlari yer degistirerek ilerler, Insertion Sort elemani sol taraftaki sirali kismin icine kaydirarak sokar, Selection Sort ise kalan kisimdaki en kucugu bulup basa alir.

\- Yer degistirme (swap) sayisi: Bubble Sort cok fazla yer degistirme yapar. Insertion Sort daha cok kaydirma yapar. Selection Sort ise yer degistirme sayisini en az seviyede tutar.

\- Hiz ve kullanim durumu: Insertion Sort, dizi kucukse veya buyuk oranda siraliysa cok iyi calisir. Selection Sort, yer degistirme isleminin maliyetli oldugu durumlarda mantiklidir. Bubble Sort ise daha cok algoritmanin mantigini ogrenmek icin kullanilir.



\------------------------------------------------------------------------



3\. ALGORITMALARI BILMEYEN BIRISI FARKINDA OLMADAN HANGISI ILE SIRALAMA YAPAR?



Siralama algoritmalarini bilmeyen biri elindeki listeyi bastan itibaren siralamaya calisirken cogunlukla Selection Sort mantigini uygular. Once tum listeye bakar, en kucuk sayiyi bulup en basa koyar, sonra kalanlar arasindan en kucugu secip ikinci siraya alir. Eger sayiyi eline alip onceki sirali sayilarin arasina kaydirarak sikistiriyorsa bu kez Insertion Sort yapmis olur.

