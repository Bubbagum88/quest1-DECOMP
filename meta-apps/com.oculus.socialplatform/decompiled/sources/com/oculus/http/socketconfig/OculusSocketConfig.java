package com.oculus.http.socketconfig;

import kotlin.AnonymousClass001;
import kotlin.AnonymousClass202;

/* loaded from: classes2.dex */
public class OculusSocketConfig implements AnonymousClass202 {
    public static final int CONNECT_TIMEOUT_MILLIS = 15000;
    public static final int READ_TIMEOUT_MILLIS = 15000;

    public int getConnectTimeoutMillis() {
        return 15000;
    }

    public int getSocketTimeoutMillis() {
        return 15000;
    }

    public int getReadBufferSize() {
        throw AnonymousClass001.A0N("Undefined");
    }
}
