#include "crow_all.h"
#include "routes/api_routes.h"

int main() {
    crow::SimpleApp app;

    registerRoutes(app);

    app.port(18080).multithreaded().run();
}