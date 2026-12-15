class MyCircularQueue {
    int *arr;
    int front;
    int rear;
    int size;
public:
    MyCircularQueue(int k) {
        size=k;
        arr=new int[size];
        front=-1;
        rear=-1;
    }
    bool enQueue(int value) {
        if((front==0 && rear==size-1)||(rear+1)%size==front)
        {
            return false;
        }
        else if(front==-1)
        {
            front=rear=0;
        }
        else if(rear==size-1 && front !=0)
        {
            rear=0;
        }
        else{
            rear++;
        }
        arr[rear]=value;
        return true;
    }
    bool deQueue() {
        if(front==-1)
        {
            return false;
        }
        else{
            if(front==rear){
            front=rear=-1;
            }
            else{
                front=(front+1)%size;
            }
            return true;
        }
    }
    
    int Front() {
        if(front==-1){
            return -1;
        }
        else{
            return arr[front];
        }
    }
    int Rear() {
        if(front==-1){
            return -1;
        }
        else{
            return arr[rear];
        }
    }
    
    bool isEmpty() {
        if(front==-1){
            return true;
        }
        else{
            return false;
        }
    }
    
    bool isFull() {
      if((rear+1)%size==front){
        return true;
      }
      else{
        return false;
      }
        }
};

