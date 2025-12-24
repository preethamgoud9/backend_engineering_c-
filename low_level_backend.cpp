#include <crow.h>

int main() {
    crow::SimpleApp app;

    CROW_ROUTE(app, "/")([](){
        return "Hello from C++ backend , my name is preetham and i have built an http server in c++";
    });

    CROW_ROUTE(app, "/api/health")([](){
        return crow::json::wvalue{{"status", "ok"}};
    });

    app.port(8080).multithreaded().run();
}