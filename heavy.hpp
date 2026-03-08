#pragma once

// Simulate a massive header

#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <set>
#include <string>
#include <string_view>
#include <sstream>
#include <fstream>
#include <filesystem>
#include <thread>
#include <mutex>
#include <future>
#include <chrono>
#include <random>
#include <optional>
#include <variant>
#include <tuple>
#include <functional>
#include <algorithm>
#include <numeric>
#include <array>
#include <deque>
#include <list>
#include <queue>
#include <stack>
#include <bitset>
#include <any>
#include <type_traits>
#include <memory>

// Artificial template complexity

template<int N>
struct Fibonacci
{
    static constexpr int value = Fibonacci<N-1>::value + Fibonacci<N-2>::value;
};

template<>
struct Fibonacci<1> { static constexpr int value = 1; };

template<>
struct Fibonacci<0> { static constexpr int value = 0; };

// Large compile-time computation
constexpr int fib40 = Fibonacci<40>::value;
