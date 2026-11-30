"""Rejoue les scénarios de l'énoncé sur PolyInfusion et compare la sortie obtenue.

Utilisation : python tests/verifier_scenarios.py <exécutable> [tests/scenarioN.txt ...]
Sans fichier précisé, tous les tests/scenario*.txt sont vérifiés.

Chaque fichier recopie l'énoncé : les lignes « > ... » sont les commandes saisies
(la première, « > PolyInfusion <modèle> », lance le programme) et les autres lignes
sont la sortie attendue. Les lignes vides sont ignorées.
"""

import pathlib
import subprocess
import sys


def lignes_non_vides(texte):
    return [ligne.strip() for ligne in texte.splitlines() if ligne.strip()]


def verifier(executable, fichier):
    transcription = fichier.read_text(encoding="utf-8").splitlines()
    commandes = [ligne.strip()[1:].strip() for ligne in transcription if ligne.strip().startswith(">")]
    attendu = lignes_non_vides("\n".join(l for l in transcription if not l.strip().startswith(">")))
    modele = commandes[0].split()[-1]
    sortie = subprocess.run([executable, modele], input="\n".join(commandes[1:]) + "\n",
                            capture_output=True, encoding="utf-8").stdout
    # L'invite « > » précède chaque réponse sur la même ligne : on la retire.
    obtenu = lignes_non_vides(sortie.replace("> ", "\n"))

    for numero, (ligne_attendue, ligne_obtenue) in enumerate(zip(attendu, obtenu), start=1):
        if ligne_attendue != ligne_obtenue:
            print(f"ÉCHEC {fichier.name}, ligne {numero}\n"
                  f"  attendu : {ligne_attendue}\n  obtenu  : {ligne_obtenue}")
            return False
    if len(attendu) != len(obtenu):
        print(f"ÉCHEC {fichier.name} : {len(attendu)} lignes attendues, {len(obtenu)} obtenues")
        return False
    print(f"OK {fichier.name}")
    return True


if __name__ == "__main__":
    sys.stdout.reconfigure(encoding="utf-8")
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    fichiers = [pathlib.Path(f) for f in sys.argv[2:]]
    if not fichiers:
        fichiers = sorted(pathlib.Path(__file__).parent.glob("scenario*.txt"))
    resultats = [verifier(sys.argv[1], fichier) for fichier in fichiers]
    sys.exit(0 if all(resultats) else 1)
