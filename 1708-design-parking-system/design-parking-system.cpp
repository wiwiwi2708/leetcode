class ParkingSystem {
public:
    unordered_map<int, int> mp;
    ParkingSystem(int big, int medium, int small) {
        mp[3] = small;
        mp[2] = medium;
        mp[1] = big;
    }

    bool addCar(int carType) {
        if (carType == 1) {
            if (mp[1] <= 0)
                return false;
            else
                mp[1]--;
            return true;
        } else if (carType == 2) {
            if (mp[2] <= 0)
                return false;
            else
                mp[2]--;
            return true;
        } else {
            if (mp[3] <= 0)
                return false;
            else
                mp[3]--;
            return true;
        }
    }
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */