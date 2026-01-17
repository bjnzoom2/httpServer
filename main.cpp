#include <iostream>
#include <httplib.h>

int main() {
	httplib::Server server;
	std::cout << "Server running on localhost:8080\n";
	server.Get("/", [&](const httplib::Request&, httplib::Response& res) {
		res.set_content("Hi", "text/plain");
	});
	server.Get("/stop", [&](const httplib::Request&, httplib::Response& res) {
		res.set_content("Ending Server", "text/plain");
		server.stop();
	});
	server.Post("/echo", [&](const httplib::Request& req, httplib::Response& res) {
		res.set_content(req.body, "text/plain");
	});
	server.listen("localhost", 8080);
	return 0;
}