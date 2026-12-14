package com.facebook.assistant.ecosystems.voicesdk;

import X.C02910Rs;
import X.C0S9;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public final class VoiceSDKRequestParameters {
    public final HybridData mHybridData;

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(String str, String str2);

    public final native int getBits();

    public final native String getContextMap();

    public final native int getSampleRate();

    public final native String getSessionID();

    public final native void setBits(int i);

    public final native void setContextMap(String str);

    public final native void setSampleRate(int i);

    public final native void setSessionID(String str);

    public /* synthetic */ VoiceSDKRequestParameters(String str, String str2, int i, C02910Rs c02910Rs) {
        this(str, (i & 2) != 0 ? OacrConstants.AUTO_SPEECH_DOMAIN : str2);
    }

    public VoiceSDKRequestParameters(String str, String str2) {
        C0S9.A1B(str, str2);
        this.mHybridData = initHybrid(str, str2);
    }
}
