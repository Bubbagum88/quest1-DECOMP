package com.facebook.assistant.oacr.trims;

import X.AbstractC06750hg;
import X.C02940Rv;
import X.C09070oZ;
import X.C0LX;
import X.C0R7;
import com.facebook.assistant.oacr.ComponentsSet;
import com.facebook.assistant.oacr.config.OacrTrimSpec;

/* loaded from: classes2.dex */
public final class DictationOnlyTrim extends AbstractC06750hg {
    public static final String LIBRARY_NAME = "oacr_dictation_only_trim_jni";
    public static final C09070oZ Companion = new Object() { // from class: X.0oZ
    };
    public static final OacrTrimSpec _spec = AbstractC06750hg.A00("dictation_only");

    public static final native void loadNative(ComponentsSet componentsSet);

    @Override // X.AbstractC06750hg
    public void load(ComponentsSet componentsSet) {
        C02940Rv.A07(componentsSet, 0);
        C0LX.A0H("DictationOnlyTrim", "loading DictationOnlyTrim");
        C0R7.A05(LIBRARY_NAME);
        loadNative(componentsSet);
    }

    @Override // X.AbstractC06750hg
    public OacrTrimSpec getSpec() {
        OacrTrimSpec oacrTrimSpec = _spec;
        C02940Rv.A04(oacrTrimSpec);
        return oacrTrimSpec;
    }
}
