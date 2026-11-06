package com.facebook.realtime.requeststream.streameventhandler;

import X.C50422bD;

/* loaded from: classes.dex */
public interface StreamEventHandler {
    public static final C50422bD Companion = C50422bD.A00;

    void onAmendFailure(String str, byte[] bArr, int i, String str2);

    void onData(byte[] bArr);

    void onFlowStatus(int i);

    void onLog(String str);

    void onTermination(int i, String str, boolean z);

    void onTermination(int i, String str, boolean z, int i2);
}
