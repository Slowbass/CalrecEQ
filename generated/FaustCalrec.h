/* ------------------------------------------------------------
author: "Ali (Slowbass) & Claude"
name: "Calrec P1549"
version: "1.0"
Code generated with Faust 2.94.1 (https://faust.grame.fr)
Compilation options: -a /tmp/tmp.IMNkC3SSkp -lang cpp -fpga-mem-th 4 -ct 1 -cn FaustCalrec -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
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

static double FaustCalrec_faustpower2_f(double value_f) {
	return value_f * value_f;
}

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
	FAUSTFLOAT fHbargraph0;
	FAUSTFLOAT fVslider1;
	double fVec1[2];
	double fRec1[2];
	FAUSTFLOAT fHbargraph1;
	FAUSTFLOAT fCheckbox3;
	FAUSTFLOAT fVslider2;
	double fVec2[2];
	double fRec2[2];
	FAUSTFLOAT fHbargraph2;
	FAUSTFLOAT fVslider3;
	double fVec3[2];
	double fRec3[2];
	FAUSTFLOAT fHbargraph3;
	FAUSTFLOAT fCheckbox4;
	FAUSTFLOAT fVslider4;
	double fVec4[2];
	double fRec4[2];
	FAUSTFLOAT fHbargraph4;
	FAUSTFLOAT fVslider5;
	double fVec5[2];
	double fRec5[2];
	FAUSTFLOAT fHbargraph5;
	FAUSTFLOAT fCheckbox5;
	FAUSTFLOAT fCheckbox6;
	FAUSTFLOAT fVslider6;
	double fVec6[2];
	double fRec6[2];
	FAUSTFLOAT fHbargraph6;
	FAUSTFLOAT fVslider7;
	double fVec7[2];
	double fRec7[2];
	FAUSTFLOAT fHbargraph7;
	double fConst2;
	double fConst3;
	double fRec11[3];
	double fRec10[3];
	double fRec9[3];
	double fRec8[3];
	FAUSTFLOAT fCheckbox7;
	FAUSTFLOAT fCheckbox8;
	FAUSTFLOAT fCheckbox9;
	FAUSTFLOAT fCheckbox10;
	FAUSTFLOAT fVslider8;
	double fVec8[2];
	double fRec12[2];
	FAUSTFLOAT fHbargraph8;
	FAUSTFLOAT fVslider9;
	double fVec9[2];
	double fRec13[2];
	FAUSTFLOAT fHbargraph9;
	FAUSTFLOAT fCheckbox11;
	FAUSTFLOAT fVslider10;
	double fVec10[2];
	double fRec14[2];
	FAUSTFLOAT fHbargraph10;
	FAUSTFLOAT fVslider11;
	double fVec11[2];
	double fRec15[2];
	FAUSTFLOAT fHbargraph11;
	FAUSTFLOAT fCheckbox12;
	FAUSTFLOAT fVslider12;
	double fVec12[2];
	double fRec16[2];
	FAUSTFLOAT fHbargraph12;
	FAUSTFLOAT fVslider13;
	double fVec13[2];
	double fRec17[2];
	FAUSTFLOAT fHbargraph13;
	FAUSTFLOAT fCheckbox13;
	FAUSTFLOAT fCheckbox14;
	FAUSTFLOAT fVslider14;
	double fVec14[2];
	double fRec18[2];
	FAUSTFLOAT fHbargraph14;
	FAUSTFLOAT fVslider15;
	double fVec15[2];
	double fRec19[2];
	FAUSTFLOAT fHbargraph15;
	double fRec23[3];
	double fRec22[3];
	double fRec21[3];
	double fRec20[3];
	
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
		m->declare("compile_options", "-a /tmp/tmp.IMNkC3SSkp -lang cpp -fpga-mem-th 4 -ct 1 -cn FaustCalrec -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m->declare("filename", "calrec_p1549.dsp");
		m->declare("filters.lib/fir:author", "Julius O. Smith III");
		m->declare("filters.lib/fir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/fir:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/iir:author", "Julius O. Smith III");
		m->declare("filters.lib/iir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/iir:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/tf2:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2:license", "LicenseRef-STK-4.3");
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
		m->declare("version", "1.0");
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
		fVslider0 = static_cast<FAUSTFLOAT>(0.0);
		fVslider1 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox3 = static_cast<FAUSTFLOAT>(0.0);
		fVslider2 = static_cast<FAUSTFLOAT>(0.0);
		fVslider3 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox4 = static_cast<FAUSTFLOAT>(0.0);
		fVslider4 = static_cast<FAUSTFLOAT>(0.0);
		fVslider5 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox5 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox6 = static_cast<FAUSTFLOAT>(0.0);
		fVslider6 = static_cast<FAUSTFLOAT>(0.0);
		fVslider7 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox7 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox8 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox9 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox10 = static_cast<FAUSTFLOAT>(0.0);
		fVslider8 = static_cast<FAUSTFLOAT>(0.0);
		fVslider9 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox11 = static_cast<FAUSTFLOAT>(0.0);
		fVslider10 = static_cast<FAUSTFLOAT>(0.0);
		fVslider11 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox12 = static_cast<FAUSTFLOAT>(0.0);
		fVslider12 = static_cast<FAUSTFLOAT>(0.0);
		fVslider13 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox13 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox14 = static_cast<FAUSTFLOAT>(0.0);
		fVslider14 = static_cast<FAUSTFLOAT>(0.0);
		fVslider15 = static_cast<FAUSTFLOAT>(5.0);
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
		for (int l16 = 0; l16 < 3; l16 = faust_wrap_add(l16, 1)) {
			fRec11[l16] = 0.0;
		}
		for (int l17 = 0; l17 < 3; l17 = faust_wrap_add(l17, 1)) {
			fRec10[l17] = 0.0;
		}
		for (int l18 = 0; l18 < 3; l18 = faust_wrap_add(l18, 1)) {
			fRec9[l18] = 0.0;
		}
		for (int l19 = 0; l19 < 3; l19 = faust_wrap_add(l19, 1)) {
			fRec8[l19] = 0.0;
		}
		for (int l20 = 0; l20 < 2; l20 = faust_wrap_add(l20, 1)) {
			fVec8[l20] = 0.0;
		}
		for (int l21 = 0; l21 < 2; l21 = faust_wrap_add(l21, 1)) {
			fRec12[l21] = 0.0;
		}
		for (int l22 = 0; l22 < 2; l22 = faust_wrap_add(l22, 1)) {
			fVec9[l22] = 0.0;
		}
		for (int l23 = 0; l23 < 2; l23 = faust_wrap_add(l23, 1)) {
			fRec13[l23] = 0.0;
		}
		for (int l24 = 0; l24 < 2; l24 = faust_wrap_add(l24, 1)) {
			fVec10[l24] = 0.0;
		}
		for (int l25 = 0; l25 < 2; l25 = faust_wrap_add(l25, 1)) {
			fRec14[l25] = 0.0;
		}
		for (int l26 = 0; l26 < 2; l26 = faust_wrap_add(l26, 1)) {
			fVec11[l26] = 0.0;
		}
		for (int l27 = 0; l27 < 2; l27 = faust_wrap_add(l27, 1)) {
			fRec15[l27] = 0.0;
		}
		for (int l28 = 0; l28 < 2; l28 = faust_wrap_add(l28, 1)) {
			fVec12[l28] = 0.0;
		}
		for (int l29 = 0; l29 < 2; l29 = faust_wrap_add(l29, 1)) {
			fRec16[l29] = 0.0;
		}
		for (int l30 = 0; l30 < 2; l30 = faust_wrap_add(l30, 1)) {
			fVec13[l30] = 0.0;
		}
		for (int l31 = 0; l31 < 2; l31 = faust_wrap_add(l31, 1)) {
			fRec17[l31] = 0.0;
		}
		for (int l32 = 0; l32 < 2; l32 = faust_wrap_add(l32, 1)) {
			fVec14[l32] = 0.0;
		}
		for (int l33 = 0; l33 < 2; l33 = faust_wrap_add(l33, 1)) {
			fRec18[l33] = 0.0;
		}
		for (int l34 = 0; l34 < 2; l34 = faust_wrap_add(l34, 1)) {
			fVec15[l34] = 0.0;
		}
		for (int l35 = 0; l35 < 2; l35 = faust_wrap_add(l35, 1)) {
			fRec19[l35] = 0.0;
		}
		for (int l36 = 0; l36 < 3; l36 = faust_wrap_add(l36, 1)) {
			fRec23[l36] = 0.0;
		}
		for (int l37 = 0; l37 < 3; l37 = faust_wrap_add(l37, 1)) {
			fRec22[l37] = 0.0;
		}
		for (int l38 = 0; l38 < 3; l38 = faust_wrap_add(l38, 1)) {
			fRec21[l38] = 0.0;
		}
		for (int l39 = 0; l39 < 3; l39 = faust_wrap_add(l39, 1)) {
			fRec20[l39] = 0.0;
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
		ui_interface->declare(&fVslider6, "0", "");
		ui_interface->declare(&fVslider6, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider6, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider7, "1", "");
		ui_interface->declare(&fVslider7, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider7, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox5, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox5);
		ui_interface->declare(&fCheckbox6, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox6);
		ui_interface->declare(&fHbargraph7, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph7, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph6, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph6, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "1", "");
		ui_interface->openHorizontalBox("Bas-médium (LOW MID)");
		ui_interface->declare(&fVslider4, "0", "");
		ui_interface->declare(&fVslider4, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider4, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider5, "1", "");
		ui_interface->declare(&fVslider5, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider5, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox4, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox4);
		ui_interface->declare(&fHbargraph5, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph5, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph4, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph4, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "2", "");
		ui_interface->openHorizontalBox("Haut-médium (HIGH MID)");
		ui_interface->declare(&fVslider2, "0", "");
		ui_interface->declare(&fVslider2, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider2, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider3, "1", "");
		ui_interface->declare(&fVslider3, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider3, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox3, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox3);
		ui_interface->declare(&fHbargraph3, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph3, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph2, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph2, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "3", "");
		ui_interface->openHorizontalBox("Aigus (HIGH)");
		ui_interface->declare(&fVslider0, "0", "");
		ui_interface->declare(&fVslider0, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider0, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider1, "1", "");
		ui_interface->declare(&fVslider1, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider1, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox1, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox1);
		ui_interface->declare(&fCheckbox2, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox2);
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
		ui_interface->declare(&fVslider14, "0", "");
		ui_interface->declare(&fVslider14, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider14, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider15, "1", "");
		ui_interface->declare(&fVslider15, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider15, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox13, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox13);
		ui_interface->declare(&fCheckbox14, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox14);
		ui_interface->declare(&fHbargraph15, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph15, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph14, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph14, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "1", "");
		ui_interface->openHorizontalBox("Bas-médium (LOW MID)");
		ui_interface->declare(&fVslider12, "0", "");
		ui_interface->declare(&fVslider12, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider12, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider13, "1", "");
		ui_interface->declare(&fVslider13, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider13, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox12, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox12);
		ui_interface->declare(&fHbargraph13, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph13, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph12, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph12, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "2", "");
		ui_interface->openHorizontalBox("Haut-médium (HIGH MID)");
		ui_interface->declare(&fVslider10, "0", "");
		ui_interface->declare(&fVslider10, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider10, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider11, "1", "");
		ui_interface->declare(&fVslider11, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider11, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox11, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox11);
		ui_interface->declare(&fHbargraph11, "5", "");
		ui_interface->addHorizontalBargraph("Hz", &fHbargraph11, FAUSTFLOAT(2e+01), FAUSTFLOAT(2e+04));
		ui_interface->declare(&fHbargraph10, "6", "");
		ui_interface->addHorizontalBargraph("dB", &fHbargraph10, FAUSTFLOAT(-3e+01), FAUSTFLOAT(3e+01));
		ui_interface->closeBox();
		ui_interface->declare(0, "3", "");
		ui_interface->openHorizontalBox("Aigus (HIGH)");
		ui_interface->declare(&fVslider8, "0", "");
		ui_interface->declare(&fVslider8, "style", "knob");
		ui_interface->addVerticalSlider("Gain (crans)", &fVslider8, FAUSTFLOAT(0.0), FAUSTFLOAT(-5.0), FAUSTFLOAT(5.0), FAUSTFLOAT(0.1));
		ui_interface->declare(&fVslider9, "1", "");
		ui_interface->declare(&fVslider9, "style", "knob");
		ui_interface->addVerticalSlider("Fréq. (crans)", &fVslider9, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.1));
		ui_interface->declare(&fCheckbox9, "2", "");
		ui_interface->addCheckButton("Q élevé", &fCheckbox9);
		ui_interface->declare(&fCheckbox10, "3", "");
		ui_interface->addCheckButton("Plateau (SHELF)", &fCheckbox10);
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
		double fSlow3 = static_cast<double>(fCheckbox2);
		int iSlow4 = static_cast<int>(fSlow2 * (1.0 - fSlow3));
		double fSlow5 = ((iSlow4) ? 47.0 : 14.985507246376812);
		double fSlow6 = 1.0 / fSlow5;
		double fSlow7 = static_cast<double>(fVslider0);
		double fSlow8 = 5.0 - fSlow7;
		double fSlow9 = ((iSlow4) ? 2.5657894736842106 : 7.5);
		double fSlow10 = fSlow9 + 2e+01;
		double fSlow11 = fSlow9 * ((fSlow5 + 2e+01) / fSlow5 + 1.0);
		double fSlow12 = fSlow10 / fSlow11;
		double fSlow13 = 78.43137254901961 * fSlow12;
		double fSlow14 = 7.843137254901961 * fSlow12;
		double fSlow15 = static_cast<double>(fVslider1);
		double fSlow16 = static_cast<double>(fCheckbox3);
		int iSlow17 = static_cast<int>(fSlow16);
		double fSlow18 = ((iSlow17) ? 43.0 : 15.402985074626866);
		double fSlow19 = 1.0 / fSlow18;
		double fSlow20 = static_cast<double>(fVslider2);
		double fSlow21 = 5.0 - fSlow20;
		double fSlow22 = ((iSlow17) ? 2.2099999999999995 : 5.1);
		double fSlow23 = fSlow22 + 2e+01;
		double fSlow24 = fSlow22 * ((fSlow18 + 2e+01) / fSlow18 + 1.0);
		double fSlow25 = fSlow23 / fSlow24;
		double fSlow26 = 78.43137254901961 * fSlow25;
		double fSlow27 = 7.843137254901961 * fSlow25;
		double fSlow28 = static_cast<double>(fVslider3);
		double fSlow29 = static_cast<double>(fCheckbox4);
		int iSlow30 = static_cast<int>(fSlow29);
		double fSlow31 = ((iSlow30) ? 43.0 : 15.402985074626866);
		double fSlow32 = 1.0 / fSlow31;
		double fSlow33 = static_cast<double>(fVslider4);
		double fSlow34 = 5.0 - fSlow33;
		double fSlow35 = ((iSlow30) ? 2.2099999999999995 : 5.1);
		double fSlow36 = fSlow35 + 2e+01;
		double fSlow37 = fSlow35 * ((fSlow31 + 2e+01) / fSlow31 + 1.0);
		double fSlow38 = fSlow36 / fSlow37;
		double fSlow39 = 78.43137254901961 * fSlow38;
		double fSlow40 = 7.843137254901961 * fSlow38;
		double fSlow41 = static_cast<double>(fVslider5);
		double fSlow42 = static_cast<double>(fCheckbox5);
		double fSlow43 = static_cast<double>(fCheckbox6);
		int iSlow44 = static_cast<int>(fSlow42 * (1.0 - fSlow43));
		double fSlow45 = ((iSlow44) ? 47.0 : 14.985507246376812);
		double fSlow46 = 1.0 / fSlow45;
		double fSlow47 = static_cast<double>(fVslider6);
		double fSlow48 = 5.0 - fSlow47;
		double fSlow49 = ((iSlow44) ? 0.6428571428571429 : 1.8);
		double fSlow50 = fSlow49 + 2e+01;
		double fSlow51 = fSlow49 * ((fSlow45 + 2e+01) / fSlow45 + 1.0);
		double fSlow52 = fSlow50 / fSlow51;
		double fSlow53 = 78.43137254901961 * fSlow52;
		double fSlow54 = 7.843137254901961 * fSlow52;
		double fSlow55 = static_cast<double>(fVslider7);
		int iSlow56 = fSlow3 > 0.0;
		double fSlow57 = fSlow11 / fSlow10;
		double fSlow58 = ((iSlow56) ? fSlow57 : 1.0);
		double fSlow59 = static_cast<double>(((iSlow56) ? 0 : 1));
		double fSlow60 = ((static_cast<int>(fSlow3)) ? 1.0 : fSlow57);
		double fSlow61 = 7.843137254901961 / fSlow5;
		double fSlow62 = 78.43137254901961 / fSlow5;
		double fSlow63 = fSlow24 / fSlow23;
		double fSlow64 = 7.843137254901961 / fSlow18;
		double fSlow65 = 78.43137254901961 / fSlow18;
		double fSlow66 = fSlow37 / fSlow36;
		double fSlow67 = 7.843137254901961 / fSlow31;
		double fSlow68 = 78.43137254901961 / fSlow31;
		int iSlow69 = static_cast<int>(fSlow43);
		double fSlow70 = ((iSlow69) ? 2e+01 / fSlow45 : 0.0);
		double fSlow71 = 0.3921568627450981 * fSlow70;
		int iSlow72 = fSlow43 > 0.0;
		double fSlow73 = fSlow51 / fSlow50;
		double fSlow74 = ((iSlow72) ? fSlow73 : 1.0);
		double fSlow75 = static_cast<double>(((iSlow72) ? 0 : 1));
		double fSlow76 = ((iSlow69) ? 0.28623017109203125 : 3.4936917942115584 * fSlow73);
		double fSlow77 = ((iSlow69) ? 0.0 : 69.87383588423117 / fSlow45);
		double fSlow78 = 0.3921568627450981 * fSlow77;
		double fSlow79 = 3.9215686274509807 * fSlow77;
		double fSlow80 = 3.9215686274509807 * fSlow70;
		int iSlow81 = static_cast<int>(static_cast<double>(fCheckbox7));
		int iSlow82 = static_cast<int>(((iSlow81) ? fSlow0 : static_cast<double>(fCheckbox8)));
		double fSlow83 = ((iSlow81) ? fSlow3 : static_cast<double>(fCheckbox10));
		int iSlow84 = static_cast<int>(((iSlow81) ? fSlow2 : static_cast<double>(fCheckbox9)) * (1.0 - fSlow83));
		double fSlow85 = ((iSlow84) ? 47.0 : 14.985507246376812);
		double fSlow86 = 1.0 / fSlow85;
		double fSlow87 = ((iSlow81) ? fSlow7 : static_cast<double>(fVslider8));
		double fSlow88 = 5.0 - fSlow87;
		double fSlow89 = ((iSlow84) ? 2.5657894736842106 : 7.5);
		double fSlow90 = fSlow89 + 2e+01;
		double fSlow91 = fSlow89 * ((fSlow85 + 2e+01) / fSlow85 + 1.0);
		double fSlow92 = fSlow90 / fSlow91;
		double fSlow93 = 78.43137254901961 * fSlow92;
		double fSlow94 = 7.843137254901961 * fSlow92;
		double fSlow95 = ((iSlow81) ? fSlow15 : static_cast<double>(fVslider9));
		int iSlow96 = static_cast<int>(((iSlow81) ? fSlow16 : static_cast<double>(fCheckbox11)));
		double fSlow97 = ((iSlow96) ? 43.0 : 15.402985074626866);
		double fSlow98 = 1.0 / fSlow97;
		double fSlow99 = ((iSlow81) ? fSlow20 : static_cast<double>(fVslider10));
		double fSlow100 = 5.0 - fSlow99;
		double fSlow101 = ((iSlow96) ? 2.2099999999999995 : 5.1);
		double fSlow102 = fSlow101 + 2e+01;
		double fSlow103 = fSlow101 * ((fSlow97 + 2e+01) / fSlow97 + 1.0);
		double fSlow104 = fSlow102 / fSlow103;
		double fSlow105 = 78.43137254901961 * fSlow104;
		double fSlow106 = 7.843137254901961 * fSlow104;
		double fSlow107 = ((iSlow81) ? fSlow28 : static_cast<double>(fVslider11));
		int iSlow108 = static_cast<int>(((iSlow81) ? fSlow29 : static_cast<double>(fCheckbox12)));
		double fSlow109 = ((iSlow108) ? 43.0 : 15.402985074626866);
		double fSlow110 = 1.0 / fSlow109;
		double fSlow111 = ((iSlow81) ? fSlow33 : static_cast<double>(fVslider12));
		double fSlow112 = 5.0 - fSlow111;
		double fSlow113 = ((iSlow108) ? 2.2099999999999995 : 5.1);
		double fSlow114 = fSlow113 + 2e+01;
		double fSlow115 = fSlow113 * ((fSlow109 + 2e+01) / fSlow109 + 1.0);
		double fSlow116 = fSlow114 / fSlow115;
		double fSlow117 = 78.43137254901961 * fSlow116;
		double fSlow118 = 7.843137254901961 * fSlow116;
		double fSlow119 = ((iSlow81) ? fSlow41 : static_cast<double>(fVslider13));
		double fSlow120 = ((iSlow81) ? fSlow43 : static_cast<double>(fCheckbox14));
		int iSlow121 = static_cast<int>(((iSlow81) ? fSlow42 : static_cast<double>(fCheckbox13)) * (1.0 - fSlow120));
		double fSlow122 = ((iSlow121) ? 47.0 : 14.985507246376812);
		double fSlow123 = 1.0 / fSlow122;
		double fSlow124 = ((iSlow81) ? fSlow47 : static_cast<double>(fVslider14));
		double fSlow125 = 5.0 - fSlow124;
		double fSlow126 = ((iSlow121) ? 0.6428571428571429 : 1.8);
		double fSlow127 = fSlow126 + 2e+01;
		double fSlow128 = fSlow126 * ((fSlow122 + 2e+01) / fSlow122 + 1.0);
		double fSlow129 = fSlow127 / fSlow128;
		double fSlow130 = 78.43137254901961 * fSlow129;
		double fSlow131 = 7.843137254901961 * fSlow129;
		double fSlow132 = ((iSlow81) ? fSlow55 : static_cast<double>(fVslider15));
		int iSlow133 = fSlow83 > 0.0;
		double fSlow134 = fSlow91 / fSlow90;
		double fSlow135 = ((iSlow133) ? fSlow134 : 1.0);
		double fSlow136 = static_cast<double>(((iSlow133) ? 0 : 1));
		double fSlow137 = ((static_cast<int>(fSlow83)) ? 1.0 : fSlow134);
		double fSlow138 = 7.843137254901961 / fSlow85;
		double fSlow139 = 78.43137254901961 / fSlow85;
		double fSlow140 = fSlow103 / fSlow102;
		double fSlow141 = 7.843137254901961 / fSlow97;
		double fSlow142 = 78.43137254901961 / fSlow97;
		double fSlow143 = fSlow115 / fSlow114;
		double fSlow144 = 7.843137254901961 / fSlow109;
		double fSlow145 = 78.43137254901961 / fSlow109;
		int iSlow146 = static_cast<int>(fSlow120);
		double fSlow147 = ((iSlow146) ? 2e+01 / fSlow122 : 0.0);
		double fSlow148 = 0.3921568627450981 * fSlow147;
		int iSlow149 = fSlow120 > 0.0;
		double fSlow150 = fSlow128 / fSlow127;
		double fSlow151 = ((iSlow149) ? fSlow150 : 1.0);
		double fSlow152 = static_cast<double>(((iSlow149) ? 0 : 1));
		double fSlow153 = ((iSlow146) ? 0.28623017109203125 : 3.4936917942115584 * fSlow150);
		double fSlow154 = ((iSlow146) ? 0.0 : 69.87383588423117 / fSlow122);
		double fSlow155 = 0.3921568627450981 * fSlow154;
		double fSlow156 = 3.9215686274509807 * fSlow154;
		double fSlow157 = 3.9215686274509807 * fSlow147;
		for (int i0 = 0; i0 < count; i0 = faust_wrap_add(i0, 1)) {
			fVec0[0] = fSlow7;
			fRec0[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec0[1] - fSlow7) + fRec0[1]);
			double fTemp0 = fSlow8 - fRec0[0];
			double fTemp1 = 1.0 - 0.1 * fTemp0;
			fHbargraph0 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow6 * fTemp1 * (fSlow13 + fTemp0)) / (1.0 + fSlow6 * fTemp0 * (fSlow14 + fTemp1))));
			fVec1[0] = fSlow15;
			fRec1[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec1[1] - fSlow15) + fRec1[1]);
			double fTemp2 = 0.5 * (fSlow15 + fRec1[0]);
			int iTemp3 = std::min<int>(static_cast<int>(fTemp2), 4);
			double fTemp4 = static_cast<double>(iTemp3);
			int iTemp5 = faust_wrap_add(1, iTemp3);
			double fTemp6 = std::exp(std::log(static_cast<double>(((iTemp3 >= 3) ? ((0) ? 16000 : ((iTemp3 >= 4) ? 8100 : 5600)) : ((iTemp3 >= 2) ? 2800 : ((iTemp3 >= 1) ? 1500 : 1000))))) * (1.0 - fTemp2 + fTemp4) + (fTemp2 - fTemp4) * std::log(static_cast<double>(((iTemp5 >= 3) ? ((iTemp5 >= 5) ? 16000 : ((iTemp5 >= 4) ? 8100 : 5600)) : ((iTemp5 >= 2) ? 2800 : ((iTemp5 >= 1) ? 1500 : 1000))))));
			fHbargraph1 = static_cast<FAUSTFLOAT>(fTemp6);
			fVec2[0] = fSlow20;
			fRec2[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec2[1] - fSlow20) + fRec2[1]);
			double fTemp7 = fSlow21 - fRec2[0];
			double fTemp8 = 1.0 - 0.1 * fTemp7;
			fHbargraph2 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow19 * fTemp8 * (fSlow26 + fTemp7)) / (1.0 + fSlow19 * fTemp7 * (fSlow27 + fTemp8))));
			fVec3[0] = fSlow28;
			fRec3[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec3[1] - fSlow28) + fRec3[1]);
			double fTemp9 = 0.5 * (fSlow28 + fRec3[0]);
			int iTemp10 = std::min<int>(static_cast<int>(fTemp9), 4);
			double fTemp11 = static_cast<double>(iTemp10);
			int iTemp12 = faust_wrap_add(1, iTemp10);
			double fTemp13 = std::exp(std::log(static_cast<double>(((iTemp10 >= 3) ? ((0) ? 7500 : ((iTemp10 >= 4) ? 3600 : 2000)) : ((iTemp10 >= 2) ? 1000 : ((iTemp10 >= 1) ? 640 : 530))))) * (1.0 - fTemp9 + fTemp11) + (fTemp9 - fTemp11) * std::log(static_cast<double>(((iTemp12 >= 3) ? ((iTemp12 >= 5) ? 7500 : ((iTemp12 >= 4) ? 3600 : 2000)) : ((iTemp12 >= 2) ? 1000 : ((iTemp12 >= 1) ? 640 : 530))))));
			fHbargraph3 = static_cast<FAUSTFLOAT>(fTemp13);
			fVec4[0] = fSlow33;
			fRec4[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec4[1] - fSlow33) + fRec4[1]);
			double fTemp14 = fSlow34 - fRec4[0];
			double fTemp15 = 1.0 - 0.1 * fTemp14;
			fHbargraph4 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow32 * fTemp15 * (fSlow39 + fTemp14)) / (1.0 + fSlow32 * fTemp14 * (fSlow40 + fTemp15))));
			fVec5[0] = fSlow41;
			fRec5[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec5[1] - fSlow41) + fRec5[1]);
			double fTemp16 = 0.5 * (fSlow41 + fRec5[0]);
			int iTemp17 = std::min<int>(static_cast<int>(fTemp16), 4);
			double fTemp18 = static_cast<double>(iTemp17);
			int iTemp19 = faust_wrap_add(1, iTemp17);
			double fTemp20 = std::exp(std::log(static_cast<double>(((iTemp17 >= 3) ? ((0) ? 2300 : ((iTemp17 >= 4) ? 1200 : 630)) : ((iTemp17 >= 2) ? 320 : ((iTemp17 >= 1) ? 210 : 160))))) * (1.0 - fTemp16 + fTemp18) + (fTemp16 - fTemp18) * std::log(static_cast<double>(((iTemp19 >= 3) ? ((iTemp19 >= 5) ? 2300 : ((iTemp19 >= 4) ? 1200 : 630)) : ((iTemp19 >= 2) ? 320 : ((iTemp19 >= 1) ? 210 : 160))))));
			fHbargraph5 = static_cast<FAUSTFLOAT>(fTemp20);
			fVec6[0] = fSlow47;
			fRec6[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec6[1] - fSlow47) + fRec6[1]);
			double fTemp21 = fSlow48 - fRec6[0];
			double fTemp22 = 1.0 - 0.1 * fTemp21;
			fHbargraph6 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow46 * fTemp22 * (fSlow53 + fTemp21)) / (1.0 + fSlow46 * fTemp21 * (fSlow54 + fTemp22))));
			fVec7[0] = fSlow55;
			fRec7[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec7[1] - fSlow55) + fRec7[1]);
			double fTemp23 = 0.5 * (fSlow55 + fRec7[0]);
			int iTemp24 = std::min<int>(static_cast<int>(fTemp23), 4);
			double fTemp25 = static_cast<double>(iTemp24);
			int iTemp26 = faust_wrap_add(1, iTemp24);
			double fTemp27 = std::exp(std::log(static_cast<double>(((iTemp24 >= 3) ? ((0) ? 470 : ((iTemp24 >= 4) ? 270 : 160)) : ((iTemp24 >= 2) ? 66 : ((iTemp24 >= 1) ? 47 : 30))))) * (1.0 - fTemp23 + fTemp25) + (fTemp23 - fTemp25) * std::log(static_cast<double>(((iTemp26 >= 3) ? ((iTemp26 >= 5) ? 470 : ((iTemp26 >= 4) ? 270 : 160)) : ((iTemp26 >= 2) ? 66 : ((iTemp26 >= 1) ? 47 : 30))))));
			fHbargraph7 = static_cast<FAUSTFLOAT>(fTemp27);
			double fTemp28 = static_cast<double>(input0[i0]);
			double fTemp29 = 1.0 + fSlow6 * fTemp0 * fTemp1;
			double fTemp30 = std::tan(fConst2 * std::min<double>(fTemp6, fConst3));
			double fTemp31 = fSlow59 / FaustCalrec_faustpower2_f(fTemp30);
			double fTemp32 = fTemp29 * (fSlow58 + fTemp31);
			double fTemp33 = fSlow60 * fTemp29;
			double fTemp34 = (fTemp33 + fSlow61 * fTemp0) / fTemp30;
			double fTemp35 = 2.0 * fRec11[1] * fTemp29 * (fSlow58 - fTemp31);
			double fTemp36 = fTemp34 + fTemp32;
			fRec11[0] = fTemp28 - (fRec11[2] * (fTemp32 - fTemp34) + fTemp35) / fTemp36;
			double fTemp37 = (fTemp33 + fSlow62 * fTemp1) / fTemp30;
			double fTemp38 = fSlow19 * fTemp7 * fTemp8;
			double fTemp39 = 1.0 + fTemp38;
			double fTemp40 = std::tan(fConst2 * std::min<double>(fTemp13, fConst3));
			double fTemp41 = fTemp39 / fTemp40;
			double fTemp42 = fSlow63 * fTemp39;
			double fTemp43 = fTemp42 + fSlow64 * fTemp7;
			double fTemp44 = 2.0 * fRec10[1] * fTemp39 * (1.0 - 1.0 / FaustCalrec_faustpower2_f(fTemp40));
			double fTemp45 = 1.0 + fTemp38 + (fTemp41 + fTemp43) / fTemp40;
			fRec10[0] = (fTemp35 + fRec11[0] * (fTemp32 + fTemp37) + fRec11[2] * (fTemp32 - fTemp37)) / fTemp36 - (fRec10[2] * (1.0 + fTemp38 + (fTemp41 - fTemp43) / fTemp40) + fTemp44) / fTemp45;
			double fTemp46 = fTemp42 + fSlow65 * fTemp8;
			double fTemp47 = fSlow32 * fTemp14 * fTemp15;
			double fTemp48 = 1.0 + fTemp47;
			double fTemp49 = std::tan(fConst2 * std::min<double>(fTemp20, fConst3));
			double fTemp50 = fTemp48 / fTemp49;
			double fTemp51 = fSlow66 * fTemp48;
			double fTemp52 = fTemp51 + fSlow67 * fTemp14;
			double fTemp53 = 2.0 * fRec9[1] * fTemp48 * (1.0 - 1.0 / FaustCalrec_faustpower2_f(fTemp49));
			double fTemp54 = 1.0 + fTemp47 + (fTemp50 + fTemp52) / fTemp49;
			fRec9[0] = (fTemp44 + fRec10[0] * (1.0 + fTemp38 + (fTemp41 + fTemp46) / fTemp40) + fRec10[2] * (1.0 + fTemp38 + (fTemp41 - fTemp46) / fTemp40)) / fTemp45 - (fRec9[2] * (1.0 + fTemp47 + (fTemp50 - fTemp52) / fTemp49) + fTemp53) / fTemp54;
			double fTemp55 = fTemp51 + fSlow68 * fTemp15;
			double fTemp56 = fSlow71 * fTemp21;
			double fTemp57 = 1.0 + fSlow46 * fTemp21 * fTemp22;
			double fTemp58 = std::tan(fConst2 * std::min<double>(fTemp27, fConst3));
			double fTemp59 = FaustCalrec_faustpower2_f(fTemp58);
			double fTemp60 = fTemp57 * (fSlow74 + fSlow75 / fTemp59);
			double fTemp61 = fSlow76 * fTemp57;
			double fTemp62 = (fTemp61 + fSlow78 * fTemp21) / fTemp58;
			double fTemp63 = fSlow74 * fTemp57;
			double fTemp64 = fSlow75 * (fTemp57 / fTemp59);
			double fTemp65 = fTemp60 + fTemp56 + fTemp62;
			fRec8[0] = (fTemp53 + fRec9[0] * (1.0 + fTemp47 + (fTemp50 + fTemp55) / fTemp49) + fRec9[2] * (1.0 + fTemp47 + (fTemp50 - fTemp55) / fTemp49)) / fTemp54 - (fRec8[2] * (fTemp56 + fTemp60 - fTemp62) + 2.0 * fRec8[1] * (fTemp63 + fTemp56 - fTemp64)) / fTemp65;
			double fTemp66 = (fTemp61 + fSlow79 * fTemp22) / fTemp58;
			double fTemp67 = fSlow80 * fTemp22;
			double fTemp68 = fTemp60 + fTemp67;
			output0[i0] = static_cast<FAUSTFLOAT>(((iSlow1) ? fTemp28 : (fRec8[0] * (fTemp66 + fTemp68) - 2.0 * fRec8[1] * (fTemp64 - (fTemp63 + fTemp67)) + fRec8[2] * (fTemp68 - fTemp66)) / fTemp65));
			fVec8[0] = fSlow87;
			fRec12[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec8[1] - fSlow87) + fRec12[1]);
			double fTemp69 = fSlow88 - fRec12[0];
			double fTemp70 = 1.0 - 0.1 * fTemp69;
			fHbargraph8 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow86 * fTemp70 * (fSlow93 + fTemp69)) / (1.0 + fSlow86 * fTemp69 * (fSlow94 + fTemp70))));
			fVec9[0] = fSlow95;
			fRec13[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec9[1] - fSlow95) + fRec13[1]);
			double fTemp71 = 0.5 * (fSlow95 + fRec13[0]);
			int iTemp72 = std::min<int>(static_cast<int>(fTemp71), 4);
			double fTemp73 = static_cast<double>(iTemp72);
			int iTemp74 = faust_wrap_add(1, iTemp72);
			double fTemp75 = std::exp(std::log(static_cast<double>(((iTemp72 >= 3) ? ((0) ? 16000 : ((iTemp72 >= 4) ? 8100 : 5600)) : ((iTemp72 >= 2) ? 2800 : ((iTemp72 >= 1) ? 1500 : 1000))))) * (1.0 - fTemp71 + fTemp73) + (fTemp71 - fTemp73) * std::log(static_cast<double>(((iTemp74 >= 3) ? ((iTemp74 >= 5) ? 16000 : ((iTemp74 >= 4) ? 8100 : 5600)) : ((iTemp74 >= 2) ? 2800 : ((iTemp74 >= 1) ? 1500 : 1000))))));
			fHbargraph9 = static_cast<FAUSTFLOAT>(fTemp75);
			fVec10[0] = fSlow99;
			fRec14[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec10[1] - fSlow99) + fRec14[1]);
			double fTemp76 = fSlow100 - fRec14[0];
			double fTemp77 = 1.0 - 0.1 * fTemp76;
			fHbargraph10 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow98 * fTemp77 * (fSlow105 + fTemp76)) / (1.0 + fSlow98 * fTemp76 * (fSlow106 + fTemp77))));
			fVec11[0] = fSlow107;
			fRec15[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec11[1] - fSlow107) + fRec15[1]);
			double fTemp78 = 0.5 * (fSlow107 + fRec15[0]);
			int iTemp79 = std::min<int>(static_cast<int>(fTemp78), 4);
			double fTemp80 = static_cast<double>(iTemp79);
			int iTemp81 = faust_wrap_add(1, iTemp79);
			double fTemp82 = std::exp(std::log(static_cast<double>(((iTemp79 >= 3) ? ((0) ? 7500 : ((iTemp79 >= 4) ? 3600 : 2000)) : ((iTemp79 >= 2) ? 1000 : ((iTemp79 >= 1) ? 640 : 530))))) * (1.0 - fTemp78 + fTemp80) + (fTemp78 - fTemp80) * std::log(static_cast<double>(((iTemp81 >= 3) ? ((iTemp81 >= 5) ? 7500 : ((iTemp81 >= 4) ? 3600 : 2000)) : ((iTemp81 >= 2) ? 1000 : ((iTemp81 >= 1) ? 640 : 530))))));
			fHbargraph11 = static_cast<FAUSTFLOAT>(fTemp82);
			fVec12[0] = fSlow111;
			fRec16[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec12[1] - fSlow111) + fRec16[1]);
			double fTemp83 = fSlow112 - fRec16[0];
			double fTemp84 = 1.0 - 0.1 * fTemp83;
			fHbargraph12 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow110 * fTemp84 * (fSlow117 + fTemp83)) / (1.0 + fSlow110 * fTemp83 * (fSlow118 + fTemp84))));
			fVec13[0] = fSlow119;
			fRec17[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec13[1] - fSlow119) + fRec17[1]);
			double fTemp85 = 0.5 * (fSlow119 + fRec17[0]);
			int iTemp86 = std::min<int>(static_cast<int>(fTemp85), 4);
			double fTemp87 = static_cast<double>(iTemp86);
			int iTemp88 = faust_wrap_add(1, iTemp86);
			double fTemp89 = std::exp(std::log(static_cast<double>(((iTemp86 >= 3) ? ((0) ? 2300 : ((iTemp86 >= 4) ? 1200 : 630)) : ((iTemp86 >= 2) ? 320 : ((iTemp86 >= 1) ? 210 : 160))))) * (1.0 - fTemp85 + fTemp87) + (fTemp85 - fTemp87) * std::log(static_cast<double>(((iTemp88 >= 3) ? ((iTemp88 >= 5) ? 2300 : ((iTemp88 >= 4) ? 1200 : 630)) : ((iTemp88 >= 2) ? 320 : ((iTemp88 >= 1) ? 210 : 160))))));
			fHbargraph13 = static_cast<FAUSTFLOAT>(fTemp89);
			fVec14[0] = fSlow124;
			fRec18[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec14[1] - fSlow124) + fRec18[1]);
			double fTemp90 = fSlow125 - fRec18[0];
			double fTemp91 = 1.0 - 0.1 * fTemp90;
			fHbargraph14 = static_cast<FAUSTFLOAT>(2e+01 * std::log10((1.0 + fSlow123 * fTemp91 * (fSlow130 + fTemp90)) / (1.0 + fSlow123 * fTemp90 * (fSlow131 + fTemp91))));
			fVec15[0] = fSlow132;
			fRec19[0] = fConst1 * (std::min<double>(1.7976931348623157e+308, fVec15[1] - fSlow132) + fRec19[1]);
			double fTemp92 = 0.5 * (fSlow132 + fRec19[0]);
			int iTemp93 = std::min<int>(static_cast<int>(fTemp92), 4);
			double fTemp94 = static_cast<double>(iTemp93);
			int iTemp95 = faust_wrap_add(1, iTemp93);
			double fTemp96 = std::exp(std::log(static_cast<double>(((iTemp93 >= 3) ? ((0) ? 470 : ((iTemp93 >= 4) ? 270 : 160)) : ((iTemp93 >= 2) ? 66 : ((iTemp93 >= 1) ? 47 : 30))))) * (1.0 - fTemp92 + fTemp94) + (fTemp92 - fTemp94) * std::log(static_cast<double>(((iTemp95 >= 3) ? ((iTemp95 >= 5) ? 470 : ((iTemp95 >= 4) ? 270 : 160)) : ((iTemp95 >= 2) ? 66 : ((iTemp95 >= 1) ? 47 : 30))))));
			fHbargraph15 = static_cast<FAUSTFLOAT>(fTemp96);
			double fTemp97 = static_cast<double>(input1[i0]);
			double fTemp98 = 1.0 + fSlow86 * fTemp69 * fTemp70;
			double fTemp99 = std::tan(fConst2 * std::min<double>(fTemp75, fConst3));
			double fTemp100 = fSlow136 / FaustCalrec_faustpower2_f(fTemp99);
			double fTemp101 = fTemp98 * (fSlow135 + fTemp100);
			double fTemp102 = fSlow137 * fTemp98;
			double fTemp103 = (fTemp102 + fSlow138 * fTemp69) / fTemp99;
			double fTemp104 = 2.0 * fRec23[1] * fTemp98 * (fSlow135 - fTemp100);
			double fTemp105 = fTemp103 + fTemp101;
			fRec23[0] = fTemp97 - (fRec23[2] * (fTemp101 - fTemp103) + fTemp104) / fTemp105;
			double fTemp106 = (fTemp102 + fSlow139 * fTemp70) / fTemp99;
			double fTemp107 = fSlow98 * fTemp76 * fTemp77;
			double fTemp108 = 1.0 + fTemp107;
			double fTemp109 = std::tan(fConst2 * std::min<double>(fTemp82, fConst3));
			double fTemp110 = fTemp108 / fTemp109;
			double fTemp111 = fSlow140 * fTemp108;
			double fTemp112 = fTemp111 + fSlow141 * fTemp76;
			double fTemp113 = 2.0 * fRec22[1] * fTemp108 * (1.0 - 1.0 / FaustCalrec_faustpower2_f(fTemp109));
			double fTemp114 = 1.0 + fTemp107 + (fTemp110 + fTemp112) / fTemp109;
			fRec22[0] = (fTemp104 + fRec23[0] * (fTemp101 + fTemp106) + fRec23[2] * (fTemp101 - fTemp106)) / fTemp105 - (fRec22[2] * (1.0 + fTemp107 + (fTemp110 - fTemp112) / fTemp109) + fTemp113) / fTemp114;
			double fTemp115 = fTemp111 + fSlow142 * fTemp77;
			double fTemp116 = fSlow110 * fTemp83 * fTemp84;
			double fTemp117 = 1.0 + fTemp116;
			double fTemp118 = std::tan(fConst2 * std::min<double>(fTemp89, fConst3));
			double fTemp119 = fTemp117 / fTemp118;
			double fTemp120 = fSlow143 * fTemp117;
			double fTemp121 = fTemp120 + fSlow144 * fTemp83;
			double fTemp122 = 2.0 * fRec21[1] * fTemp117 * (1.0 - 1.0 / FaustCalrec_faustpower2_f(fTemp118));
			double fTemp123 = 1.0 + fTemp116 + (fTemp119 + fTemp121) / fTemp118;
			fRec21[0] = (fTemp113 + fRec22[0] * (1.0 + fTemp107 + (fTemp110 + fTemp115) / fTemp109) + fRec22[2] * (1.0 + fTemp107 + (fTemp110 - fTemp115) / fTemp109)) / fTemp114 - (fRec21[2] * (1.0 + fTemp116 + (fTemp119 - fTemp121) / fTemp118) + fTemp122) / fTemp123;
			double fTemp124 = fTemp120 + fSlow145 * fTemp84;
			double fTemp125 = fSlow148 * fTemp90;
			double fTemp126 = 1.0 + fSlow123 * fTemp90 * fTemp91;
			double fTemp127 = std::tan(fConst2 * std::min<double>(fTemp96, fConst3));
			double fTemp128 = FaustCalrec_faustpower2_f(fTemp127);
			double fTemp129 = fTemp126 * (fSlow151 + fSlow152 / fTemp128);
			double fTemp130 = fSlow153 * fTemp126;
			double fTemp131 = (fTemp130 + fSlow155 * fTemp90) / fTemp127;
			double fTemp132 = fSlow151 * fTemp126;
			double fTemp133 = fSlow152 * (fTemp126 / fTemp128);
			double fTemp134 = fTemp129 + fTemp125 + fTemp131;
			fRec20[0] = (fTemp122 + fRec21[0] * (1.0 + fTemp116 + (fTemp119 + fTemp124) / fTemp118) + fRec21[2] * (1.0 + fTemp116 + (fTemp119 - fTemp124) / fTemp118)) / fTemp123 - (fRec20[2] * (fTemp125 + fTemp129 - fTemp131) + 2.0 * fRec20[1] * (fTemp132 + fTemp125 - fTemp133)) / fTemp134;
			double fTemp135 = (fTemp130 + fSlow156 * fTemp91) / fTemp127;
			double fTemp136 = fSlow157 * fTemp91;
			double fTemp137 = fTemp129 + fTemp136;
			output1[i0] = static_cast<FAUSTFLOAT>(((iSlow82) ? fTemp97 : (fRec20[0] * (fTemp135 + fTemp137) - 2.0 * fRec20[1] * (fTemp133 - (fTemp132 + fTemp136)) + fRec20[2] * (fTemp137 - fTemp135)) / fTemp134));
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
			fRec11[2] = fRec11[1];
			fRec11[1] = fRec11[0];
			fRec10[2] = fRec10[1];
			fRec10[1] = fRec10[0];
			fRec9[2] = fRec9[1];
			fRec9[1] = fRec9[0];
			fRec8[2] = fRec8[1];
			fRec8[1] = fRec8[0];
			fVec8[1] = fVec8[0];
			fRec12[1] = fRec12[0];
			fVec9[1] = fVec9[0];
			fRec13[1] = fRec13[0];
			fVec10[1] = fVec10[0];
			fRec14[1] = fRec14[0];
			fVec11[1] = fVec11[0];
			fRec15[1] = fRec15[0];
			fVec12[1] = fVec12[0];
			fRec16[1] = fRec16[0];
			fVec13[1] = fVec13[0];
			fRec17[1] = fRec17[0];
			fVec14[1] = fVec14[0];
			fRec18[1] = fRec18[0];
			fVec15[1] = fVec15[0];
			fRec19[1] = fRec19[0];
			fRec23[2] = fRec23[1];
			fRec23[1] = fRec23[0];
			fRec22[2] = fRec22[1];
			fRec22[1] = fRec22[0];
			fRec21[2] = fRec21[1];
			fRec21[1] = fRec21[0];
			fRec20[2] = fRec20[1];
			fRec20[1] = fRec20[0];
		}
	}

};

#endif
