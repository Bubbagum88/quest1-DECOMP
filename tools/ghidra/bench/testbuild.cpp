#include <string>
#include <vector>
#include <map>
#include <unordered_map>
#include <sstream>
#include <iostream>
#include <thread>
#include <future>
#include <regex>
#include <mutex>
#include <chrono>
#include <memory>
#include <locale>
extern "C" __attribute__((visibility("default"))) int gt_entry(const char* s) {
  std::string a(s); a += std::to_string(std::stoi("12")); std::ostringstream o; o << a << 3.5 << 7;
  std::istringstream in(o.str()); double d; in >> d; std::cout << d << std::endl;
  std::map<std::string,int> m; m[a]=1; std::unordered_map<int,std::string> u; u[1]=a;
  std::regex r("a(b+)c"); std::smatch mm; std::regex_search(a, mm, r);
  std::promise<int> p; auto f = p.get_future(); std::mutex mu; std::thread t([&]{ std::lock_guard<std::mutex> g(mu); p.set_value(1); }); t.join();
  std::this_thread::sleep_for(std::chrono::milliseconds(1)); std::locale loc; auto sp = std::make_shared<std::vector<std::string>>(); sp->push_back(a);
  return f.get() + m.size() + u.size() + sp->size() + mm.size();
}
