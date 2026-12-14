package com.facebook.assistant.oacr;

/* loaded from: classes2.dex */
public interface ReadinessStatusCallback {
    void onFailure(String str);

    void onOnDeviceReady();

    void onPassThroughReady();
}
