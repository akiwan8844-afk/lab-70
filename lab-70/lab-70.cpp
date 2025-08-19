// lab-70.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// create a simple playlist manager that allows you to add songs to a playlist and display the playlist details
#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Song {
	string title;
	string artist;
	int duration; // in seconds
};
struct Playlist {
	string name;
	vector<Song> objects;
	int totalDuration;
};
void addSong(Playlist& playlist, Song& song) {
	playlist.objects.push_back(song);
	playlist.totalDuration += song.duration;
}
void displayPlaylist(Playlist& playlist) {
	cout << "Playlist: " << playlist.name << endl;
	cout << "Total Duration: " << playlist.totalDuration << " seconds" << endl;
	cout << "Songs:" << endl;
	for ( auto& song : playlist.objects) {
		cout << song.title << " by " << song.artist
			<<  song.duration << endl;
	}
}
int main()
{
	Playlist myPlaylist;
	myPlaylist.name = "My Favorite Songs";
	myPlaylist.totalDuration = 0;

	Song song1 = { "Song Title 1", "Artist 1", 210 };
	Song song2 = { "Song Title 2", "Artist 2", 180 };
	Song song3 = { "Song Title 3", "Artist 3", 240 };

	addSong(myPlaylist, song1);
	addSong(myPlaylist, song2);
	addSong(myPlaylist, song3);

	displayPlaylist(myPlaylist);

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
