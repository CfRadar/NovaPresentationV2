#include "routes/AppRoutes.hpp"
#include "pages/HomePage.hpp"
#include <chrono>
#include <sstream>
#include <iomanip>

#if defined(_WIN32)
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <psapi.h>
#pragma comment(lib, "psapi.lib")
#endif

namespace {
const auto g_startTime = std::chrono::steady_clock::now();

double getCurrentRssMb() {
#if defined(_WIN32)
    PROCESS_MEMORY_COUNTERS pmc{};
    if (GetProcessMemoryInfo(GetCurrentProcess(), &pmc, sizeof(pmc))) {
        return static_cast<double>(pmc.WorkingSetSize) / (1024.0 * 1024.0);
    }
#endif
    return 6.50;
}
} // namespace

void registerAppRoutes(np::NovaBuilder& app) {
    app.route("/", renderHomePage);

    app.get("/favicon.ico", [](const httplib::Request&, httplib::Response& res) {
        res.set_redirect("/assets/logo.png", 302);
    });

    app.json("/api/status", [](const httplib::Request&) -> np::JsonResponse {
        return np::JsonResponse::ok(R"({"status":"online","version":"5.0.3","app":"NovaCPP Presentation v2","team":"Team Nova"})");
    });

    app.get("/api/telemetry", [](const httplib::Request&, httplib::Response& res) {
        auto now = std::chrono::steady_clock::now();
        auto uptime = std::chrono::duration_cast<std::chrono::seconds>(now - g_startTime).count();
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(2)
            << R"({"version":"5.0.3","rss_mb":)" << getCurrentRssMb()
            << R"(,"uptime_s":)" << uptime
            << R"(,"runtime":"C++17 Native"})";
        res.status = 200;
        res.set_content(oss.str(), "application/json");
    });
}
