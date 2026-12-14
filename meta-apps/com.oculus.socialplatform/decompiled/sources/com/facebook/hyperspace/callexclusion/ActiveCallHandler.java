package com.facebook.hyperspace.callexclusion;

/* loaded from: classes2.dex */
public interface ActiveCallHandler {
    String getActiveCallPackageName();

    void terminateCall() throws UnsupportedOperationException;
}
