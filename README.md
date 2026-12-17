# 🤖 Robot suiveur de ligne — STM32

Robot autonome qui suit une ligne au sol, réalisé en binôme en première année de BUT GEII à l'IUT d'Aix-Marseille (SAE Robotique, 2024-2025), pour le concours interne « Formule 1 » du département : suivre la piste le plus vite possible, détecter un obstacle, le contourner en quittant la piste puis la rattraper, et s'arrêter sur la ligne d'arrivée.

## 🛠️ Ce que j'ai fait

- Intégration des composants
- Câblage du robot
- Programmation du microcontrôleur STM32 en C++ sous l'IDE Arm Mbed (Mbed OS) sur carte Nucleo STM32

## 🧰 Technologies

[![STM32](https://img.shields.io/badge/STM32-03234B?style=flat&logo=stmicroelectronics&logoColor=white)](https://www.st.com/content/st_com/en/products/microcontrollers-microprocessors.html)
[![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat&logo=cplusplus&logoColor=white)](https://en.cppreference.com/w/cpp)

## Le projet

- **Carte** : STM32 Nucleo programmée en C++ sous Mbed
- **Capteurs** : capteurs de ligne infrarouges TCRT5000 et capteur ultrason HC-SR04 pour la détection d'obstacles
- **Motorisation** : pont en H L298N, batterie NiMH 7,2 V régulée à 5 V
- **Arrêt sur la ligne d'arrivée** : détection confirmée par temporisations de 200 ms sur les capteurs latéraux pour éviter les fausses détections, puis coupure des moteurs — voir [`fragment-arret-ligne-arrivee.cpp`](fragment-arret-ligne-arrivee.cpp), fragment retrouvé du programme d'origine

Projet réalisé en binôme. Le code de suivi de mur transmis par notre enseignant M. Moulin au club robotique a servi de base de travail pour la régulation.

## 📌 État du dépôt

Page de présentation du projet, enrichie avec le fragment de code retrouvé (détection de la ligne d'arrivée). La plateforme Mbed ayant fermé en juillet 2026, le programme complet n'a pas pu être récupéré ; le fragment publié est celui conservé dans les échanges du binôme.

---

👤 [Mon profil GitHub](https://github.com/bamba-gueye) · 🎓 BUT GEII — IUT d'Aix-Marseille
