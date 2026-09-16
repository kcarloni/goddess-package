/*
 * Optical physics shared by every GODDeSS object.
 */

#include "GoddessOpticalPhysics.hh"

#include <G4OpticalPhysics.hh>
#include <G4OpticalParameters.hh>

G4VPhysicsConstructor * GoddessOpticalPhysics::Create(int verbose)
{
	G4OpticalPhysics * opticalPhysics = new G4OpticalPhysics(verbose);

	// Process-wide settings, which is why they belong here rather than in
	// each object's physics list.
	G4OpticalParameters * opticalParameters = G4OpticalParameters::Instance();
	opticalParameters->SetWLSTimeProfile("exponential");
	opticalParameters->SetScintFiniteRiseTime(true);

	return opticalPhysics;
}
