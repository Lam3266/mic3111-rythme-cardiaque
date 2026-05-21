# Suivi du rythme cardiaque en temps réel

Système de mesure et visualisation du rythme cardiaque combinant un Arduino Uno,
un capteur SEN-11574, un serveur Flask et une interface web.

## Fonctionnement

1. Le capteur SEN-11574 lit le signal analogique du pouls
2. L'Arduino calcule le BPM à partir des intervalles entre pics
3. Les données sont transmises via liaison série USB
4. Flask expose les données au frontend
5. L'interface web affiche le BPM en temps réel

## Fichiers

| Fichier | Rôle |
|---------|------|
| `app.py` | Serveur Flask + lecture série |
| `index.html` | Interface web temps réel |
| `pulseSensor/pulseSensor.ino` | Code Arduino — lecture capteur + calcul BPM |

## Lancer le projet

```bash
pip install flask pyserial
python app.py
```

Ouvrir `http://localhost:5000`. Brancher l'Arduino en USB.

## Contexte

Projet réalisé dans le cadre du cours MIC3111 à l'UQAM.
