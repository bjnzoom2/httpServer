#include <iostream>
#include <httplib.h>

int main() {
	httplib::Server server;
	std::cout << "Server running on localhost:8080\n";
	server.Get("/hi", [&](const httplib::Request&, httplib::Response& res) {
		res.set_content("Hi", "text/plain");
	});
	server.Get("/stop", [&](const httplib::Request&, httplib::Response& res) {
		res.set_content("Ending Server", "text/plain");
		server.stop();
	});
	server.listen("localhost", 8080);
	return 0;
}