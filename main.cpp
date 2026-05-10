#include "debug.h"
/*! The Idea:
 * 
 * Create a game with factorio-like elements:
 * 
 * There are not tiles, but 3d cubes of space:
 * 		- origin cube:
 * 				This cube is a gps tracker, it just provides a coordinate system for your factory
 * 				and it dictates how the grid looks		
 * 
 * 		- structure cube:
 * 				Structural cube that you may place as filler. Made by the same thing as the
 * 				rail cube, but lacks wires and circuit.
 * 
 * 		- rail cube:
 * 				A transport oriented cube, it has the edges charged(energy transport) and it allows
 * 				a transporter cart (sort of spiders with 8 wheels touching all the sides of the cube
 * 				they are in) They hold a carrying platform at their center and are made out of
 * 				multiple mottors, circuits, wires, etc. (need to make the thing, at least kinda
 * 				realistic) (it uses the rails to gain power and to cummunicate)
 *
 * 		- work arm cube:
 * 				A work and transport cube that allows materials and objects to be moved around
 * 				(a specific recipe (meaning what robots, parts used must be around) can be made
 * 				if things are feed on work platforms cubes in the right order). work arms also come
 * 				with slots of different tools
 * 
 * 		- work platform cube
 * 				Holds one or more pieces that will go into a recipe and/or tools that will be used
 * 				on items.
 * 
 * 		- storage cube
 * 				Holds storage space for items. Virtual chests of sorts.
 * 
 * 		- etc.
 * 				The rest of the cubes will be thought about at later dates, but for now this is it
 * 
 * Cube global propieities:
 * 		- They come in multiple sizes, as such, level 1 cubes have their edge 3 times smaller than
 * 		  level 2 cubes
 * 		- You can't touch blocks that are two levels apart
 * 		- You may attach blocks only at grid alignment (there are different alignments for levels)
 * 		- You allways need at least two edges for an attachment
 * 
 * OBS:
 * 		- work will be shared between computers and a blockchain-like algorithm will be used to
 * 		  make sure that the computatins are not wrong.
 * 		- afk farming will work based on those computations beeing made while you are away, that's
 * 		  when others will do the computation for you.
 * 		- There are different level of logisitics:
 * 				1. inter-cube logistics (see above)
 * 				2. inter-factory logistics (on asteroids, but from factory to factory:
 * 						roads, trains, pipelines, electricity poles, etc.)
 * 				3. inter-asteroid ligistics (rockets basically)
 * 		- The factory produces miners, reactors and others of different sizes that are afterwards
 * 		  used to create fighters and more factories.
 * 		- The factories can be moved around to other asteroids, but do not work while moved around
 * 		- Asteroids are static
 * 		- In the future I want to extend this system to planets (similar to how SE does it)
 * 		- In the end you get fleets produced by your factories with which you can go and mine away
 * 		  the universe.
 * 		- Huge ships that can do what factories do, and some other things (attack zones, auto-place
 * 		  factories back, fight huge battles, etc.) and that are mainly invincible (exponential in
 * 		  their upkeep) form your fleets commanders.
 * 		- Large, Medium, Small ships will be available:
 * 				1. Large - carriers, warpers, hq, shield sw - big health (similar to 27 mediums),
 * 					does it's particular thing, doesn't carry huge weapons
 * 				2. Medium - All sort of assult ships, destroyers, etc. And all sorts of logistic
 * 					ships: transporters, carriers, repair ships, miners, etc.
 * 				3. Small - Fighters of all sorts, specialized ships (repair drones, ), the walkers,
 * 					mines, etc.
 * 		- The scope is to mine some particular things, trade them and fight in huge battles, navy vs
 * 		  navy, construct your empire, secure zonez, put ships on patrols, decide where they
 * 		  would be placed, etc. (You can have a larger afk army than one that you controll)
 * 		- The most profitable will be solar sistems, with huge ammounts of materils and energy to
 * 		  conquer and the planets at the center of the universe will be the bast planets to hold (a
 * 		  number of asteroids hq will need to be under your control or your alliance control)
 * 		- The weaker players will be able to hide in the huge amounts of space in the universe,
 * 		  while the more advanced players will be able to contest huge swaths of solar systems
 * 		- Around the sun you will be able to lounch energy producers, that are invulerable, but can
 * 		  be lost over time, with a chance to die that increases over time.
 * 		  They can provide energy wherever it is needed, the planet, a specific asteroid, etc.
 * 		  This should make people want to stick to their solar system, bacause solar generator of
 * 		  this kind can't be carried around.
 * 		- Money will be used to buy from planets with people things that otherwise would not be
 * 		  craftable in any way. As such, planets with people are more expensive than vegetated
 * 		  planets and even more expensive than baren planets. Things like:
 * 				- Warp cores
 * 				- Nuke reactors for cariers.
 * 				- Components for high energy weapons, like lasers, cannons, etc.
 * 		  Money can be optained from turism resorts in space and from selling stuff (more
 * 		  specifically, mined stuff) 
 * 
 * 
 * For all those I plan to use:
 * 		- imgui for all the gui things, will figure out whow to put pictures on buttons too, I think
 * 		  that is important.
 * 		- The backend will be the Vulkan one with the composer thinghy I've already done and of
 * 		  course glfw
 * 		- No idea what to do about sounds, textures and maybe animations, but the plan is to build
 * 		  the core of the game with no animations, models, textures or games first, and to maybe
 * 		  create all the elements from some in-house implementations, later I'm thinking of using
 *        .obj/.mtl.
 * 		- The start of the production of the game will be the factory, ie, I want to implement the
 * 		  cubes, the relation between cubes levels and the level of detail engine.
 * 		- Follwoing will be ships and netcode
 * 		- Last will be planets, solar systems and the diverse considerations for a larger game
 */

int main(int argc, char const *argv[]) {


	return 0;
}