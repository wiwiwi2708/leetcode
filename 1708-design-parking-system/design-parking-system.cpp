class ParkingSystem {
public:
    unordered_map<int, int> mp;
    ParkingSystem(int big, int medium, int small) {
        mp[3] = small;
        mp[2] = medium;
        mp[1] = big;
    }

    bool addCar(int carType) {
        if(mp[carType] > 0){
            mp[carType]--;
            if(mp[carType] == 0){
                mp.erase(carType);
            }
            return true;
        }
        return false;
    }
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */