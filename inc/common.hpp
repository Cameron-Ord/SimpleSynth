#ifndef UTIL_HPP
#define UTIL_HPP
#include <memory>
#include <string>

struct Arg_Type {
    enum types { ARG_TYPE_AUDIO_DEVICE = 0, ARG_TYPE_MIDI_DEVICE };
    Arg_Type(std::string _prefix, size_t _arg_type): prefix(_prefix), arg_type(_arg_type) {}
    std::string prefix;
    size_t arg_type;
};

void print_charstr(const char *msg);
double midi_note_to_freq(unsigned int note);
double normalized_midi_velocity(unsigned int velocity);
double ms_to_ticks(unsigned int ms, int sample_rate);
int nyquist_frequency(int sample_rate);
double step(double current, double prev, double coefficient);
double clamp_exponential(double EPS, double target, double actual);
double ms_to_seconds(unsigned int ms);
unsigned int seconds_to_ms(double s);
double squared_log10(double normalized);
double undo_log_10(double log);
double normalize_decibels(double DB, double factor = 20.0, double db_min = -48.0, double db_max = 0.0);
double normalized_amp_to_normalized_decibels(unsigned int velocity, double factor = 20.0);

template <typename T>
std::unique_ptr<T> allocate_unique(void) {
    return std::make_unique<T>();
} 


#endif
