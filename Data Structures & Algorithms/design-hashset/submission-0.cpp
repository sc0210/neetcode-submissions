class MyHashSet {
private:
    vector<int> store;
public:
    MyHashSet() {
        
    }
    
    void add(int key) {
        for(int & val : store){
            if(val==key) return;
        }
        store.push_back(key);
    }
    
    void remove(int key) {
        for(int i=0; i<store.size(); i++){
            if(store[i]==key){
                store.erase(store.begin()+i);
            }
        }
    }
    
    bool contains(int key) {
        for(int & val : store){
            if(val==key) return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */