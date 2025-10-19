
# Phase 1 – Fondations en systèmes embarqués médicaux (Mois 1–4)

## 🎯 Objectif général
Construire des bases solides en systèmes embarqués appliqués aux signaux physiologiques simples, avec une première découverte de l’IA (prétraitement et visualisation).

---

# Projet 1 : Capteur de rythme cardiaque simple (PPG)

## Matériel nécessaire (BOM)
- Arduino Uno ou ESP32
- Capteur PPG (MAX30102 ou similaire)
- Breadboard + câbles Dupont
- Résistances + LEDs de test
- Câble USB

## Logiciels nécessaires
- Arduino IDE ou PlatformIO (VS Code)
- Librairie MAX3010x
- Python + Jupyter Notebook (pour visualisation des données)
- GitHub pour versionner

## Guide pas à pas (avec estimation en jours)
1. **Installer l’environnement Arduino IDE** (1j)
2. **Brancher le capteur PPG sur la breadboard** (1j)
3. **Charger un exemple de code Arduino (lecture PPG)** (2j)
4. **Enregistrer les données sur le port série** (1j)
5. **Importer les données dans Python** (2j)
6. **Tracer le signal PPG (matplotlib)** (2j)
7. **Nettoyer le code et push sur GitHub** (1j)

### Difficultés possibles
- Bruit dans le signal PPG (besoin d’un filtre)
- Mauvais branchement → capteur ne répond pas

## Checklist de réussite ✅
- [ ] Le capteur envoie un signal lisible
- [ ] Les données sont visualisées en Python
- [ ] Le projet est documenté sur GitHub

---

# Projet 2 : Thermomètre connecté (Bluetooth Low Energy)

## Matériel nécessaire (BOM)
- ESP32
- Capteur de température (DS18B20 ou LM35)
- Breadboard + câbles
- Smartphone avec app BLE scanner

## Logiciels nécessaires
- Arduino IDE / PlatformIO
- Librairie OneWire pour DS18B20
- Appli nRF Connect (Android/iOS)
- GitHub

## Guide pas à pas
1. **Brancher le capteur de température** (1j)
2. **Lire la température via Arduino** (2j)
3. **Configurer le Bluetooth sur ESP32** (2j)
4. **Transmettre les données en BLE** (3j)
5. **Recevoir les données sur smartphone** (2j)
6. **Push code + schéma sur GitHub** (1j)

### Difficultés possibles
- Pairage BLE capricieux
- Conversion en °C selon le capteur

## Checklist ✅
- [ ] Température lue correctement
- [ ] Données visibles sur smartphone
- [ ] Documentation claire sur GitHub

---

# Projet 3 : Station biométrique de base (multi-capteurs)

## Matériel nécessaire (BOM)
- ESP32
- Capteur PPG (MAX30102)
- Capteur température (DS18B20)
- Petit écran OLED I2C
- Breadboard + câbles

## Logiciels nécessaires
- Arduino IDE / PlatformIO
- Librairie Adafruit SSD1306 (OLED)
- GitHub

## Guide pas à pas
1. **Brancher tous les capteurs sur ESP32** (2j)
2. **Lire PPG et température simultanément** (3j)
3. **Afficher les valeurs en direct sur OLED** (3j)
4. **Structurer code en fonctions modulaires** (2j)
5. **Publier schéma + code sur GitHub** (2j)

### Difficultés possibles
- Gestion simultanée des capteurs
- Problèmes d’alimentation (prévoir USB stable)

## Checklist ✅
- [ ] Lecture multi-capteurs simultanée
- [ ] Affichage en direct sur OLED
- [ ] Projet final documenté sur GitHub
