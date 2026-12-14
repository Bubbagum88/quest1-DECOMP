package com.facebook.assistant.oacr.trims;

import X.AbstractC06750hg;
import X.C02940Rv;
import X.C09100oc;
import X.C0LX;
import X.C0R7;
import X.C0S9;
import com.facebook.assistant.oacr.ComponentsSet;
import com.facebook.assistant.oacr.config.OacrTrimSpec;

/* loaded from: classes2.dex */
public final class OculusSdkWithOnDeviceDictationTrim extends AbstractC06750hg {
    public static final C09100oc Companion = new Object() { // from class: X.0oc
    };
    public static final String LIBRARY_NAME = "oacr_oculus_sdk_with_ondevice_dictation_trim_jni";
    public static final OacrTrimSpec _spec;

    public static final native void loadNative(ComponentsSet componentsSet);

    @Override // X.AbstractC06750hg
    public void load(ComponentsSet componentsSet) {
        C02940Rv.A07(componentsSet, 0);
        C0LX.A0H("OculusSdkWithOnDeviceDictationTrim", "Starting to load trim");
        C0R7.A05(LIBRARY_NAME);
        loadNative(componentsSet);
        C0LX.A0H("OculusSdkWithOnDeviceDictationTrim", "Finished loading trim");
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0oc] */
    static {
        Object[] objArr = new Object[8];
        objArr[0] = "oculus_sdk_with_ondevice_dictation";
        objArr[1] = false;
        objArr[2] = true;
        objArr[3] = true;
        objArr[4] = "ondevice";
        objArr[5] = false;
        Object[] A1a = C0S9.A1a(true, objArr, 6, 8);
        OacrTrimSpec oacrTrimSpec = new OacrTrimSpec();
        oacrTrimSpec.A02("com.facebook.assistant.oacr.config.OacrTrimSpec", A1a);
        _spec = oacrTrimSpec;
    }

    @Override // X.AbstractC06750hg
    public OacrTrimSpec getSpec() {
        OacrTrimSpec oacrTrimSpec = _spec;
        C02940Rv.A04(oacrTrimSpec);
        return oacrTrimSpec;
    }
}
