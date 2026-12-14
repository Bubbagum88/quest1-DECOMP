package com.facebook.assistant.ecosystems.voicesdk;

import X.C02940Rv;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public final class VoiceSDKParameters {
    public final HybridData mHybridData;

    public VoiceSDKParameters(String str) {
        C02940Rv.A07(str, 1);
        this.mHybridData = initHybrid(str);
    }

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(String str);

    public final native double getActiveVolumeThreshold();

    public final native int getMaxBeginningSilenceMS();

    public final native int getMaxDurationMS();

    public final native int getMaxEndingSilenceMS();

    public final native void setActiveVolumeThreshold(double d);

    public final native void setContext(String str);

    public final native void setHost(String str);

    public final native void setMaxBeginningSilenceMS(int i);

    public final native void setMaxDurationMS(int i);

    public final native void setMaxEndingSilenceMS(int i);

    public final native void setParameter(String str, String str2);

    public final native void setWitAPIVersion(String str);
}
