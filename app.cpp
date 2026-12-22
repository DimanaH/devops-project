#include "httplib.h"
#include <iostream>
#include <cstdio>

// нарочна слабост за демото: текстът не се побира в масива
void unsafeDemo() {
    char buffer[8];
    snprintf(buffer, sizeof(buffer), "%s", "This text is much too long");
}
int main() {
    httplib::Server server;

    // при отваряне на началната страница връщаме текст
    server.Get("/", [](const httplib::Request&, httplib::Response& res) {
        res.set_content("Hello DevOps!", "text/plain");
        });

    std::cout << "http://localhost:5000" << std::endl;
    server.listen("0.0.0.0", 5000);  // чакаме заявки на порт 5000
}