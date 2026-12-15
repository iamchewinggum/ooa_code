#include <iostream>
#include <string>

using namespace std;
//interface
class MediaPlayer {
    public:
        virtual void play(string audioType, string fileName) = 0;//pure virtual function 
};



//interface 
class AdvancedMediaPlayer {	
    public:
        virtual void playVlc(string fileName) = 0;
        virtual void playMp4(string fileName) = 0;
};





//concrete class
//Adaptee...Does the useful work, but has the wrong interface
class VlcPlayer: public AdvancedMediaPlayer {
    public:
        void playVlc(string fileName) {
            cout << "Playing vlc file. Name: " + fileName << endl;		
        }
        //.............
        void playMp4(string fileName) {
            cout << "Vlc player cannot play mp4." << endl;
        }
};





//concrete class
//Adaptee...Does the useful work, but has the wrong interface
class Mp4Player: public AdvancedMediaPlayer {
    public:
        //......................
        void playVlc(string fileName) {
            cout << "Mp4 player cannot play vlc." << endl;		
        }
        void playMp4(string fileName) {
            cout << "Playing mp4 file. Name: " + fileName  << endl;
        }
};












//Adapter.... implements the target and holds an adaptee inside
class MediaAdapter: public MediaPlayer {
    public:
        MediaAdapter(string audioType){
            if(audioType == "vlc"){
                advancedMusicPlayer = new VlcPlayer();			
            } else if(audioType == "mp4"){
                advancedMusicPlayer = new Mp4Player();
            }	
        }



        void play(string audioType, string fileName) {
            if(audioType == "vlc"){
                advancedMusicPlayer->playVlc(fileName);
            } else if(audioType == "mp4"){
                advancedMusicPlayer->playMp4(fileName);
            }
        }
        AdvancedMediaPlayer *advancedMusicPlayer;
};
//
//
//
//
//
//used in main 
class AudioPlayer: public MediaPlayer {
    public:
        MediaAdapter *mediaAdapter; //////////////////////

        void play(string audioType, string fileName) {	
            if(audioType == "mp3"){
                cout << "Playing mp3 file. Name: " + fileName << endl;			
            } else if(audioType == "vlc" || audioType == "mp4"){
                mediaAdapter = new MediaAdapter(audioType);
                mediaAdapter->play(audioType, fileName);
            } else {
                cout << "Invalid media. " + audioType + " format not supported" << endl;
            }
        }   
};




//client 
int main() {
      AudioPlayer *audioPlayer = new AudioPlayer();
      audioPlayer->play("mp3", "beyond the horizon.mp3");
      audioPlayer->play("mp4", "alone.mp4");
      audioPlayer->play("vlc", "far far away.vlc");
      audioPlayer->play("avi", "mind me.avi");
}
