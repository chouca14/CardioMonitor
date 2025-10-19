
# Phase 3 – Communication et prototypage avancé (Mois 9–12)

## 🎯 Objectif général
Mettre en place des prototypes complets de dispositifs médico-connectés avec communication réseau sécurisée.

---

# Projet 1 : Transmission sécurisée de données médicales

## BOM
- ESP32 avec WiFi
- Capteur PPG + Température
- Serveur local (Raspberry Pi ou PC)

## Logiciels
- Arduino IDE
- Python (Flask, FastAPI)
- GitHub

## Guide pas à pas
1. **Configurer serveur HTTPS local** (7j)
2. **ESP32 envoie données via HTTPS** (5j)
3. **Implémenter chiffrement basique (AES)** (7j)
4. **Stocker données sur base SQLite** (5j)
5. **Documenter protocole utilisé** (3j)

## Checklist ✅
- [ ] Données transmises en HTTPS
- [ ] Stockage local fiable
- [ ] Sécurité validée

---

# Projet 2 : Prototype portable (boîtier imprimé 3D)

## BOM
- ESP32
- Capteurs PPG + Température
- Batterie Li-ion + module charge TP4056
- Boîtier imprimé 3D

## Logiciels
- Arduino IDE
- Fusion 360 / FreeCAD
- GitHub

## Guide pas à pas
1. **Assembler électronique sur PCB ou breadboard compacte** (7j)
2. **Concevoir boîtier 3D adapté** (10j)
3. **Imprimer boîtier et ajuster** (5j)
4. **Intégrer batterie rechargeable** (5j)
5. **Tester autonomie et fiabilité** (7j)

## Checklist ✅
- [ ] Prototype portable fonctionnel
- [ ] Autonomie > 4h
- [ ] Documentation + schémas sur GitHub

---

# Projet 3 : Synchronisation multi-appareils

## BOM
- 2 ESP32 + capteurs
- PC ou serveur central

## Logiciels
- Arduino IDE
- Python (MQTT, Mosquitto)
- GitHub

## Guide pas à pas
1. **Configurer broker MQTT (Mosquitto)** (5j)
2. **ESP32 publie données sur topic** (4j)
3. **Deuxième ESP32 s’abonne et affiche** (4j)
4. **Tester latence et robustesse** (6j)
5. **Documenter résultats** (2j)

## Checklist ✅
- [ ] Transmission fiable entre 2 appareils
- [ ] Latence < 200 ms
- [ ] Documentation claire
