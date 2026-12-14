package com.facebook.assistant.oacr.trims;

import X.AbstractC06750hg;
import X.C02940Rv;
import X.C09090ob;
import X.C0LX;
import X.C0R7;
import X.C0S9;
import com.facebook.assistant.oacr.ComponentsSet;
import com.facebook.assistant.oacr.config.OacrTrimSpec;

/* loaded from: classes2.dex */
public final class OculusSdkTrim extends AbstractC06750hg {
    public static final C09090ob Companion = new Object() { // from class: X.0ob
    };
    public static final String LIBRARY_NAME = "oacr_oculus_sdk_trim_jni";
    public static final OacrTrimSpec _spec;

    public static final native void loadNative(ComponentsSet componentsSet);

    @Override // X.AbstractC06750hg
    public void load(ComponentsSet componentsSet) {
        C02940Rv.A07(componentsSet, 0);
        C0LX.A0H("OculusSdkTrim", "Starting to load trim");
        C0R7.A05(LIBRARY_NAME);
        loadNative(componentsSet);
        C0LX.A0H("OculusSdkTrim", "Finished loading trim");
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0ob] */
    static {
        Boolean A0Q = C0S9.A0Q();
        Object[] objArr = new Object[8];
        System.arraycopy(new Object[]{"oculus_sdk", false, A0Q, false, "ondevice", false, A0Q, false}, 0, objArr, 0, 8);
        OacrTrimSpec oacrTrimSpec = new OacrTrimSpec();
        oacrTrimSpec.A02("com.facebook.assistant.oacr.config.OacrTrimSpec", objArr);
        _spec = oacrTrimSpec;
    }

    @Override // X.AbstractC06750hg
    public OacrTrimSpec getSpec() {
        OacrTrimSpec oacrTrimSpec = _spec;
        C02940Rv.A04(oacrTrimSpec);
        return oacrTrimSpec;
    }
}
