#pragma once

#include "ofMain.h"
#include "ofxBvh.h"
#include <array>

class ofApp : public ofBaseApp{

  public:
	void setup();
	void update();
	void draw();

	void keyPressed  (int key);
	void keyReleased(int key);
	void mouseMoved(int x, int y );
	void mouseDragged(int x, int y, int button);
	void mousePressed(int x, int y, int button);
	void mouseReleased(int x, int y, int button);
	void windowResized(int w, int h);
	void dragEvent(ofDragInfo dragInfo);
	void gotMessage(ofMessage msg);
	
	ofSoundPlayer track;
	std::array<ofxBvh, 3> bvh;
	
	float rotate;
	
	float play_rate, play_rate_t;
};
