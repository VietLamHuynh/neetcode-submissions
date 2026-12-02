class UndergroundSystem {
public:
    std::unordered_map<int, std::pair<std::string, int>> checkInMap;
    std::unordered_map<std::string, std::pair<double, int>> routeMap;

    UndergroundSystem() {}

    void checkIn(int id, std::string startStation, int t) {
        checkInMap[id] = {startStation, t};
    }

    void checkOut(int id, std::string endStation, int t) {
        auto [startStation, time] = checkInMap[id];
        std::string route = startStation + "," + endStation;
        if (routeMap.count(route) == 0) {
            routeMap[route] = {0, 0};
        }
        routeMap[route].first += t - time;
        routeMap[route].second += 1;
    }

    double getAverageTime(std::string startStation, std::string endStation) {
        std::string route = startStation + "," + endStation;
        auto [totalTime, count] = routeMap[route];
        return (double) totalTime / count;
    }
};
