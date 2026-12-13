#include <iostream>
using namespace std;

class CircularQueue {
public:
    string songs[5];
    int front;
    int rear;
    int size;
    int count;

    CircularQueue() {
        front = 0;
        rear = -1;
        size = 5;
        count = 0;
    }

    void addSong(string name) {
        rear = (rear + 1) % size;
        songs[rear] = name;

        if (count < size) {
            count++;
        } else {
            front = (front + 1) % size;
        }

        cout << "Added song: " << name << endl;
        display();
    }

    void playNext() {
        if (count == 0) {
            cout << "No songs to play!" << endl;
            return;
        }

        cout << "Now playing: " << songs[front] << endl;
        front = (front + 1) % size;
        count--;
        display();
    }

    void display() {
        if (count == 0) {
            cout << "Playlist is empty!" << endl;
            return;
        }

        cout << "Current playlist: ";
        int index = front;

        for (int i = 0; i < count; i++) {
            cout << songs[index] << " ";
            index = (index + 1) % size;
        }

        cout << endl;
    }
};

int main() {
    CircularQueue p;

    p.addSong("Song1");
    p.addSong("Song2");
    p.addSong("Song3");
    p.addSong("Song4");
    p.addSong("Song5");
    p.addSong("Song6");

    p.playNext();
    p.playNext();

    p.addSong("Song7");
    p.addSong("Song8");

    return 0;
}
