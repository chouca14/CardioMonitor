
# Phase 2 – Intégration embarquée + IA (Mois 5–8)

## 🎯 Objectif général
Commencer à appliquer des algorithmes simples de traitement de signal et IA embarquée (TinyML) pour l’analyse de données physiologiques.

---

# Projet 1 : Filtrage numérique du signal PPG

## BOM
- ESP32 ou Arduino Nano 33 BLE Sense
- Capteur PPG (MAX30102)
- PC avec Python et Arduino IDE

## Logiciels
- Arduino IDE / PlatformIO
- Python (scipy, numpy, matplotlib)
- GitHub

## Guide pas à pas
1. **Collecter données PPG brutes** (2j)
2. **Exporter vers Python** (2j)
3. **Appliquer filtre passe-bande (0.7–4 Hz)** (4j)
4. **Visualiser comparaison brut vs filtré** (2j)
5. **Implémenter le filtre en C sur microcontrôleur** (5j)
6. **Tester et comparer avec Python** (3j)

## Checklist ✅
- [ ] Filtrage correct (bruit réduit)
- [ ] Implémentation sur microcontrôleur
- [ ] Documentation claire

---

# Projet 2 : Détection de battements cardiaques (IA simple)

## BOM
- ESP32 / Arduino Nano 33 BLE Sense
- Capteur PPG
- PC avec Python

## Logiciels
- Arduino IDE
- TensorFlow Lite for Microcontrollers
- Python (scikit-learn)

## Guide pas à pas
1. **Collecter séries temporelles PPG** (5j)
2. **Annoter battements manuellement (Notebook)** (4j)
3. **Entraîner classifieur simple (SVM ou logistic regression)** (6j)
4. **Exporter modèle vers TFLite Micro** (5j)
5. **Déployer modèle sur ESP32** (5j)
6. **Tester sur signal en temps réel** (5j)

## Checklist ✅
- [ ] Détection correcte des pics cardiaques
- [ ] Modèle embarqué fonctionnel
- [ ] Expériences versionnées sur GitHub

---

# Projet 3 : Dashboard local (PC ou smartphone)

## BOM
- ESP32 avec WiFi
- Capteurs déjà utilisés (PPG + Température)
- PC / Smartphone

## Logiciels
- Arduino IDE
- Python (Flask ou Streamlit)
- GitHub

## Guide pas à pas
1. **Configurer ESP32 en serveur WiFi** (5j)
2. **Envoyer données capteurs en JSON** (3j)
3. **Développer dashboard Flask/Streamlit** (7j)
4. **Afficher données en temps réel (graphes)** (5j)
5. **Nettoyer code et documenter** (2j)

## Checklist ✅
- [ ] Dashboard fonctionnel en temps réel
- [ ] Connexion fiable ESP32 → PC/smartphone
- [ ] Documentation complète
