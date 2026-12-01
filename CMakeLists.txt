cmake_minimum_required(VERSION 3.15)
project(PolyInfusion LANGUAGES CXX)

add_executable(PolyInfusion
    src/main.cpp
    src/console/Console.cpp
    src/composants/ChambreInfusion.cpp
    src/composants/ChauffageCompact.cpp
    src/composants/ChauffagePro.cpp
    src/composants/DistributeurEau.cpp
    src/composants/DistributeurEauCompact.cpp
    src/composants/DistributeurEauPro.cpp
    src/composants/DistributeurThe.cpp
    src/composants/DistributeurTheCompact.cpp
    src/composants/DistributeurThePro.cpp
    src/composants/FabriqueCompacte.cpp
    src/composants/FabriqueComposants.cpp
    src/composants/FabriquePro.cpp
    src/composants/SystemeChauffage.cpp
    src/machine/MachinePolyInfusion.cpp
    src/machine/Reglages.cpp
    src/operations/CatalogueRoutines.cpp
    src/operations/ChangementPortions.cpp
    src/operations/ChangementReglage.cpp
    src/operations/ChangementSelection.cpp
    src/operations/Historique.cpp
    src/operations/IterateurRoutine.cpp
    src/operations/Operation.cpp
    src/operations/Routine.cpp
    src/profils/Besoins.cpp
    src/profils/ProfilInfusion.cpp
    src/profils/ProfilInfusionDirecte.cpp
    src/profils/ProfilInfusionRincage.cpp
    src/reserves/AlerteEcran.cpp
    src/reserves/GestionnaireReserves.cpp
    src/reserves/NotificationDistante.cpp
    src/reserves/ObservateurReserve.cpp
    src/reserves/Reserve.cpp
    src/reserves/Sujet.cpp
    src/util/Format.cpp
)
target_include_directories(PolyInfusion PRIVATE include src)
target_compile_features(PolyInfusion PRIVATE cxx_std_17)
set_target_properties(PolyInfusion PROPERTIES CXX_EXTENSIONS OFF)
if(MSVC)
    target_compile_options(PolyInfusion PRIVATE /W4 /utf-8)
else()
    target_compile_options(PolyInfusion PRIVATE -Wall -Wextra -Wpedantic)
endif()
