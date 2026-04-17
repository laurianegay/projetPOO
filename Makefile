CXX = g++
CC  = $(CXX)

CXXFLAGS = -std=c++11 -pedantic -Wall 
CXXFLAGS += -g      
CXXFLAGS += -O2

# Partie commentée : choisissez les options que vous voulez avoir
#                    en décommentant la/les lignes correspondantes
#

# CXXFLAGS += -fsanitize=address    # pour analyse dynamique du code
# CXXFLAGS += -g                    # pour debugger
# CXXFLAGS += -O2                   # pour optimiser la vitesse

all: testVecteur3D testParticule testObstacle

#---- Vecteur3D ----
Vecteur3D.o: Vecteur3D.cc Vecteur3D.h

testVecteur3D.o: testVecteur3D.cc Vecteur3D.h

testVecteur3D: testVecteur3D.o Vecteur3D.o

#----ObjetPhyique ----
ObjetPhysique.o: ObjetPhysique.cc ObjetPhysique.h Vecteur3D.h

#---- Obstacle ----
Obstacle.o: Obstacle.cc Obstacle.h ObjetPhysique.h Vecteur3D.h
testObstacle.o: testObstacle.cc Obstacle.h Plan.h ObjetPhysique.h Vecteur3D.h Dalle.h
testObstacle: testObstacle.o Obstacle.o Plan.o ObjetPhysique.o Vecteur3D.o Dalle.o

#---- Plan ----
Plan.o: Plan.cc Plan.h Obstacle.h Vecteur3D.h

#---- Dalle ----
Dalle.o: Dalle.cc Dalle.h Plan.h Obstacle.h Vecteur3D.h

#---- Particule ----
Particule.o: Particule.cc Particule.h Obstacle.h Vecteur3D.h

testParticule.o : testParticule.cc Particule.h Vecteur3D.h

testParticule: testParticule.o Particule.o Vecteur3D.o ObjetPhysique.o Obstacle.o
