Library Management System

À propos du projet

J'ai réalisé ce projet pour apprendre à programmer en langage C et mettre en pratique les notions étudiées

Il s'agit d'un petit programme de gestion de bibliothèque qui fonctionne dans la console. Il permet d'ajouter des livres, de les rechercher, de les afficher et de gérer leurs emprunts et leurs retours

Au début, le programme était assez simple. J'ai ensuite ajouté des fonctionnalités petit à petit pour le rendre plus complet

Fonctionnalités

Le programme permet d'ajouter un livre avec son identifiant, son titre et le nom de son auteur. Il est également possible d'afficher tous les livres enregistrés, de rechercher un livre à partir de son identifiant et de supprimer un livre lorsqu'il n'est pas emprunté

Les fonctions d'emprunt et de retour permettent de modifier le statut d'un livre. Celui-ci peut être disponible ou emprunté

Enfin, les informations sont enregistrées dans un fichier afin de pouvoir les retrouver après avoir fermé puis relancé le programme

Développement du projet

J'ai travaillé sur le projet en plusieurs étapes. Chaque version correspond à une amélioration du programme

Version 1 et 2 : création du programme et du menu principal, puis ajout des premières opérations : ajouter et afficher les livres

Version 3 : ajout de la recherche et de la suppression des livres

Version 4 : ajout des fonctions d'emprunt et de retour. J'ai aussi ajouté un statut pour chaque livre : disponible ou emprunté. Un livre emprunté ne peut pas être supprimé

Version 5 : ajout de la sauvegarde des données dans un fichier "books.dat". Le programme charge les informations au démarrage et les enregistre après les modifications, J'ai testé cette fonctionnalité en fermant puis en relançant le programme

Langage et outils utilisés

Le projet est développé en langage C

J'ai utilisé GitHub pour conserver le code source et suivre les différentes versions du projet. J'ai également utilisé un compilateur C en ligne pour exécuter le programme et tester ses fonctionnalités

Pendant le développement j'ai travaillé avec les variables, les conditions, les boucles, les tableaux, les structures ("struct"), les fonctions et les chaînes de caractères, J'ai aussi découvert la lecture et l'écriture dans les fichiers

Organisation des fichiers

Le fichier "main.c" contient le code source du programme

Le fichier "books.dat" sert à sauvegarder les informations des livres

Compilation et exécution

Avec GCC, le programme peut être compilé avec la commande suivante :

gcc main.c -o bibliotheque

Pour le lancer :

./bibliotheque

Tests effectués

J'ai testé l'ajout et l'affichage des livres ainsi que la recherche et la suppression

J'ai également vérifié qu'un livre emprunté ne pouvait pas être supprimé, que son statut changeait après un emprunt ou un retour et que les données restaient disponibles après le redémarrage du programme

Ce que ce projet m'a apporté

Ce projet m'a permis de mieux comprendre comment organiser un programme en C et comment utiliser les fonctions pour éviter de mettre tout le code dans le "main()"

J'ai aussi découvert la gestion des fichiers, qui m'a posé quelques difficultés pendant les tests, notamment pour vérifier que les données étaient bien conservées après le redémarrage du programme

Je souhaite continuer à améliorer ce projet et à approfondir mes connaissances en programmation                                              
Note sur le développement

Le projet a été réalisé progressivement sur une période d'une semaine J'ai commencé le développement et les premiers tests sur OnlineGDB, Pour la cinquième version, consacrée à la sauvegarde et au chargement des données, j'ai également utilisé OneCompiler Studio pour effectuer des tests

J'ai ensuite transféré le code sur GitHub afin de conserver les différentes versions, suivre les modifications et documenter le travail réalisé

Les dates affichées sur GitHub correspondent aux dates de publication du code sur la plateforme, et non nécessairement aux dates auxquelles chaque partie du projet a été développée
Version actuelle : 5.0

Projet personnel réalisé dans le cadre de mon apprentissage du langage C
