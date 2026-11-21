// Moteur du Calrec P1549, indépendant de JUCE :
// enveloppe la classe C++ produite par Faust (generated/FaustCalrec.h)
// et recense ses commandes (paramètres) et ses afficheurs (Hz, dB).
#pragma once

#include "FaustBase.h"
// Le code généré par Faust n'est pas modifié : on masque ses avertissements.
#if defined (_MSC_VER)
 #pragma warning (push, 0)
#elif defined (__clang__)
 #pragma clang diagnostic push
 #pragma clang diagnostic ignored "-Weverything"
#elif defined (__GNUC__)
 #pragma GCC diagnostic push
 #pragma GCC diagnostic ignored "-Wzero-as-null-pointer-constant"
 #pragma GCC diagnostic ignored "-Wfloat-equal"
 #pragma GCC diagnostic ignored "-Wunused-parameter"
 #pragma GCC diagnostic ignored "-Wconversion"
 #pragma GCC diagnostic ignored "-Wsign-conversion"
 #pragma GCC diagnostic ignored "-Wshadow"
#endif
#include "../generated/FaustCalrec.h"
#if defined (_MSC_VER)
 #pragma warning (pop)
#elif defined (__clang__)
 #pragma clang diagnostic pop
#elif defined (__GNUC__)
 #pragma GCC diagnostic pop
#endif

#include <atomic>
#include <memory>
#include <string>
#include <vector>

namespace calrec
{

struct ParamInfo
{
    std::string id;      // identifiant stable (ASCII) : "A_Graves_Gain"
    std::string name;    // nom affiché dans Cubase (UTF-8) : "A Graves Gain"
    bool toggle = false;
    float init = 0, min = 0, max = 1, step = 0;
    FAUSTFLOAT* zone = nullptr;
};

struct MeterInfo
{
    std::string id;      // "A_Graves_Hz", "A_Graves_dB"
    FAUSTFLOAT* zone = nullptr;
};

class Collector : public UI
{
public:
    std::vector<ParamInfo> params;
    std::vector<MeterInfo> meters;

    void openTabBox (const char* l) override        { groups.push_back (l); }
    void openHorizontalBox (const char* l) override { groups.push_back (l); }
    void openVerticalBox (const char* l) override   { groups.push_back (l); }
    void closeBox() override                        { if (! groups.empty()) groups.pop_back(); }

    void addButton (const char* l, FAUSTFLOAT* z) override      { addParam (l, z, true, 0, 0, 1, 1); }
    void addCheckButton (const char* l, FAUSTFLOAT* z) override { addParam (l, z, true, 0, 0, 1, 1); }
    void addVerticalSlider (const char* l, FAUSTFLOAT* z, FAUSTFLOAT i, FAUSTFLOAT mn, FAUSTFLOAT mx, FAUSTFLOAT s) override   { addParam (l, z, false, i, mn, mx, s); }
    void addHorizontalSlider (const char* l, FAUSTFLOAT* z, FAUSTFLOAT i, FAUSTFLOAT mn, FAUSTFLOAT mx, FAUSTFLOAT s) override { addParam (l, z, false, i, mn, mx, s); }
    void addNumEntry (const char* l, FAUSTFLOAT* z, FAUSTFLOAT i, FAUSTFLOAT mn, FAUSTFLOAT mx, FAUSTFLOAT s) override         { addParam (l, z, false, i, mn, mx, s); }
    void addHorizontalBargraph (const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT) override { meters.push_back ({ makeId (l), z }); }
    void addVerticalBargraph (const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT) override   { meters.push_back ({ makeId (l), z }); }

private:
    std::vector<std::string> groups;

    // "Canal A (gauche)" -> "Canal A" ; "Fréq. (crans)" -> "Fréq."
    static std::string shortLabel (const std::string& s)
    {
        auto p = s.find (" (");
        return p == std::string::npos ? s : s.substr (0, p);
    }

    static std::string slug (const std::string& s)
    {
        auto accent = [] (unsigned char b) -> char
        {
            switch (b)
            {
                case 0xA0: case 0xA2: return 'a';
                case 0xA7: return 'c';
                case 0xA8: case 0xA9: case 0xAA: return 'e';
                case 0x89: return 'E';
                default: return 0;
            }
        };
        std::string out;
        for (size_t i = 0; i < s.size(); ++i)
        {
            const unsigned char c = (unsigned char) s[i];
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) out += (char) c;
            else if (c == 0xC3 && i + 1 < s.size()) { if (char r = accent ((unsigned char) s[i + 1])) out += r; ++i; }
            else if (c < 128 && ! out.empty() && out.back() != '_') out += '_';
        }
        while (! out.empty() && out.back() == '_') out.pop_back();
        return out;
    }

    // Chemin sans le groupe racine ("Calrec P1549") ; "Canal A" devient "A".
    std::vector<std::string> path (const char* label) const
    {
        std::vector<std::string> parts;
        for (size_t i = 1; i < groups.size(); ++i)
        {
            auto s = shortLabel (groups[i]);
            if (s.rfind ("Canal ", 0) == 0) s = s.substr (6);
            parts.push_back (s);
        }
        parts.push_back (shortLabel (label));
        return parts;
    }

    std::string makeId (const char* label) const
    {
        std::string id;
        for (auto& p : path (label)) { if (! id.empty()) id += '_'; id += slug (p); }
        return id;
    }

    void addParam (const char* label, FAUSTFLOAT* zone, bool toggle, float init, float mn, float mx, float step)
    {
        ParamInfo p;
        p.id = makeId (label);
        std::string name;
        for (auto& part : path (label)) { if (! name.empty()) name += ' '; name += part; }
        p.name = groups.size() > 1 ? name : std::string (label);   // la case de liaison garde son nom complet
        p.toggle = toggle;
        p.init = init; p.min = mn; p.max = mx; p.step = step;
        p.zone = zone;
        params.push_back (p);
    }
};

class Engine
{
public:
    Engine()
    {
        dsp = std::make_unique<FaustCalrec>();
        dsp->buildUserInterface (&ui);
        values.resize (ui.params.size());
        for (size_t i = 0; i < values.size(); ++i) values[i] = ui.params[i].init;
    }

    const std::vector<ParamInfo>& getParams() const { return ui.params; }
    const std::vector<MeterInfo>& getMeters() const { return ui.meters; }

    void prepare (int sampleRate)
    {
        dsp->init (sampleRate);
        // init() remet les commandes aux valeurs par défaut : on réapplique les valeurs courantes.
        for (size_t i = 0; i < values.size(); ++i) *ui.params[i].zone = values[i];
    }

    void setParam (size_t index, float value)
    {
        if (index >= values.size()) return;
        values[index] = value;
        *ui.params[index].zone = value;
    }

    // Traitement stéréo (canal A = gauche, canal B = droite).
    void process (const float* inL, const float* inR, float* outL, float* outR, int n)
    {
        float* ins[2] = { const_cast<float*> (inL), const_cast<float*> (inR) };
        float* outs[2] = { outL, outR };
        dsp->compute (n, ins, outs);
    }

private:
    std::unique_ptr<FaustCalrec> dsp;
    Collector ui;
    std::vector<float> values;
};

} // namespace calrec
