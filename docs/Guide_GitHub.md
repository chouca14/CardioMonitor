
# 🚀 Guide GitHub pour projets techniques

## 1️⃣ Introduction

**Git** est un système de contrôle de version qui permet de :  
- Suivre l’évolution du code et des fichiers  
- Revenir à une version précédente  
- Travailler simultanément sur plusieurs fonctionnalités  
- Collaborer avec d’autres développeurs  

**GitHub** est une plateforme qui héberge tes dépôts Git en ligne, facilite le partage et le versioning collaboratif.

### Pourquoi GitHub est utile pour tes projets MedTech
- Stocker toutes tes versions de firmware, scripts et notebooks.  
- Suivre l’historique de tes tests et modifications.  
- Partager un code propre pour tes rapports ou ton portfolio.  
- Faciliter l’intégration d’IA et de modèles TinyML en équipe.  

---

## 2️⃣ Installation et configuration

1. **Installer Git**  
   - Windows : [Git for Windows](https://git-scm.com/download/win)  
   - Mac : `brew install git`  
   - Linux : `sudo apt install git`  

2. **Créer un compte GitHub**  
   - [GitHub signup](https://github.com/join)  
   - Configurer 2FA pour plus de sécurité  

3. **Configurer Git en local**  
```bash
git config --global user.name "TonNom"
git config --global user.email "ton.email@example.com"
git config --global core.editor "code --wait" # si VS Code
```

4. **Vérifier installation**  
```bash
git --version
git config --list
```

---

## 3️⃣ Concepts clés

| Concept | Description |
|---------|-------------|
| **Repository / Dépôt** | Dossier versionné avec Git |
| **Commit** | Snapshot des modifications |
| **Branch** | Ligne de développement parallèle |
| **Merge** | Fusion de branches |
| **Pull Request (PR)** | Demande de fusion de code sur GitHub |
| **Clone** | Copier un repo GitHub en local |
| **Push** | Envoyer commits locaux vers GitHub |
| **Pull** | Récupérer les modifications du repo distant |

---

## 4️⃣ Bonnes pratiques pour tes projets techniques

- **Commits fréquents** : chaque fonctionnalité ou correction doit être un commit clair.  
- **Messages explicites** : `"Ajout filtre passe-bande PPG"` au lieu de `"Update"`.  
- **Branches pour fonctionnalités** : ne pas travailler directement sur `main`.  
- **README détaillé** : expliquer l’objectif, matériel nécessaire, étapes de setup.  
- **.gitignore** : ignorer les fichiers temporaires (`.vscode/`, `.pio/`, `.env`).  
- **Tags ou Releases** : versionner les milestones importantes (ex. v1.0 pour Phase 1).  
- **Backup régulier** : GitHub est sûr, mais sauvegarder localement est conseillé.  

---

## 5️⃣ Guide étape par étape pour un projet

### Étape 1 : Créer un nouveau dépôt
```bash
mkdir ProjetPPG
cd ProjetPPG
git init
```
Ou via GitHub : `New Repository` → cocher “Initialize with README”

### Étape 2 : Ajouter fichiers et commit initial
```bash
git add .
git commit -m "Initial commit: structure projet PPG"
```

### Étape 3 : Créer branche pour fonctionnalité
```bash
git checkout -b feature/filtres
```

### Étape 4 : Travailler sur la fonctionnalité
- Modifier code / notebooks / scripts  
- Committer régulièrement :  
```bash
git add .
git commit -m "Ajout filtre passe-bande 0.7-4Hz"
```

### Étape 5 : Fusionner sur `main` via PR
- Pousser la branche sur GitHub :  
```bash
git push origin feature/filtres
```
- Créer PR sur GitHub → reviewer ou toi-même → merge si OK

### Étape 6 : Synchroniser `main`
```bash
git checkout main
git pull
```

### Étape 7 : Versionner milestone
```bash
git tag -a v1.0 -m "Fin Phase 1"
git push origin v1.0
```

---

## 6️⃣ Checklist GitHub pour projet

- [ ] Dépôt initial créé avec README  
- [ ] `.gitignore` adapté à IDE / microcontrôleur  
- [ ] Commits clairs et fréquents  
- [ ] Branches utilisées pour chaque feature  
- [ ] Pull requests pour fusionner sur `main`  
- [ ] Tags pour milestones importantes  
- [ ] Repository synchronisé local ↔ GitHub  
