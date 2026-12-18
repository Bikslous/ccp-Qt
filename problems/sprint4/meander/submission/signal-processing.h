#pragma once
#include <cstdint>
#include <vector>
#include <numbers>
#include <cassert>
#include <algorithm>
#include <iterator>
#include <cmath>

enum class SignalType {
    kSin,
    kCos,
    kMeander
};

struct SignalData {
    SignalType signal_type;
    int samples;
    int wave_length;
    int16_t amplitude;
    double cycle;
};

inline void ReplicateSignal(std::vector<int16_t>& signal,
                            size_t desired_length) {
    assert(signal.size() > 0);

    size_t wave_length = signal.size();
    signal.reserve(desired_length);

    while (signal.size() < desired_length) {
        size_t max_insert = desired_length - signal.size();
        size_t to_insert = std::min(wave_length, max_insert);

        std::copy_n(signal.begin(), to_insert,
                    std::back_inserter(signal));
    }
}

inline std::vector<int16_t> GenerateSignal(SignalData data) {
    std::vector<int16_t> signal;
    signal.reserve(data.samples);

    switch (data.signal_type) {
        case SignalType::kSin: {
            auto generator = [=, i = 0]() mutable {
                return data.amplitude * std::sin(
                    i++ * 2 * std::numbers::pi / data.wave_length
                );
            };

            std::generate_n(std::back_inserter(signal),
                            data.wave_length, generator);
            break;
        }

        case SignalType::kCos: {
            /* Следующий шаг */
            break;
        }

        case SignalType::kMeander: {
            /* Ещё предстоит реализовать */
            break;
        }
    }

    /* Здесь нужно будет вызвать ReplicateSignal */

    return signal;
}

inline void ApplyDecayAndAttack(std::vector<int16_t>& signal,
                                size_t max_length) {
    /* Ещё предстоит реализовать */
}