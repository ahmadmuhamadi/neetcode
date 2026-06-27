class DynamicArray {
public:
    int* array;
    int size;
    int capacity;

    DynamicArray(int capacity) {
        this->capacity = capacity;
        this->array = new int[capacity];
        this->size = 0;
    }

    int get(int i) {
        return array[i];
    }

    void set(int i, int n) {
        array[i] = n;
    }

    void pushback(int n) {
         if (size == capacity) {
            resize();
         }
         array[size] = n;
         size++;
    }

    int popback() {
        int val = array[size - 1];
        size--;
        return val;
    }

    void resize() {
        capacity = capacity * 2;
        int* temp = new int[capacity];
        for (int i = 0; i < size; i++) {
             temp[i] = array[i];
        }
        delete[] array;
        array = temp;
    }

    int getSize() { return size; }

    int getCapacity() { return capacity; }
};