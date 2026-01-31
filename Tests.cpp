#include <iostream>
#include "LinkedQueue.hpp"
using namespace std;

void testLQ();
void testEnqueue();
void testDequeue();
void testFront();
void testBack();
void testClear();
void testCopy();


int main(){

    try{
        testLQ();
    }catch(string &e){
        cout << e << endl;
    }


    return 0;
}

void testLQ(){
    cout << "*****TESTING LINKED QUEUE*****" << endl;
    testEnqueue();
    testDequeue();
    testFront();
    testBack();
    testClear();
    testCopy();
}

void testEnqueue(){
    cout << "=======Testing Enqueue======" << endl;
    LinkedQueue<char> queue;
    queue.enqueue('A');
    queue.enqueue('B');
    queue.enqueue('C');
    cout << "Front Should Be 'A', Back Should Be 'C'." << endl;
    cout << "Front: " << queue.front() << endl;
    cout << "Back: " << queue.back() << endl;
}

void testDequeue(){
    cout << "=======Testing Dequeue======" << endl;
    LinkedQueue<char> queue;
    //queue.dequeue(); // Removes nothing. should throw error
    queue.enqueue('A');
    queue.enqueue('B');
    queue.enqueue('C');

    queue.dequeue(); // Removes head 'A', front should now be 'B'
    //queue.dequeue(); // Removes head 'B', front & back should now be 'C'
    //queue.dequeue(); // Removes head 'C', should now be empty
    cout << "Front Should Be 'B', Back Should Be 'C'." << endl;
    cout << "Front: " << queue.front() << endl;
    cout << "Back: " << queue.back() << endl;
}
void testFront(){
    cout << "=======Testing Front======" << endl;
    LinkedQueue<char> queue;
    queue.enqueue('A');
    queue.enqueue('B');
    queue.enqueue('C');
    cout << "Front Should Be 'A'" << endl;
    cout << "Front: " << queue.front() << endl;
}

void testBack(){
    cout << "=======Testing Back======" << endl;
    LinkedQueue<char> queue;
    queue.enqueue('A');
    queue.enqueue('B');
    queue.enqueue('C');
    cout << "Back Should Be 'C'" << endl;
    cout << "Back: " << queue.back() << endl;
}

void testClear(){
    cout << "=======Testing Clear======" << endl;
    LinkedQueue<char> queue;
    queue.enqueue('A');
    queue.enqueue('B');
    queue.enqueue('C');

    cout << "If Empty Before Clearing (0 = Not Empty): " << queue.isEmpty() << endl;
    cout << "Clearing.." << endl;
    queue.clear();
    cout << "After Clearing (1 = Empty): " << queue.isEmpty() << endl;
}
void testCopy(){
    cout << "=======Testing Copy======" << endl;
    LinkedQueue<char> queue;
    queue.enqueue('A');
    queue.enqueue('B');
    queue.enqueue('C');
    LinkedQueue<char> copyOfQueue(queue);
    cout << "Front Should Be: " << queue.front() << endl;
    cout << "Back Should Be: " << queue.back() << endl;
    cout << "Front: " << copyOfQueue.front() << endl;
    cout << "Back: " << copyOfQueue.back() << endl;
}
  
  
