# CardioMonitor — Projet moniteur cardiaque (ESP32 + PPG)

> Dépôt Git pour tout le projet (hardware, firmware, data, IA, docs).
> Conçu pour débuter doucement avec Git puis évoluer jusqu'au prototype complet.

## 📌 Vision
Suivre les phases d'apprentissage et d'intégration pour passer d'un capteur PPG simple à un système portable validé.
Consulte `docs/Phase1.md` → `docs/Phase4.md` pour le plan en 16 mois.

## 🧱 Structure du dépôt
```
CardioMonitor/
├─ hardware/          # schémas, BOM, PCB
├─ firmware/
│  ├─ arduino/        # sketches Arduino/ESP32
│  └─ platformio/     # projet PlatformIO (optionnel)
├─ data/
│  ├─ raw/            # données brutes (CSV, JSON)  → LFS
│  └─ processed/      # données nettoyées / features → LFS
├─ notebooks/         # notebooks d'analyse (Python)
├─ web-dashboard/     # Flask/Streamlit (Phase 2)
├─ cad/               # boîtier 3D, STEP/STL → LFS
├─ reports/           # rapport final, figures
└─ docs/              # phases, guides et documentation
```

## 🚀 Démarrage rapide
1. **Installer Git** : https://git-scm.com/downloads (Windows → Git for Windows)
2. **Cloner ou initialiser** :
   - *Nouveau dépôt local* :
     ```bash
     mkdir CardioMonitor && cd CardioMonitor
     git init
     ```
   - *Ou cloner depuis GitHub quand le dépôt distant sera créé* :
     ```bash
     git clone <URL_DU_REPO>
     ```
3. **Premier commit** :
   ```bash
   git add .
   git commit -m "Initial commit: scaffold CardioMonitor + docs phases"
   ```
4. **Créer un dépôt GitHub**, puis :
   - via HTTPS :
     ```bash
     git remote add origin https://github.com/<ton-user>/CardioMonitor.git
     git branch -M main
     git push -u origin main
     ```
   - via SSH (recommandé) : voir `docs/Guide_GitHub.md` et la section "Connexion SSH" ci‑dessous.

## 🌿 Stratégie de branches (simplifiée)
- `main` : stable, versions taguées (v1.0 = Fin Phase 1, etc.)
- `dev`  : intégration en cours
- `feature/<nom>` : une fonctionnalité (ex. `feature/filtre-ppg`)

Exemple :
```bash
git checkout -b dev
git push -u origin dev

git checkout -b feature/filtre-ppg
# ... commits ...
git push -u origin feature/filtre-ppg
# puis PR → dev → main
```

## 📦 Git LFS (gros fichiers)
Installez LFS puis trackez les binaires et données :
```bash
git lfs install
git lfs track "*.csv" "*.bin" "*.stl" "*.step" "*.zip"
git add .gitattributes
git commit -m "chore: enable Git LFS for data & CAD"
```

## 📚 Documentation
- Phases : `docs/Phase1.md` → `docs/Phase4.md`
- Guides : `docs/Guide_GitHub.md`, `docs/Guide_Obsidian.md`

## 📝 Licence
MIT — voir `LICENSE`.
