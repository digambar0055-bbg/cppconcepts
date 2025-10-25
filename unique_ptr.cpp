// How to compile - g++ -std=c++17 unique_ptr.cpp

// std::unique_ptr — Real-Life Example: Database Connection
// In production systems (trading engine, microservice, etc.), a DB connection 
// is a unique resource. Exactly one object should own it.

#include<memory>
#include<iostream>

class DBConnection {
    public:
        DBConnection(const std::string& url) {
            std::cout << "Connecting to DB: " << url << std::endl;
        }

        ~DBConnection() {
            std::cout << "Disconnecting from DB.." << std::endl; 
        }

        void query(const std::string& query){
            std::cout << "Executing query: " << query << std::endl;
        }
};

std::unique_ptr<DBConnection> createDBConnection() {
    return std::make_unique<DBConnection>("postgres://localhost");
}

int main() {
    auto db = createDBConnection();
    db->query("SELECT * from DB");
    return 0;
}