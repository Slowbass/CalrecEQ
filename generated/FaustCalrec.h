/* ------------------------------------------------------------
author: "Ali (Slowbass) & Claude"
name: "Calrec P1549"
version: "1.1"
Code generated with Faust 2.94.1 (https://faust.grame.fr)
Compilation options: -a /tmp/tmp.VevrFqq6V8 -lang cpp -fpga-mem-th 4 -ct 1 -cn FaustCalrec -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
------------------------------------------------------------ */

#ifndef  __FaustCalrec_H__
#define  __FaustCalrec_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>
#ifndef FAUST_INT_WRAP
#define FAUST_INT_WRAP
inline int faust_wrap_add(int a, int b) { return int((unsigned int)a + (unsigned int)b); }
inline int faust_wrap_sub(int a, int b) { return int((unsigned int)a - (unsigned int)b); }
inline int faust_wrap_mul(int a, int b) { return int((unsigned int)a * (unsigned int)b); }
#endif


#ifndef FAUSTCLASS 
#define FAUSTCLASS FaustCalrec
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif


class FaustCalrec : public FaustBase {
	
 private:
	
	FAUSTFLOAT fCheckbox0;
	FAUSTFLOAT fCheckbox1;
	FAUSTFLOAT fCheckbox2;
	FAUSTFLOAT fVslider0;
	double fVec0[2];
	int fSampleRate;
	double fConst0;
	double fConst1;
	double fRec0[2];
	FAUSTFLOAT fVslider1;
	double fVec1[2];
	double fRec1[2];
	FAUSTFLOAT fHbargraph0;
	FAUSTFLOAT fHbargraph1;
	FAUSTFLOAT fCheckbox3;
	FAUSTFLOAT fVslider2;
	double fVec2[2];
	double fRec2[2];
	FAUSTFLOAT fVslider3;
	double fVec3[2];
	double fRec3[2];
	FAUSTFLOAT fHbargraph2;
	FAUSTFLOAT fHbargraph3;
	FAUSTFLOAT fCheckbox4;
	FAUSTFLOAT fVslider4;
	double fVec4[2];
	double fRec4[2];
	FAUSTFLOAT fVslider5;
	double fVec5[2];
	double fRec5[2];
	FAUSTFLOAT fHbargraph4;
	FAUSTFLOAT fHbargraph5;
	FAUSTFLOAT fCheckbox5;
	FAUSTFLOAT fCheckbox6;
	FAUSTFLOAT fVslider6;
	double fVec6[2];
	double fRec6[2];
	FAUSTFLOAT fVslider7;
	double fVec7[2];
	double fRec7[2];
	FAUSTFLOAT fHbargraph6;
	FAUSTFLOAT fHbargraph7;
	double fConst2;
	double fConst3;
	double fRec8[2];
	double fRec9[2];
	double fRec10[2];
	double fRec11[2];
	double fRec12[2];
	double fRec13[2];
	double fRec14[2];
	double fRec15[2];
	double fRec16[2];
	double fRec17[2];
	FAUSTFLOAT fCheckbox7;
	FAUSTFLOAT fCheckbox8;
	FAUSTFLOAT fCheckbox9;
	FAUSTFLOAT fCheckbox10;
	FAUSTFLOAT fVslider8;
	double fVec8[2];
	double fRec18[2];
	FAUSTFLOAT fVslider9;
	double fVec9[2];
	double fRec19[2];
	FAUSTFLOAT fHbargraph8;
	FAUSTFLOAT fHbargraph9;
	FAUSTFLOAT fCheckbox11;
	FAUSTFLOAT fVslider10;
	double fVec10[2];
	double fRec20[2];
	FAUSTFLOAT fVslider11;
	double fVec11[2];
	double fRec21[2];
	FAUSTFLOAT fHbargraph10;
	FAUSTFLOAT fHbargraph11;
	FAUSTFLOAT fCheckbox12;
	FAUSTFLOAT fVslider12;
	double fVec12[2];
	double fRec22[2];
	FAUSTFLOAT fVslider13;
	double fVec13[2];
	double fRec23[2];
	FAUSTFLOAT fHbargraph12;
	FAUSTFLOAT fHbargraph13;
	FAUSTFLOAT fCheckbox13;
	FAUSTFLOAT fCheckbox14;
	FAUSTFLOAT fVslider14;
	double fVec14[2];
	double fRec24[2];
	FAUSTFLOAT fVslider15;
	double fVec15[2];
	double fRec25[2];
	FAUSTFLOAT fHbargraph14;
	FAUSTFLOAT fHbargraph15;
	double fRec26[2];
	double fRec27[2];
	double fRec28[2];
	double fRec29[2];
	double fRec30[2];
	double fRec31[2];
	double fRec32[2];
	double fRec33[2];
	double fRec34[2];
	double fRec35[2];
	
 public:
	FaustCalrec() {
	}
	
	FaustCalrec(const FaustCalrec&) = default;
	
	virtual ~FaustCalrec() = default;
	
	FaustCalrec& operator=(const FaustCalrec&) = default;
	
	void metadata(Meta* m) { 
		m->declare("author", "Ali (Slowbass) & Claude");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/version", "1.23.9");
		m->declare("compile_options", "-a /tmp/tmp.VevrFqq6V8 -lang cpp -fpga-mem-th 4 -ct 1 -cn FaustCalrec -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m->declare("filename", "calrec_p1549.dsp");
		m->declare("filters.lib/_tanhalf:author", "Julius O. Smith III");
		m->declare("filters.lib/_tanhalf:license", "MIT");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/tf1s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/tf2s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/version", "1.13.6");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.5");
		m->declare("name", "Calrec P1549");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.2");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/version", "1.8.2");
		m->declare("version", "1.1");
	}

	virtual int getNumInputs() {
		return 2;
	}
	virtual int getNumOutputs() {
		return 2;
	}
	
	static void classInit(int sample_rate) {
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<double>(1.92e+05, std::max<double>(5e+01, static_cast<double>(fSampleRate)));
		fConst1 = 1.0 - 44.1 / fConst0;
		fConst2 = 3.141592653589793 / fConst0;
		fConst3 = 0.45 * fConst0;
	}
	
	virtual void instanceResetUserInterface() {
		fCheckbox0 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox1 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox2 = static_cast<FAUSTFLOAT>(0.0);
		fVslider0 = static_cast<FAUSTFLOAT>(5.0);
		fVslider1 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox3 = static_cast<FAUSTFLOAT>(0.0);
		fVslider2 = static_cast<FAUSTFLOAT>(5.0);
		fVslider3 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox4 = static_cast<FAUSTFLOAT>(0.0);
		fVslider4 = static_cast<FAUSTFLOAT>(5.0);
		fVslider5 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox5 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox6 = static_cast<FAUSTFLOAT>(0.0);
		fVslider6 = static_cast<FAUSTFLOAT>(5.0);
		fVslider7 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox7 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox8 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox9 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox10 = static_cast<FAUSTFLOAT>(0.0);
		fVslider8 = static_cast<FAUSTFLOAT>(5.0);
		fVslider9 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox11 = static_cast<FAUSTFLOAT>(0.0);
		fVslider10 = static_cast<FAUSTFLOAT>(5.0);
		fVslider11 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox12 = static_cast<FAUSTFLOAT>(0.0);
		fVslider12 = static_cast<FAUSTFLOAT>(5.0);
		fVslider13 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox13 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox14 = static_cast<FAUSTFLOAT>(0.0);
		fVslider14 = static_cast<FAUSTFLOAT>(5.0);
		fVslider15 = static_cast<FAUSTFLOAT>(0.0);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = faust_wrap_add(l0, 1)) {
			fVec0[l0] = 0.0;
		}
		for (int l1 = 0; l1 < 2; l1 = faust_wrap_add(l1, 1)) {
			fRec0[l1] = 0.0;
		}
		for (int l2 = 0; l2 < 2; l2 = faust_wrap_add(l2, 1)) {
			fVec1[l2] = 0.0;
		}
		for (int l3 = 0; l3 < 2; l3 = faust_wrap_add(l3, 1)) {
			fRec1[l3] = 0.0;
		}
		for (int l4 = 0; l4 < 2; l4 = faust_wrap_add(l4, 1)) {
			fVec2[l4] = 0.0;
		}
		for (int l5 = 0; l5 < 2; l5 = faust_wrap_add(l5, 1)) {
			fRec2[l5] = 0.0;
		}
		for (int l6 = 0; l6 < 2; l6 = faust_wrap_add(l6, 1)) {
			fVec3[l6] = 0.0;
		}
		for (int l7 = 0; l7 < 2; l7 = faust_wrap_add(l7, 1)) {
			fRec3[l7] = 0.0;
		}
		for (int l8 = 0; l8 < 2; l8 = faust_wrap_add(l8, 1)) {
			fVec4[l8] = 0.0;
		}
		for (int l9 = 0; l9 < 2; l9 = faust_wrap_add(l9, 1)) {
			fRec4[l9] = 0.0;
		}
		for (int l10 = 0; l10 < 2; l10 = faust_wrap_add(l10, 1)) {
			fVec5[l10] = 0.0;
		}
		for (int l11 = 0; l11 < 2; l11 = faust_wrap_add(l11, 1)) {
			fRec5[l11] = 0.0;
		}
		for (int l12 = 0; l12 < 2; l12 = faust_wrap_add(l12, 1)) {
			fVec6[l12] = 0.0;
		}
		for (int l13 = 0; l13 < 2; l13 = faust_wrap_add(l13, 1)) {
			fRec6[l13] = 0.0;
		}
		for (int l14 = 0; l14 < 2; l14 = faust_wrap_add(l14, 1)) {
			fVec7[l14] = 0.0;
		}
		for (int l15 = 0; l15 < 2; l15 = faust_wrap_add(l15, 1)) {
			fRec7[l15] = 0.0;
		}
		for (int l16 = 0; l16 < 2; l16 = faust_wrap_add(l16, 1)) {
			fRec8[l16] = 0.0;
		}
		for (int l17 = 0; l17 < 2; l17 = faust_wrap_add(l17, 1)) {
			fRec9[l17] = 0.0;
		}
		for (int l18 = 0; l18 < 2; l18 = faust_wrap_add(l18, 1)) {
			fRec10[l18] = 0.0;
		}
		for (int l19 = 0; l19 < 2; l19 = faust_wrap_add(l19, 1)) {
			fRec11[l19] = 0.0;
		}
		for (int l20 = 0; l20 < 2; l20 = faust_wrap_add(l20, 1)) {
			fRec12[l20] = 0.0;
		}
		for (int l21 = 0; l21 < 2; l21 = faust_wrap_add(l21, 1)) {
			fRec13[l21] = 0.0;
		}
		for (int l22 = 0; l22 < 2; l22 = faust_wrap_add(l22, 1)) {
			fRec14[l22] = 0.0;
		}
		for (int l23 = 0; l23 < 2; l23 = faust_wrap_add(l23, 1)) {
			fRec15[l23] = 0.0;
		}
		for (int l24 = 0; l24 < 2; l24 = faust_wrap_add(l24, 1)) {
			fRec16[l24] = 0.0;
		}
		for (int l25 = 0; l25 < 2; l25 = faust_wrap_add(l25, 1)) {
			fRec17[l25] = 0.0;
		}
		for (int l26 = 0; l26 < 2; l26 = faust_wrap_add(l26, 1)) {
			fVec8[l26] = 0.0;
		}
		for (int l27 = 0; l27 < 2; l27 = faust_wrap_add(l27, 1)) {
			fRec18[l27] = 0.0;
		}
		for (int l28 = 0; l28 < 2; l28 = faust_wrap_add(l28, 1)) {
			fVec9[l28] = 0.0;
		}
		for (int l29 = 0; l29 < 2; l29 = faust_wrap_add(l29, 1)) {
			fRec19[l29] = 0.0;
		}
		for (int l30 = 0; l30 < 2; l30 = faust_wrap_add(l30, 1)) {
			fVec10[l30] = 0.0;
		}
		for (int l31 = 0; l31 < 2; l31 = faust_wrap_add(l31, 1)) {
			fRec20[l31] = 0.0;
		}
		for (int l32 = 0; l32 < 2; l32 = faust_wrap_add(l32, 1)) {
			fVec11[l32] = 0.0;
		}
		for (int l33 = 0; l33 < 2; l33 = faust_wrap_add(l33, 1)) {
			fRec21[l33] = 0.0;
		}
		for (int l34 = 0; l34 < 2; l34 = faust_wrap_add(l34, 1)) {
			fVec12[l34] = 0.0;
		}
		for (int l35 = 0; l35 < 2; l35 = faust_wrap_add(l35, 1)) {
			fRec22[l35] = 0.0;
		}
		for (int l36 = 0; l36 < 2; l36 = faust_wrap_add(l36, 1)) {
			fVec13[l36] = 0.0;
		}
		for (int l37 = 0; l37 < 2; l37 = faust_wrap_add(l37, 1)) {
			fRec23[l37] = 0.0;
		}
		for (int l38 = 0; l38 < 2; l38 = faust_wrap_add(l38, 1)) {
			fVec14[l38] = 0.0;
		}
		for (int l39 = 0; l39 < 2; l39 = faust_wrap_add(l39, 1)) {
			fRec24[l39] = 0.0;
		}
		for (int l40 = 0; l40 < 2; l40 = faust_wrap_add(l40, 1)) {
			fVec15[l40] = 0.0;
		}
		for (int l41 = 0; l41 < 2; l41 = faust_wrap_add(l41, 1)) {
			fRec25[l41] = 0.0;
		}
		for (int l42 = 0; l42 < 2; l42 = faust_wrap_add(l42, 1)) {
			fRec26[l42] = 0.0;
		}
		for (int l43 = 0; l43 < 2; l43 = faust_wrap_add(l43, 1)) {
			fRec27[l43] = 0.0;
		}
		for (int l44 = 0; l44 < 2; l44 = faust_wrap_add(l44, 1)) {
			fRec28[l44] = 0.0;
		}
		for (int l45 = 0; l45 < 2; l45 = faust_wrap_add(l45, 1)) {
			fRec29[l45] = 0.0;
		}
		for (int l46 = 0; l46 < 2; l46 = faust_wrap_add(l46, 1)) {
			fRec30[l46] = 0.0;
		}
		for (int l47 = 0; l47 < 2; l47 = faust_wrap_add(l47, 1)) {
			fRec31[l47] = 0.0;
		}
		for (int l48 = 0; l48 < 2; l48 = faust_wrap_add(l48, 1)) {
			fRec32[l48] = 0.0;
		}
		for (int l49 = 0; l49 < 2; l49 = faust_wrap_add(l49, 1)) {
			fRec33[l49] = 0.0;
		}
		for (int l50 = 0; l50 < 2; l50 = faust_wrap_add(l50, 1)) {
			fRec34[l50] = 0.0;
		}
		for (int l51 = 0; l51 < 2; l51 = faust_wrap_add(l51, 1)) {
			fRec35[l51] = 0.0;
		}
	}
	
	virtual void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	virtual void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	virtual FaustCalrec* clone() {
		return new FaustCalrec(*this);
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openHorizontalBox("Calrec P1549");
		ui_interface->declare(0, "0", "");
		ui_interface->openVerticalBox("Canal A (gauche)");
		ui_interface->declare(0, "0", "");
		ui_interface->openHorizontalBox("Graves (LOW)");
		ui_interface->declare(&fVslider7, "0", "");
		ui_interface->declare(&fVslider7, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider7, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider6, "1", "");
		ui_interface->declare(&fVslider6, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider6, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox6, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox6);
		ui_interface->declare(&fCheckbox5, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox5);
		ui_interface->declare(&fHbargraph7, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph7, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph6, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph6, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "1", "");
		ui_interface->openHorizontalBox("Bas-médium (LOW MID)");
		ui_interface->declare(&fVslider5, "0", "");
		ui_interface->declare(&fVslider5, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider5, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider4, "1", "");
		ui_interface->declare(&fVslider4, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider4, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox4, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox4);
		ui_interface->declare(&fHbargraph5, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph5, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph4, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph4, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "2", "");
		ui_interface->openHorizontalBox("Haut-médium (HIGH MID)");
		ui_interface->declare(&fVslider3, "0", "");
		ui_interface->declare(&fVslider3, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider3, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider2, "1", "");
		ui_interface->declare(&fVslider2, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider2, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox3, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox3);
		ui_interface->declare(&fHbargraph3, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph3, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph2, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph2, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "3", "");
		ui_interface->openHorizontalBox("Aigus (HIGH)");
		ui_interface->declare(&fVslider1, "0", "");
		ui_interface->declare(&fVslider1, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider1, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider0, "1", "");
		ui_interface->declare(&fVslider0, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider0, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox2, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox2);
		ui_interface->declare(&fCheckbox1, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox1);
		ui_interface->declare(&fHbargraph1, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph1, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph0, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph0, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(&fCheckbox0, "4", "");
		ui_interface->addCheckButton("Bypass", &fCheckbox0);
		ui_interface->closeBox();
		ui_interface->declare(0, "1", "");
		ui_interface->openVerticalBox("Canal B (droite)");
		ui_interface->declare(0, "0", "");
		ui_interface->openHorizontalBox("Graves (LOW)");
		ui_interface->declare(&fVslider15, "0", "");
		ui_interface->declare(&fVslider15, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider15, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider14, "1", "");
		ui_interface->declare(&fVslider14, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider14, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox14, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox14);
		ui_interface->declare(&fCheckbox13, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox13);
		ui_interface->declare(&fHbargraph15, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph15, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph14, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph14, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "1", "");
		ui_interface->openHorizontalBox("Bas-médium (LOW MID)");
		ui_interface->declare(&fVslider13, "0", "");
		ui_interface->declare(&fVslider13, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider13, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider12, "1", "");
		ui_interface->declare(&fVslider12, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider12, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox12, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox12);
		ui_interface->declare(&fHbargraph13, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph13, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph12, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph12, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "2", "");
		ui_interface->openHorizontalBox("Haut-médium (HIGH MID)");
		ui_interface->declare(&fVslider11, "0", "");
		ui_interface->declare(&fVslider11, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider11, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider10, "1", "");
		ui_interface->declare(&fVslider10, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider10, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox11, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox11);
		ui_interface->declare(&fHbargraph11, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph11, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph10, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph10, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "3", "");
		ui_interface->openHorizontalBox("Aigus (HIGH)");
		ui_interface->declare(&fVslider9, "0", "");
		ui_interface->declare(&fVslider9, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider9, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider8, "1", "");
		ui_interface->declare(&fVslider8, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider8, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox10, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox10);
		ui_interface->declare(&fCheckbox9, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox9);
		ui_interface->declare(&fHbargraph9, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph9, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph8, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph8, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(&fCheckbox8, "4", "");
		ui_interface->addCheckButton("Bypass", &fCheckbox8);
		ui_interface->closeBox();
		ui_interface->declare(&fCheckbox7, "2", "");
		ui_interface->addCheckButton("Canal B = réglages du canal A", &fCheckbox7);
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		double fSlow0 = static_cast<double>(fCheckbox0);
		int iSlow1 = static_cast<int>(fSlow0);
		double fSlow2 = static_cast<double>(fCheckbox1);
		int iSlow3 = static_cast<int>(fSlow2);
		double fSlow4 = static_cast<double>(fCheckbox2);
		int iSlow5 = static_cast<int>(fSlow4);
		double fSlow6 = ((iSlow5) ? 1.05 : 1.0);
		double fSlow7 = static_cast<double>(fVslider0);
		double fSlow8 = static_cast<double>(fVslider1);
		double fSlow9 = fSlow7 + -6.0;
		double fSlow10 = static_cast<double>(fCheckbox3);
		int iSlow11 = static_cast<int>(fSlow10);
		double fSlow12 = ((iSlow11) ? 1.104 : 1.0);
		double fSlow13 = static_cast<double>(fVslider2);
		double fSlow14 = static_cast<double>(fVslider3);
		double fSlow15 = static_cast<double>(fCheckbox4);
		int iSlow16 = static_cast<int>(fSlow15);
		double fSlow17 = ((iSlow16) ? 1.129 : 1.0);
		double fSlow18 = static_cast<double>(fVslider4);
		double fSlow19 = static_cast<double>(fVslider5);
		double fSlow20 = static_cast<double>(fCheckbox5);
		int iSlow21 = static_cast<int>(fSlow20);
		double fSlow22 = static_cast<double>(fCheckbox6);
		int iSlow23 = static_cast<int>(fSlow22);
		double fSlow24 = ((iSlow23) ? 1.589 : 1.0);
		double fSlow25 = static_cast<double>(fVslider6);
		double fSlow26 = static_cast<double>(fVslider7);
		double fSlow27 = fSlow25 + -6.0;
		double fSlow28 = 1.0 / ((iSlow5) ? 3.47 : 1.0);
		double fSlow29 = 0.05 * fSlow6;
		double fSlow30 = 1.0 / ((iSlow11) ? 3.26 : 1.0);
		double fSlow31 = 0.05 * fSlow12;
		double fSlow32 = 1.0 / ((iSlow16) ? 3.919 : 1.0);
		double fSlow33 = 0.05 * fSlow17;
		double fSlow34 = 1.0 / ((iSlow23) ? 2.511 : 1.0);
		double fSlow35 = 0.05 * fSlow24;
		int iSlow36 = static_cast<int>(static_cast<double>(fCheckbox7));
		int iSlow37 = static_cast<int>(((iSlow36) ? fSlow0 : static_cast<double>(fCheckbox8)));
		int iSlow38 = static_cast<int>(((iSlow36) ? fSlow2 : static_cast<double>(fCheckbox9)));
		int iSlow39 = static_cast<int>(((iSlow36) ? fSlow4 : static_cast<double>(fCheckbox10)));
		double fSlow40 = ((iSlow39) ? 1.05 : 1.0);
		double fSlow41 = ((iSlow36) ? fSlow7 : static_cast<double>(fVslider8));
		double fSlow42 = ((iSlow36) ? fSlow8 : static_cast<double>(fVslider9));
		double fSlow43 = fSlow41 + -6.0;
		int iSlow44 = static_cast<int>(((iSlow36) ? fSlow10 : static_cast<double>(fCheckbox11)));
		double fSlow45 = ((iSlow44) ? 1.104 : 1.0);
		double fSlow46 = ((iSlow36) ? fSlow13 : static_cast<double>(fVslider10));
		double fSlow47 = ((iSlow36) ? fSlow14 : static_cast<double>(fVslider11));
		int iSlow48 = static_cast<int>(((iSlow36) ? fSlow15 : static_cast<double>(fCheckbox12)));
		double fSlow49 = ((iSlow48) ? 1.129 : 1.0);
		double fSlow50 = ((iSlow36) ? fSlow18 : static_cast<double>(fVslider12));
		double fSlow51 = ((iSlow36) ? fSlow19 : static_cast<double>(fVslider13));
		int iSlow52 = static_cast<int>(((iSlow36) ? fSlow20 : static_cast<double>(fCheckbox13)));
		int iSlow53 = static_cast<int>(((iSlow36) ? fSlow22 : static_cast<double>(fCheckbox14)));
		double fSlow54 = ((iSlow53) ? 1.589 : 1.0);
		double fSlow55 = ((iSlow36) ? fSlow25 : static_cast<double>(fVslider14));
		double fSlow56 = ((iSlow36) ? fSlow26 : static_cast<double>(fVslider15));
		double fSlow57 = fSlow55 + -6.0;
		double fSlow58 = 1.0 / ((iSlow39) ? 3.47 : 1.0);
		double fSlow59 = 0.05 * fSlow40;
		double fSlow60 = 1.0 / ((iSlow44) ? 3.26 : 1.0);
		double fSlow61 = 0.05 * fSlow45;
		double fSlow62 = 1.0 / ((iSlow48) ? 3.919 : 1.0);
		double fSlow63 = 0.05 * fSlow49;
		double fSlow64 = 1.0 / ((iSlow53) ? 2.511 : 1.0);
		double fSlow65 = 0.05 * fSlow54;
		for (int i0 = 0; i0 < count; i0 = faust_wrap_add(i0, 1)) {
			fVec0[0] = fSlow7;
			fRec0[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec0[1] - fSlow7) + fRec0[1]);
			double fTemp0 = fSlow7 + fRec0[0];
			double fTemp1 = 0.5 * fTemp0;
			int iTemp2 = std::min<int>(static_cast<int>(fTemp1), 4);
			int iTemp3 = iTemp2 >= 3;
			int iTemp4 = iTemp2 >= 2;
			int iTemp5 = iTemp2 >= 1;
			int iTemp6 = iTemp2 >= 4;
			double fTemp7 = std::min<double>(fTemp1 - static_cast<double>(iTemp2), 1.0);
			double fTemp8 = 1.0 - fTemp7;
			int iTemp9 = faust_wrap_add(1, iTemp2);
			int iTemp10 = iTemp9 >= 3;
			int iTemp11 = iTemp9 >= 2;
			int iTemp12 = iTemp9 >= 1;
			int iTemp13 = iTemp9 >= 5;
			int iTemp14 = iTemp9 >= 4;
			fVec1[0] = fSlow8;
			fRec1[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec1[1] - fSlow8) + fRec1[1]);
			double fTemp15 = fSlow8 + fRec1[0];
			int iTemp16 = fTemp15 < 0.0;
			double fTemp17 = std::fabs(fTemp15);
			int iTemp18 = fTemp17 < 2.5;
			double fTemp19 = -2.5 + fTemp17;
			double fTemp20 = ((iTemp18) ? 0.217 * fTemp17 : 0.5425 + 0.183 * fTemp19);
			double fTemp21 = ((iTemp16) ? -(0.9579 * fTemp20) : fTemp20);
			double fTemp22 = (((iTemp3) ? ((0) ? 17.79 : ((iTemp6) ? 16.81 : 16.78)) : ((iTemp4) ? 16.77 : ((iTemp5) ? 16.68 : 16.66))) * fTemp8 + fTemp7 * ((iTemp10) ? ((iTemp13) ? 17.79 : ((iTemp14) ? 16.81 : 16.78)) : ((iTemp11) ? 16.77 : ((iTemp12) ? 16.68 : 16.66)))) * fTemp21;
			int iTemp23 = fTemp0 < 6.0;
			double fTemp24 = fSlow9 + fRec0[0];
			double fTemp25 = fTemp21 * ((iTemp23) ? 16.06 - 0.006666666666666525 * fTemp0 : 16.02 + 0.07500000000000018 * fTemp24);
			fHbargraph0 = static_cast<FAUSTFLOAT>(((iSlow3) ? fTemp25 : fSlow6 * fTemp22));
			double fTemp26 = std::exp(fTemp8 * std::log(((iTemp3) ? ((0) ? 1.626e+04 : static_cast<double>(((iTemp6) ? 6631 : 2552))) : static_cast<double>(((iTemp4) ? 1798 : ((iTemp5) ? 1093 : 1032))))) + fTemp7 * std::log(((iTemp10) ? ((iTemp13) ? 1.626e+04 : static_cast<double>(((iTemp14) ? 6631 : 2552))) : static_cast<double>(((iTemp11) ? 1798 : ((iTemp12) ? 1093 : 1032))))));
			fHbargraph1 = static_cast<FAUSTFLOAT>(fTemp26);
			fVec2[0] = fSlow13;
			fRec2[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec2[1] - fSlow13) + fRec2[1]);
			double fTemp27 = 0.5 * (fSlow13 + fRec2[0]);
			int iTemp28 = std::min<int>(static_cast<int>(fTemp27), 4);
			int iTemp29 = iTemp28 >= 3;
			int iTemp30 = iTemp28 >= 2;
			int iTemp31 = iTemp28 >= 4;
			double fTemp32 = std::min<double>(fTemp27 - static_cast<double>(iTemp28), 1.0);
			double fTemp33 = 1.0 - fTemp32;
			int iTemp34 = faust_wrap_add(1, iTemp28);
			int iTemp35 = iTemp34 >= 3;
			int iTemp36 = iTemp34 >= 2;
			int iTemp37 = iTemp34 >= 5;
			int iTemp38 = iTemp34 >= 4;
			fVec3[0] = fSlow14;
			fRec3[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec3[1] - fSlow14) + fRec3[1]);
			double fTemp39 = fSlow14 + fRec3[0];
			int iTemp40 = fTemp39 < 0.0;
			double fTemp41 = std::fabs(fTemp39);
			int iTemp42 = fTemp41 < 2.5;
			double fTemp43 = -2.5 + fTemp41;
			double fTemp44 = ((iTemp42) ? 0.20800000000000002 * fTemp41 : 0.52 + 0.192 * fTemp43);
			double fTemp45 = (((iTemp29) ? ((0) ? 13.52 : ((iTemp31) ? 13.81 : 13.95)) : ((iTemp30) ? 13.83 : 13.85)) * fTemp33 + fTemp32 * ((iTemp35) ? ((iTemp37) ? 13.52 : ((iTemp38) ? 13.81 : 13.95)) : ((iTemp36) ? 13.83 : 13.85))) * ((iTemp40) ? -(1.007 * fTemp44) : fTemp44);
			fHbargraph2 = static_cast<FAUSTFLOAT>(fSlow12 * fTemp45);
			int iTemp46 = iTemp28 >= 1;
			int iTemp47 = iTemp34 >= 1;
			double fTemp48 = std::exp(fTemp33 * std::log(((iTemp29) ? static_cast<double>(((0) ? 2117 : ((iTemp31) ? 1213 : 1068))) : ((iTemp30) ? 788.0 : ((iTemp46) ? 551.1 : 535.3)))) + fTemp32 * std::log(((iTemp35) ? static_cast<double>(((iTemp37) ? 2117 : ((iTemp38) ? 1213 : 1068))) : ((iTemp36) ? 788.0 : ((iTemp47) ? 551.1 : 535.3)))));
			fHbargraph3 = static_cast<FAUSTFLOAT>(fTemp48);
			fVec4[0] = fSlow18;
			fRec4[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec4[1] - fSlow18) + fRec4[1]);
			double fTemp49 = 0.5 * (fSlow18 + fRec4[0]);
			int iTemp50 = std::min<int>(static_cast<int>(fTemp49), 4);
			int iTemp51 = iTemp50 >= 3;
			int iTemp52 = iTemp50 >= 2;
			int iTemp53 = iTemp50 >= 1;
			int iTemp54 = iTemp50 >= 4;
			double fTemp55 = std::min<double>(fTemp49 - static_cast<double>(iTemp50), 1.0);
			double fTemp56 = 1.0 - fTemp55;
			int iTemp57 = faust_wrap_add(1, iTemp50);
			int iTemp58 = iTemp57 >= 3;
			int iTemp59 = iTemp57 >= 2;
			int iTemp60 = iTemp57 >= 1;
			int iTemp61 = iTemp57 >= 5;
			int iTemp62 = iTemp57 >= 4;
			fVec5[0] = fSlow19;
			fRec5[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec5[1] - fSlow19) + fRec5[1]);
			double fTemp63 = fSlow19 + fRec5[0];
			int iTemp64 = fTemp63 < 0.0;
			double fTemp65 = std::fabs(fTemp63);
			int iTemp66 = fTemp65 < 2.5;
			double fTemp67 = -2.5 + fTemp65;
			double fTemp68 = ((iTemp66) ? 0.26964 * fTemp65 : 0.6741 + 0.13035999999999998 * fTemp67);
			double fTemp69 = (((iTemp51) ? ((0) ? 13.57 : ((iTemp54) ? 13.51 : 13.62)) : ((iTemp52) ? 13.64 : ((iTemp53) ? 13.61 : 13.6))) * fTemp56 + fTemp55 * ((iTemp58) ? ((iTemp61) ? 13.57 : ((iTemp62) ? 13.51 : 13.62)) : ((iTemp59) ? 13.64 : ((iTemp60) ? 13.61 : 13.6)))) * ((iTemp64) ? -(0.981 * fTemp68) : fTemp68);
			fHbargraph4 = static_cast<FAUSTFLOAT>(fSlow17 * fTemp69);
			double fTemp70 = std::exp(fTemp56 * std::log(((iTemp51) ? ((0) ? 662.5 : ((iTemp54) ? 820.6 : 238.2)) : ((iTemp52) ? 203.3 : ((iTemp53) ? 179.1 : 170.6)))) + fTemp55 * std::log(((iTemp58) ? ((iTemp61) ? 662.5 : ((iTemp62) ? 820.6 : 238.2)) : ((iTemp59) ? 203.3 : ((iTemp60) ? 179.1 : 170.6)))));
			fHbargraph5 = static_cast<FAUSTFLOAT>(fTemp70);
			fVec6[0] = fSlow25;
			fRec6[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec6[1] - fSlow25) + fRec6[1]);
			double fTemp71 = fSlow25 + fRec6[0];
			double fTemp72 = 0.5 * fTemp71;
			int iTemp73 = std::min<int>(static_cast<int>(fTemp72), 4);
			int iTemp74 = iTemp73 >= 3;
			int iTemp75 = iTemp73 >= 2;
			int iTemp76 = iTemp73 >= 1;
			int iTemp77 = iTemp73 >= 4;
			double fTemp78 = std::min<double>(fTemp72 - static_cast<double>(iTemp73), 1.0);
			double fTemp79 = 1.0 - fTemp78;
			int iTemp80 = faust_wrap_add(1, iTemp73);
			int iTemp81 = iTemp80 >= 3;
			int iTemp82 = iTemp80 >= 2;
			int iTemp83 = iTemp80 >= 1;
			int iTemp84 = iTemp80 >= 5;
			int iTemp85 = iTemp80 >= 4;
			fVec7[0] = fSlow26;
			fRec7[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec7[1] - fSlow26) + fRec7[1]);
			double fTemp86 = fSlow26 + fRec7[0];
			int iTemp87 = fTemp86 < 0.0;
			double fTemp88 = std::fabs(fTemp86);
			int iTemp89 = fTemp88 < 2.5;
			double fTemp90 = -2.5 + fTemp88;
			double fTemp91 = ((iTemp89) ? 0.39344 * fTemp88 : 0.9836 + 0.006559999999999988 * fTemp90);
			double fTemp92 = ((iTemp87) ? -(1.561 * fTemp91) : fTemp91);
			double fTemp93 = (((iTemp74) ? ((0) ? 10.12 : ((iTemp77) ? 10.15 : 10.11)) : ((iTemp75) ? 10.08 : ((iTemp76) ? 10.14 : 10.15))) * fTemp79 + fTemp78 * ((iTemp81) ? ((iTemp84) ? 10.12 : ((iTemp85) ? 10.15 : 10.11)) : ((iTemp82) ? 10.08 : ((iTemp83) ? 10.14 : 10.15)))) * fTemp92;
			int iTemp94 = fTemp71 < 6.0;
			double fTemp95 = fSlow27 + fRec6[0];
			double fTemp96 = fTemp92 * ((iTemp94) ? 17.96 - 0.22000000000000006 * fTemp71 : 16.64 - 0.40500000000000025 * fTemp95);
			fHbargraph6 = static_cast<FAUSTFLOAT>(((iSlow21) ? fTemp96 : fSlow24 * fTemp93));
			double fTemp97 = std::exp(fTemp79 * std::log(((iTemp74) ? ((0) ? 420.1 : ((iTemp77) ? 178.9 : 71.1)) : ((iTemp75) ? 50.85 : ((iTemp76) ? 30.68 : 29.15)))) + fTemp78 * std::log(((iTemp81) ? ((iTemp84) ? 420.1 : ((iTemp85) ? 178.9 : 71.1)) : ((iTemp82) ? 50.85 : ((iTemp83) ? 30.68 : 29.15)))));
			fHbargraph7 = static_cast<FAUSTFLOAT>(fTemp97);
			double fTemp98 = static_cast<double>(input0[i0]);
			double fTemp99 = std::pow(1e+01, fSlow29 * fTemp22);
			double fTemp100 = std::max<double>(1.0 / fTemp99, 1.0);
			double fTemp101 = ((iTemp18) ? 0.5338 : std::exp(0.6277340420117132 * (0.4 * fTemp19 - 1.0)));
			double fTemp102 = std::exp(fTemp8 * std::log(((iTemp3) ? ((0) ? 1.164 : ((iTemp6) ? 1.034 : 1.117)) : ((iTemp4) ? 1.136 : ((iTemp5) ? 1.145 : 1.136)))) + fTemp7 * std::log(((iTemp10) ? ((iTemp13) ? 1.164 : ((iTemp14) ? 1.034 : 1.117)) : ((iTemp11) ? 1.136 : ((iTemp12) ? 1.145 : 1.136))))) * ((iTemp16) ? 0.9706 * fTemp101 : fTemp101);
			double fTemp103 = fSlow28 * (fTemp100 / fTemp102);
			double fTemp104 = std::max<double>(std::fabs(fTemp103), 1.0);
			double fTemp105 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp26, fConst3), 1.5676547341413067)));
			double fTemp106 = fTemp104 * fTemp105;
			double fTemp107 = fTemp98 - (fSlow28 * (fTemp100 * fRec8[1] / fTemp102) + (fTemp106 * fRec8[1] + fRec9[1]) / fTemp104) / fTemp104;
			double fTemp108 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp105 * (fTemp103 + fTemp105)));
			double fTemp109 = fRec8[1] + fTemp106 * fTemp107 * fTemp108;
			fRec8[0] = 2.0 * fTemp109 - fRec8[1];
			double fTemp110 = fRec9[1] + fTemp106 * fTemp109;
			fRec9[0] = 2.0 * fTemp110 - fRec9[1];
			double fTemp111 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp26 * ((iTemp23) ? 0.9541 - 0.008483333333333324 * fTemp0 : 0.9032 - 0.006599999999999995 * fTemp24), fConst3), 1.5676547341413067)));
			double fTemp112 = fTemp98 - fRec10[1];
			double fTemp113 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp111));
			fRec10[0] = fRec10[1] + 2.0 * fTemp111 * fTemp112 * fTemp113;
			double fTemp114 = std::pow(1e+01, fSlow31 * fTemp45);
			double fTemp115 = std::max<double>(1.0 / fTemp114, 1.0);
			double fTemp116 = ((iTemp42) ? 0.5718 : std::exp(0.5589659990939256 * (0.4 * fTemp43 - 1.0)));
			double fTemp117 = std::exp(fTemp33 * std::log(((iTemp29) ? ((0) ? 3.382 : ((iTemp31) ? 2.364 : 1.094)) : ((iTemp30) ? 1.04 : ((iTemp46) ? 1.105 : 1.075)))) + fTemp32 * std::log(((iTemp35) ? ((iTemp37) ? 3.382 : ((iTemp38) ? 2.364 : 1.094)) : ((iTemp36) ? 1.04 : ((iTemp47) ? 1.105 : 1.075))))) * ((iTemp40) ? 0.9541 * fTemp116 : fTemp116);
			double fTemp118 = fSlow30 * (fTemp115 / fTemp117);
			double fTemp119 = std::max<double>(std::fabs(fTemp118), 1.0);
			double fTemp120 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp48, fConst3), 1.5676547341413067)));
			double fTemp121 = fTemp119 * fTemp120;
			double fTemp122 = ((iSlow3) ? fRec10[1] + fTemp112 * fTemp113 * (fTemp111 + std::pow(1e+01, 0.05 * fTemp25)) : fTemp107 * fTemp108 + (fSlow28 * (fTemp109 * std::max<double>(fTemp99, 1.0) / fTemp102) + fTemp110 / fTemp104) / fTemp104) - (fSlow30 * (fTemp115 * fRec11[1] / fTemp117) + (fTemp121 * fRec11[1] + fRec12[1]) / fTemp119) / fTemp119;
			double fTemp123 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp120 * (fTemp118 + fTemp120)));
			double fTemp124 = fRec11[1] + fTemp121 * fTemp122 * fTemp123;
			fRec11[0] = 2.0 * fTemp124 - fRec11[1];
			double fTemp125 = fRec12[1] + fTemp121 * fTemp124;
			fRec12[0] = 2.0 * fTemp125 - fRec12[1];
			double fTemp126 = std::pow(1e+01, fSlow33 * fTemp69);
			double fTemp127 = std::max<double>(1.0 / fTemp126, 1.0);
			double fTemp128 = ((iTemp66) ? 0.7766 : std::exp(0.25282986168457017 * (0.4 * fTemp67 - 1.0)));
			double fTemp129 = std::exp(fTemp56 * std::log(((iTemp51) ? ((0) ? 0.2967 : ((iTemp54) ? 1.006 : 0.774)) : ((iTemp52) ? 0.909 : ((iTemp53) ? 1.086 : 1.083)))) + fTemp55 * std::log(((iTemp58) ? ((iTemp61) ? 0.2967 : ((iTemp62) ? 1.006 : 0.774)) : ((iTemp59) ? 0.909 : ((iTemp60) ? 1.086 : 1.083))))) * ((iTemp64) ? 1.011 * fTemp128 : fTemp128);
			double fTemp130 = fSlow32 * (fTemp127 / fTemp129);
			double fTemp131 = std::max<double>(std::fabs(fTemp130), 1.0);
			double fTemp132 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp70, fConst3), 1.5676547341413067)));
			double fTemp133 = fTemp131 * fTemp132;
			double fTemp134 = fTemp122 * fTemp123 + (fSlow30 * (fTemp124 * std::max<double>(fTemp114, 1.0) / fTemp117) + fTemp125 / fTemp119) / fTemp119 - (fSlow32 * (fTemp127 * fRec13[1] / fTemp129) + (fTemp133 * fRec13[1] + fRec14[1]) / fTemp131) / fTemp131;
			double fTemp135 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp132 * (fTemp130 + fTemp132)));
			double fTemp136 = fRec13[1] + fTemp133 * fTemp134 * fTemp135;
			fRec13[0] = 2.0 * fTemp136 - fRec13[1];
			double fTemp137 = fRec14[1] + fTemp133 * fTemp136;
			fRec14[0] = 2.0 * fTemp137 - fRec14[1];
			double fTemp138 = fTemp134 * fTemp135 + (fSlow32 * (fTemp136 * std::max<double>(fTemp126, 1.0) / fTemp129) + fTemp137 / fTemp131) / fTemp131;
			double fTemp139 = std::pow(1e+01, fSlow35 * fTemp93);
			double fTemp140 = std::max<double>(1.0 / fTemp139, 1.0);
			double fTemp141 = ((iTemp89) ? 0.466 : std::exp(0.7635696448564911 * (0.4 * fTemp90 - 1.0)));
			double fTemp142 = std::exp(fTemp79 * std::log(((iTemp74) ? ((0) ? 1.548 : ((iTemp77) ? 1.563 : 1.579)) : ((iTemp75) ? 1.568 : ((iTemp76) ? 1.521 : 1.516)))) + fTemp78 * std::log(((iTemp81) ? ((iTemp84) ? 1.548 : ((iTemp85) ? 1.563 : 1.579)) : ((iTemp82) ? 1.568 : ((iTemp83) ? 1.521 : 1.516))))) * ((iTemp87) ? 0.7476 * fTemp141 : fTemp141);
			double fTemp143 = fSlow34 * (fTemp140 / fTemp142);
			double fTemp144 = std::max<double>(std::fabs(fTemp143), 1.0);
			double fTemp145 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp97, fConst3), 1.5676547341413067)));
			double fTemp146 = fTemp144 * fTemp145;
			double fTemp147 = fTemp138 - (fSlow34 * (fTemp140 * fRec15[1] / fTemp142) + (fTemp146 * fRec15[1] + fRec16[1]) / fTemp144) / fTemp144;
			double fTemp148 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp145 * (fTemp143 + fTemp145)));
			double fTemp149 = fRec15[1] + fTemp146 * fTemp147 * fTemp148;
			fRec15[0] = 2.0 * fTemp149 - fRec15[1];
			double fTemp150 = fRec16[1] + fTemp146 * fTemp149;
			fRec16[0] = 2.0 * fTemp150 - fRec16[1];
			double fTemp151 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp97 * ((iTemp94) ? 0.6794 + 0.010116666666666663 * fTemp71 : 0.7401 + 0.08297500000000002 * fTemp95), fConst3), 1.5676547341413067)));
			double fTemp152 = fTemp138 - fRec17[1];
			double fTemp153 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp151));
			double fTemp154 = fTemp151 * fTemp152 * fTemp153;
			fRec17[0] = fRec17[1] + 2.0 * fTemp154;
			output0[i0] = static_cast<FAUSTFLOAT>(((iSlow1) ? fTemp98 : ((iSlow21) ? fTemp152 * fTemp153 + (fRec17[1] + fTemp154) * std::pow(1e+01, 0.05 * fTemp96) : fTemp147 * fTemp148 + (fSlow34 * (fTemp149 * std::max<double>(fTemp139, 1.0) / fTemp142) + fTemp150 / fTemp144) / fTemp144)));
			fVec8[0] = fSlow41;
			fRec18[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec8[1] - fSlow41) + fRec18[1]);
			double fTemp155 = fSlow41 + fRec18[0];
			double fTemp156 = 0.5 * fTemp155;
			int iTemp157 = std::min<int>(static_cast<int>(fTemp156), 4);
			int iTemp158 = iTemp157 >= 3;
			int iTemp159 = iTemp157 >= 2;
			int iTemp160 = iTemp157 >= 1;
			int iTemp161 = iTemp157 >= 4;
			double fTemp162 = std::min<double>(fTemp156 - static_cast<double>(iTemp157), 1.0);
			double fTemp163 = 1.0 - fTemp162;
			int iTemp164 = faust_wrap_add(1, iTemp157);
			int iTemp165 = iTemp164 >= 3;
			int iTemp166 = iTemp164 >= 2;
			int iTemp167 = iTemp164 >= 1;
			int iTemp168 = iTemp164 >= 5;
			int iTemp169 = iTemp164 >= 4;
			fVec9[0] = fSlow42;
			fRec19[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec9[1] - fSlow42) + fRec19[1]);
			double fTemp170 = fSlow42 + fRec19[0];
			int iTemp171 = fTemp170 < 0.0;
			double fTemp172 = std::fabs(fTemp170);
			int iTemp173 = fTemp172 < 2.5;
			double fTemp174 = -2.5 + fTemp172;
			double fTemp175 = ((iTemp173) ? 0.217 * fTemp172 : 0.5425 + 0.183 * fTemp174);
			double fTemp176 = ((iTemp171) ? -(0.9579 * fTemp175) : fTemp175);
			double fTemp177 = (((iTemp158) ? ((0) ? 17.79 : ((iTemp161) ? 16.81 : 16.78)) : ((iTemp159) ? 16.77 : ((iTemp160) ? 16.68 : 16.66))) * fTemp163 + fTemp162 * ((iTemp165) ? ((iTemp168) ? 17.79 : ((iTemp169) ? 16.81 : 16.78)) : ((iTemp166) ? 16.77 : ((iTemp167) ? 16.68 : 16.66)))) * fTemp176;
			int iTemp178 = fTemp155 < 6.0;
			double fTemp179 = fSlow43 + fRec18[0];
			double fTemp180 = fTemp176 * ((iTemp178) ? 16.06 - 0.006666666666666525 * fTemp155 : 16.02 + 0.07500000000000018 * fTemp179);
			fHbargraph8 = static_cast<FAUSTFLOAT>(((iSlow38) ? fTemp180 : fSlow40 * fTemp177));
			double fTemp181 = std::exp(fTemp163 * std::log(((iTemp158) ? ((0) ? 1.626e+04 : static_cast<double>(((iTemp161) ? 6631 : 2552))) : static_cast<double>(((iTemp159) ? 1798 : ((iTemp160) ? 1093 : 1032))))) + fTemp162 * std::log(((iTemp165) ? ((iTemp168) ? 1.626e+04 : static_cast<double>(((iTemp169) ? 6631 : 2552))) : static_cast<double>(((iTemp166) ? 1798 : ((iTemp167) ? 1093 : 1032))))));
			fHbargraph9 = static_cast<FAUSTFLOAT>(fTemp181);
			fVec10[0] = fSlow46;
			fRec20[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec10[1] - fSlow46) + fRec20[1]);
			double fTemp182 = 0.5 * (fSlow46 + fRec20[0]);
			int iTemp183 = std::min<int>(static_cast<int>(fTemp182), 4);
			int iTemp184 = iTemp183 >= 3;
			int iTemp185 = iTemp183 >= 2;
			int iTemp186 = iTemp183 >= 4;
			double fTemp187 = std::min<double>(fTemp182 - static_cast<double>(iTemp183), 1.0);
			double fTemp188 = 1.0 - fTemp187;
			int iTemp189 = faust_wrap_add(1, iTemp183);
			int iTemp190 = iTemp189 >= 3;
			int iTemp191 = iTemp189 >= 2;
			int iTemp192 = iTemp189 >= 5;
			int iTemp193 = iTemp189 >= 4;
			fVec11[0] = fSlow47;
			fRec21[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec11[1] - fSlow47) + fRec21[1]);
			double fTemp194 = fSlow47 + fRec21[0];
			int iTemp195 = fTemp194 < 0.0;
			double fTemp196 = std::fabs(fTemp194);
			int iTemp197 = fTemp196 < 2.5;
			double fTemp198 = -2.5 + fTemp196;
			double fTemp199 = ((iTemp197) ? 0.20800000000000002 * fTemp196 : 0.52 + 0.192 * fTemp198);
			double fTemp200 = (((iTemp184) ? ((0) ? 13.52 : ((iTemp186) ? 13.81 : 13.95)) : ((iTemp185) ? 13.83 : 13.85)) * fTemp188 + fTemp187 * ((iTemp190) ? ((iTemp192) ? 13.52 : ((iTemp193) ? 13.81 : 13.95)) : ((iTemp191) ? 13.83 : 13.85))) * ((iTemp195) ? -(1.007 * fTemp199) : fTemp199);
			fHbargraph10 = static_cast<FAUSTFLOAT>(fSlow45 * fTemp200);
			int iTemp201 = iTemp183 >= 1;
			int iTemp202 = iTemp189 >= 1;
			double fTemp203 = std::exp(fTemp188 * std::log(((iTemp184) ? static_cast<double>(((0) ? 2117 : ((iTemp186) ? 1213 : 1068))) : ((iTemp185) ? 788.0 : ((iTemp201) ? 551.1 : 535.3)))) + fTemp187 * std::log(((iTemp190) ? static_cast<double>(((iTemp192) ? 2117 : ((iTemp193) ? 1213 : 1068))) : ((iTemp191) ? 788.0 : ((iTemp202) ? 551.1 : 535.3)))));
			fHbargraph11 = static_cast<FAUSTFLOAT>(fTemp203);
			fVec12[0] = fSlow50;
			fRec22[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec12[1] - fSlow50) + fRec22[1]);
			double fTemp204 = 0.5 * (fSlow50 + fRec22[0]);
			int iTemp205 = std::min<int>(static_cast<int>(fTemp204), 4);
			int iTemp206 = iTemp205 >= 3;
			int iTemp207 = iTemp205 >= 2;
			int iTemp208 = iTemp205 >= 1;
			int iTemp209 = iTemp205 >= 4;
			double fTemp210 = std::min<double>(fTemp204 - static_cast<double>(iTemp205), 1.0);
			double fTemp211 = 1.0 - fTemp210;
			int iTemp212 = faust_wrap_add(1, iTemp205);
			int iTemp213 = iTemp212 >= 3;
			int iTemp214 = iTemp212 >= 2;
			int iTemp215 = iTemp212 >= 1;
			int iTemp216 = iTemp212 >= 5;
			int iTemp217 = iTemp212 >= 4;
			fVec13[0] = fSlow51;
			fRec23[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec13[1] - fSlow51) + fRec23[1]);
			double fTemp218 = fSlow51 + fRec23[0];
			int iTemp219 = fTemp218 < 0.0;
			double fTemp220 = std::fabs(fTemp218);
			int iTemp221 = fTemp220 < 2.5;
			double fTemp222 = -2.5 + fTemp220;
			double fTemp223 = ((iTemp221) ? 0.26964 * fTemp220 : 0.6741 + 0.13035999999999998 * fTemp222);
			double fTemp224 = (((iTemp206) ? ((0) ? 13.57 : ((iTemp209) ? 13.51 : 13.62)) : ((iTemp207) ? 13.64 : ((iTemp208) ? 13.61 : 13.6))) * fTemp211 + fTemp210 * ((iTemp213) ? ((iTemp216) ? 13.57 : ((iTemp217) ? 13.51 : 13.62)) : ((iTemp214) ? 13.64 : ((iTemp215) ? 13.61 : 13.6)))) * ((iTemp219) ? -(0.981 * fTemp223) : fTemp223);
			fHbargraph12 = static_cast<FAUSTFLOAT>(fSlow49 * fTemp224);
			double fTemp225 = std::exp(fTemp211 * std::log(((iTemp206) ? ((0) ? 662.5 : ((iTemp209) ? 820.6 : 238.2)) : ((iTemp207) ? 203.3 : ((iTemp208) ? 179.1 : 170.6)))) + fTemp210 * std::log(((iTemp213) ? ((iTemp216) ? 662.5 : ((iTemp217) ? 820.6 : 238.2)) : ((iTemp214) ? 203.3 : ((iTemp215) ? 179.1 : 170.6)))));
			fHbargraph13 = static_cast<FAUSTFLOAT>(fTemp225);
			fVec14[0] = fSlow55;
			fRec24[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec14[1] - fSlow55) + fRec24[1]);
			double fTemp226 = fSlow55 + fRec24[0];
			double fTemp227 = 0.5 * fTemp226;
			int iTemp228 = std::min<int>(static_cast<int>(fTemp227), 4);
			int iTemp229 = iTemp228 >= 3;
			int iTemp230 = iTemp228 >= 2;
			int iTemp231 = iTemp228 >= 1;
			int iTemp232 = iTemp228 >= 4;
			double fTemp233 = std::min<double>(fTemp227 - static_cast<double>(iTemp228), 1.0);
			double fTemp234 = 1.0 - fTemp233;
			int iTemp235 = faust_wrap_add(1, iTemp228);
			int iTemp236 = iTemp235 >= 3;
			int iTemp237 = iTemp235 >= 2;
			int iTemp238 = iTemp235 >= 1;
			int iTemp239 = iTemp235 >= 5;
			int iTemp240 = iTemp235 >= 4;
			fVec15[0] = fSlow56;
			fRec25[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec15[1] - fSlow56) + fRec25[1]);
			double fTemp241 = fSlow56 + fRec25[0];
			int iTemp242 = fTemp241 < 0.0;
			double fTemp243 = std::fabs(fTemp241);
			int iTemp244 = fTemp243 < 2.5;
			double fTemp245 = -2.5 + fTemp243;
			double fTemp246 = ((iTemp244) ? 0.39344 * fTemp243 : 0.9836 + 0.006559999999999988 * fTemp245);
			double fTemp247 = ((iTemp242) ? -(1.561 * fTemp246) : fTemp246);
			double fTemp248 = (((iTemp229) ? ((0) ? 10.12 : ((iTemp232) ? 10.15 : 10.11)) : ((iTemp230) ? 10.08 : ((iTemp231) ? 10.14 : 10.15))) * fTemp234 + fTemp233 * ((iTemp236) ? ((iTemp239) ? 10.12 : ((iTemp240) ? 10.15 : 10.11)) : ((iTemp237) ? 10.08 : ((iTemp238) ? 10.14 : 10.15)))) * fTemp247;
			int iTemp249 = fTemp226 < 6.0;
			double fTemp250 = fSlow57 + fRec24[0];
			double fTemp251 = fTemp247 * ((iTemp249) ? 17.96 - 0.22000000000000006 * fTemp226 : 16.64 - 0.40500000000000025 * fTemp250);
			fHbargraph14 = static_cast<FAUSTFLOAT>(((iSlow52) ? fTemp251 : fSlow54 * fTemp248));
			double fTemp252 = std::exp(fTemp234 * std::log(((iTemp229) ? ((0) ? 420.1 : ((iTemp232) ? 178.9 : 71.1)) : ((iTemp230) ? 50.85 : ((iTemp231) ? 30.68 : 29.15)))) + fTemp233 * std::log(((iTemp236) ? ((iTemp239) ? 420.1 : ((iTemp240) ? 178.9 : 71.1)) : ((iTemp237) ? 50.85 : ((iTemp238) ? 30.68 : 29.15)))));
			fHbargraph15 = static_cast<FAUSTFLOAT>(fTemp252);
			double fTemp253 = static_cast<double>(input1[i0]);
			double fTemp254 = std::pow(1e+01, fSlow59 * fTemp177);
			double fTemp255 = std::max<double>(1.0 / fTemp254, 1.0);
			double fTemp256 = ((iTemp173) ? 0.5338 : std::exp(0.6277340420117132 * (0.4 * fTemp174 - 1.0)));
			double fTemp257 = std::exp(fTemp163 * std::log(((iTemp158) ? ((0) ? 1.164 : ((iTemp161) ? 1.034 : 1.117)) : ((iTemp159) ? 1.136 : ((iTemp160) ? 1.145 : 1.136)))) + fTemp162 * std::log(((iTemp165) ? ((iTemp168) ? 1.164 : ((iTemp169) ? 1.034 : 1.117)) : ((iTemp166) ? 1.136 : ((iTemp167) ? 1.145 : 1.136))))) * ((iTemp171) ? 0.9706 * fTemp256 : fTemp256);
			double fTemp258 = fSlow58 * (fTemp255 / fTemp257);
			double fTemp259 = std::max<double>(std::fabs(fTemp258), 1.0);
			double fTemp260 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp181, fConst3), 1.5676547341413067)));
			double fTemp261 = fTemp259 * fTemp260;
			double fTemp262 = fTemp253 - (fSlow58 * (fTemp255 * fRec26[1] / fTemp257) + (fTemp261 * fRec26[1] + fRec27[1]) / fTemp259) / fTemp259;
			double fTemp263 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp260 * (fTemp258 + fTemp260)));
			double fTemp264 = fRec26[1] + fTemp261 * fTemp262 * fTemp263;
			fRec26[0] = 2.0 * fTemp264 - fRec26[1];
			double fTemp265 = fRec27[1] + fTemp261 * fTemp264;
			fRec27[0] = 2.0 * fTemp265 - fRec27[1];
			double fTemp266 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp181 * ((iTemp178) ? 0.9541 - 0.008483333333333324 * fTemp155 : 0.9032 - 0.006599999999999995 * fTemp179), fConst3), 1.5676547341413067)));
			double fTemp267 = fTemp253 - fRec28[1];
			double fTemp268 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp266));
			fRec28[0] = fRec28[1] + 2.0 * fTemp266 * fTemp267 * fTemp268;
			double fTemp269 = std::pow(1e+01, fSlow61 * fTemp200);
			double fTemp270 = std::max<double>(1.0 / fTemp269, 1.0);
			double fTemp271 = ((iTemp197) ? 0.5718 : std::exp(0.5589659990939256 * (0.4 * fTemp198 - 1.0)));
			double fTemp272 = std::exp(fTemp188 * std::log(((iTemp184) ? ((0) ? 3.382 : ((iTemp186) ? 2.364 : 1.094)) : ((iTemp185) ? 1.04 : ((iTemp201) ? 1.105 : 1.075)))) + fTemp187 * std::log(((iTemp190) ? ((iTemp192) ? 3.382 : ((iTemp193) ? 2.364 : 1.094)) : ((iTemp191) ? 1.04 : ((iTemp202) ? 1.105 : 1.075))))) * ((iTemp195) ? 0.9541 * fTemp271 : fTemp271);
			double fTemp273 = fSlow60 * (fTemp270 / fTemp272);
			double fTemp274 = std::max<double>(std::fabs(fTemp273), 1.0);
			double fTemp275 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp203, fConst3), 1.5676547341413067)));
			double fTemp276 = fTemp274 * fTemp275;
			double fTemp277 = ((iSlow38) ? fRec28[1] + fTemp267 * fTemp268 * (fTemp266 + std::pow(1e+01, 0.05 * fTemp180)) : fTemp262 * fTemp263 + (fSlow58 * (fTemp264 * std::max<double>(fTemp254, 1.0) / fTemp257) + fTemp265 / fTemp259) / fTemp259) - (fSlow60 * (fTemp270 * fRec29[1] / fTemp272) + (fTemp276 * fRec29[1] + fRec30[1]) / fTemp274) / fTemp274;
			double fTemp278 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp275 * (fTemp273 + fTemp275)));
			double fTemp279 = fRec29[1] + fTemp276 * fTemp277 * fTemp278;
			fRec29[0] = 2.0 * fTemp279 - fRec29[1];
			double fTemp280 = fRec30[1] + fTemp276 * fTemp279;
			fRec30[0] = 2.0 * fTemp280 - fRec30[1];
			double fTemp281 = std::pow(1e+01, fSlow63 * fTemp224);
			double fTemp282 = std::max<double>(1.0 / fTemp281, 1.0);
			double fTemp283 = ((iTemp221) ? 0.7766 : std::exp(0.25282986168457017 * (0.4 * fTemp222 - 1.0)));
			double fTemp284 = std::exp(fTemp211 * std::log(((iTemp206) ? ((0) ? 0.2967 : ((iTemp209) ? 1.006 : 0.774)) : ((iTemp207) ? 0.909 : ((iTemp208) ? 1.086 : 1.083)))) + fTemp210 * std::log(((iTemp213) ? ((iTemp216) ? 0.2967 : ((iTemp217) ? 1.006 : 0.774)) : ((iTemp214) ? 0.909 : ((iTemp215) ? 1.086 : 1.083))))) * ((iTemp219) ? 1.011 * fTemp283 : fTemp283);
			double fTemp285 = fSlow62 * (fTemp282 / fTemp284);
			double fTemp286 = std::max<double>(std::fabs(fTemp285), 1.0);
			double fTemp287 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp225, fConst3), 1.5676547341413067)));
			double fTemp288 = fTemp286 * fTemp287;
			double fTemp289 = fTemp277 * fTemp278 + (fSlow60 * (fTemp279 * std::max<double>(fTemp269, 1.0) / fTemp272) + fTemp280 / fTemp274) / fTemp274 - (fSlow62 * (fTemp282 * fRec31[1] / fTemp284) + (fTemp288 * fRec31[1] + fRec32[1]) / fTemp286) / fTemp286;
			double fTemp290 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp287 * (fTemp285 + fTemp287)));
			double fTemp291 = fRec31[1] + fTemp288 * fTemp289 * fTemp290;
			fRec31[0] = 2.0 * fTemp291 - fRec31[1];
			double fTemp292 = fRec32[1] + fTemp288 * fTemp291;
			fRec32[0] = 2.0 * fTemp292 - fRec32[1];
			double fTemp293 = fTemp289 * fTemp290 + (fSlow62 * (fTemp291 * std::max<double>(fTemp281, 1.0) / fTemp284) + fTemp292 / fTemp286) / fTemp286;
			double fTemp294 = std::pow(1e+01, fSlow65 * fTemp248);
			double fTemp295 = std::max<double>(1.0 / fTemp294, 1.0);
			double fTemp296 = ((iTemp244) ? 0.466 : std::exp(0.7635696448564911 * (0.4 * fTemp245 - 1.0)));
			double fTemp297 = std::exp(fTemp234 * std::log(((iTemp229) ? ((0) ? 1.548 : ((iTemp232) ? 1.563 : 1.579)) : ((iTemp230) ? 1.568 : ((iTemp231) ? 1.521 : 1.516)))) + fTemp233 * std::log(((iTemp236) ? ((iTemp239) ? 1.548 : ((iTemp240) ? 1.563 : 1.579)) : ((iTemp237) ? 1.568 : ((iTemp238) ? 1.521 : 1.516))))) * ((iTemp242) ? 0.7476 * fTemp296 : fTemp296);
			double fTemp298 = fSlow64 * (fTemp295 / fTemp297);
			double fTemp299 = std::max<double>(std::fabs(fTemp298), 1.0);
			double fTemp300 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp252, fConst3), 1.5676547341413067)));
			double fTemp301 = fTemp299 * fTemp300;
			double fTemp302 = fTemp293 - (fSlow64 * (fTemp295 * fRec33[1] / fTemp297) + (fTemp301 * fRec33[1] + fRec34[1]) / fTemp299) / fTemp299;
			double fTemp303 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp300 * (fTemp298 + fTemp300)));
			double fTemp304 = fRec33[1] + fTemp301 * fTemp302 * fTemp303;
			fRec33[0] = 2.0 * fTemp304 - fRec33[1];
			double fTemp305 = fRec34[1] + fTemp301 * fTemp304;
			fRec34[0] = 2.0 * fTemp305 - fRec34[1];
			double fTemp306 = std::tan(std::max<double>(0.0, std::min<double>(fConst2 * std::min<double>(fTemp252 * ((iTemp249) ? 0.6794 + 0.010116666666666663 * fTemp226 : 0.7401 + 0.08297500000000002 * fTemp250), fConst3), 1.5676547341413067)));
			double fTemp307 = fTemp293 - fRec35[1];
			double fTemp308 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.0 + fTemp306));
			double fTemp309 = fTemp306 * fTemp307 * fTemp308;
			fRec35[0] = fRec35[1] + 2.0 * fTemp309;
			output1[i0] = static_cast<FAUSTFLOAT>(((iSlow37) ? fTemp253 : ((iSlow52) ? fTemp307 * fTemp308 + (fRec35[1] + fTemp309) * std::pow(1e+01, 0.05 * fTemp251) : fTemp302 * fTemp303 + (fSlow64 * (fTemp304 * std::max<double>(fTemp294, 1.0) / fTemp297) + fTemp305 / fTemp299) / fTemp299)));
			fVec0[1] = fVec0[0];
			fRec0[1] = fRec0[0];
			fVec1[1] = fVec1[0];
			fRec1[1] = fRec1[0];
			fVec2[1] = fVec2[0];
			fRec2[1] = fRec2[0];
			fVec3[1] = fVec3[0];
			fRec3[1] = fRec3[0];
			fVec4[1] = fVec4[0];
			fRec4[1] = fRec4[0];
			fVec5[1] = fVec5[0];
			fRec5[1] = fRec5[0];
			fVec6[1] = fVec6[0];
			fRec6[1] = fRec6[0];
			fVec7[1] = fVec7[0];
			fRec7[1] = fRec7[0];
			fRec8[1] = fRec8[0];
			fRec9[1] = fRec9[0];
			fRec10[1] = fRec10[0];
			fRec11[1] = fRec11[0];
			fRec12[1] = fRec12[0];
			fRec13[1] = fRec13[0];
			fRec14[1] = fRec14[0];
			fRec15[1] = fRec15[0];
			fRec16[1] = fRec16[0];
			fRec17[1] = fRec17[0];
			fVec8[1] = fVec8[0];
			fRec18[1] = fRec18[0];
			fVec9[1] = fVec9[0];
			fRec19[1] = fRec19[0];
			fVec10[1] = fVec10[0];
			fRec20[1] = fRec20[0];
			fVec11[1] = fVec11[0];
			fRec21[1] = fRec21[0];
			fVec12[1] = fVec12[0];
			fRec22[1] = fRec22[0];
			fVec13[1] = fVec13[0];
			fRec23[1] = fRec23[0];
			fVec14[1] = fVec14[0];
			fRec24[1] = fRec24[0];
			fVec15[1] = fVec15[0];
			fRec25[1] = fRec25[0];
			fRec26[1] = fRec26[0];
			fRec27[1] = fRec27[0];
			fRec28[1] = fRec28[0];
			fRec29[1] = fRec29[0];
			fRec30[1] = fRec30[0];
			fRec31[1] = fRec31[0];
			fRec32[1] = fRec32[0];
			fRec33[1] = fRec33[0];
			fRec34[1] = fRec34[0];
			fRec35[1] = fRec35[0];
		}
	}

};

#endif
