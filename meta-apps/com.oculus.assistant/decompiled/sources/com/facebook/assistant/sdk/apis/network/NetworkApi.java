package com.facebook.assistant.sdk.apis.network;

import X.C02940Rv;
import X.C0R7;
import X.InterfaceC09960qI;
import com.facebook.assistant.oacr.Oacr;
import com.facebook.assistant.sdk.AssistantClient;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class NetworkApi {
    public static final boolean init = C0R7.A05("network_api_jni");

    public static final native void handleInterDeviceNetworkEventNative(Oacr oacr, ByteBuffer byteBuffer);

    public static final void setInterDeviceNetworkStatus(InterfaceC09960qI interfaceC09960qI, boolean z) {
        C02940Rv.A07(interfaceC09960qI, 0);
        setInterDeviceNetworkStatusNative(((AssistantClient) interfaceC09960qI).A04, z);
    }

    public static final native void setInterDeviceNetworkStatusNative(Oacr oacr, boolean z);

    public static final void setNetworkStatus(InterfaceC09960qI interfaceC09960qI, int i) {
        C02940Rv.A07(interfaceC09960qI, 0);
        setNetworkStatusNative(((AssistantClient) interfaceC09960qI).A04, i);
    }

    public static final native void setNetworkStatusNative(Oacr oacr, int i);

    public static final void handleInterDeviceNetworkEvent(InterfaceC09960qI interfaceC09960qI, ByteBuffer byteBuffer) {
        C02940Rv.A08(interfaceC09960qI, byteBuffer);
        handleInterDeviceNetworkEventNative(((AssistantClient) interfaceC09960qI).A04, byteBuffer);
    }
}
