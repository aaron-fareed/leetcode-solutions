#define N 1000001

typedef struct {
    int values[N];
} MyHashMap;

MyHashMap* myHashMapCreate() {
    return calloc(1, sizeof(MyHashMap)); // All slots start at 0 (meaning "empty")
}

void myHashMapPut(MyHashMap* obj, int key, int value) {
    obj->values[key] = value + 1; // Shift by +1 so value 0 becomes 1
}

int myHashMapGet(MyHashMap* obj, int key) {
    return obj->values[key] - 1; // Empty (0) becomes -1; stored (value + 1) becomes value
}

void myHashMapRemove(MyHashMap* obj, int key) {
    obj->values[key] = 0; // Reset back to 0 ("empty")
}

void myHashMapFree(MyHashMap* obj) {
    free(obj);
}
