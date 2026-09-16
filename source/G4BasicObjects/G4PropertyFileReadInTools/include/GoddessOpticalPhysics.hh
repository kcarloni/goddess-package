/*
 * Optical physics shared by every GODDeSS object.
 */

#ifndef GODDESSOPTICALPHYSICS_HH
#define GODDESSOPTICALPHYSICS_HH

class G4VPhysicsConstructor;

/**
 *  Optical physics for GODDeSS objects.
 *
 *  Scintillator tiles, fibres, photon detectors and optical couplings all need
 *  the same optical physics, and each of their constructors registers it. The
 *  settings, however, are process-wide: since Geant4 11.0 they live on the
 *  G4OpticalParameters singleton, so if each object applied its own, whichever
 *  ran last would silently decide for the whole run. They are therefore set
 *  here, once.
 */
namespace GoddessOpticalPhysics
{
	/**
	 *  Create the optical physics constructor, configured for GODDeSS.
	 *
	 *  Registers G4OpticalPhoton and the processes G4OpAbsorption,
	 *  G4OpRayleigh, G4OpMieHG, G4OpBoundaryProcess, G4OpWLS, G4Scintillation
	 *  and G4Cerenkov.
	 *
	 *  Must be called before the physics list is initialised: Geant4 ignores
	 *  optical parameter changes once the run manager has started.
	 */
	G4VPhysicsConstructor * Create( int verbose = 0 /**< verbosity of the optical physics processes (default: 0) */ );
}

#endif
