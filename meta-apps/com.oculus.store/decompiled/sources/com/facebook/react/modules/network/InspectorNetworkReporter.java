package com.facebook.react.modules.network;

import X.AbstractC30771dn;
import X.C12060fs;
import X.C1L8;
import X.C38801sK;
import java.util.Map;

/* loaded from: classes.dex */
public final class InspectorNetworkReporter {
    public static final InspectorNetworkReporter INSTANCE = new InspectorNetworkReporter();

    static {
        C38801sK.loadLibrary("react_devsupportjni");
    }

    public static final native boolean isDebuggingEnabled();

    public static final void maybeStoreResponseBody(String str, String str2, boolean z) {
        C12060fs.A0T(str, str2);
        if (isDebuggingEnabled()) {
            maybeStoreResponseBodyImpl(str, str2, z);
        }
    }

    public static final native void maybeStoreResponseBodyImpl(String str, String str2, boolean z);

    public static final void maybeStoreResponseBodyIncremental(String str, String str2) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        if (isDebuggingEnabled()) {
            maybeStoreResponseBodyIncrementalImpl(str, str2);
        }
    }

    public static final native void maybeStoreResponseBodyIncrementalImpl(String str, String str2);

    public static final native void reportConnectionTiming(String str, Map<String, String> map);

    public static final void reportDataReceived(String str, String str2) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        if (isDebuggingEnabled()) {
            reportDataReceivedImpl(str, str2.getBytes(AbstractC30771dn.A05).length);
        }
    }

    public static final native void reportDataReceivedImpl(String str, int i);

    public static final native void reportRequestFailed(String str, boolean z);

    public static final native void reportRequestStart(String str, String str2, String str3, Map<String, String> map, String str4, long j);

    public static final native void reportResponseEnd(String str, long j);

    public static final native void reportResponseStart(String str, String str2, int i, Map<String, String> map, long j);

    public static final native void reportWebSocketClosed(String str);

    public static final native void reportWebSocketCreated(String str, String str2);

    public static final native void reportWebSocketHandshakeResponseReceived(String str, int i, Map<String, String> map);

    public static final void reportWebSocketMessageReceived(String str, C1L8 c1l8) {
        boolean zA0d = C12060fs.A0d(str, c1l8);
        if (isDebuggingEnabled()) {
            reportWebSocketMessageReceivedImpl(str, c1l8.A01(), zA0d);
        }
    }

    public static final native void reportWebSocketMessageReceivedImpl(String str, String str2, boolean z);

    public static final void reportWebSocketMessageSent(String str, C1L8 c1l8) {
        boolean zA0d = C12060fs.A0d(str, c1l8);
        if (isDebuggingEnabled()) {
            reportWebSocketMessageSentImpl(str, c1l8.A01(), zA0d);
        }
    }

    public static final native void reportWebSocketMessageSentImpl(String str, String str2, boolean z);

    public static final native void reportWebSocketWillSendHandshakeRequest(String str, Map<String, String> map);

    public static final void reportWebSocketMessageReceived(String str, String str2) {
        boolean zA0c = C12060fs.A0c(str, str2);
        if (isDebuggingEnabled()) {
            reportWebSocketMessageReceivedImpl(str, str2, zA0c);
        }
    }

    public static final void reportWebSocketMessageSent(String str, String str2) {
        boolean zA0c = C12060fs.A0c(str, str2);
        if (isDebuggingEnabled()) {
            reportWebSocketMessageSentImpl(str, str2, zA0c);
        }
    }
}
