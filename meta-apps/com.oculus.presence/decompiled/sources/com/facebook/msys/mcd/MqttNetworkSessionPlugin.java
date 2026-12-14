package com.facebook.msys.mcd;

import X.AnonymousClass002;
import X.C0SO;
import X.C0SP;
import X.C0Sd;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mcd.MqttNetworkSessionPlugin;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class MqttNetworkSessionPlugin {
    public static MqttNetworkSessionPlugin sInstance;
    public volatile C0SP mMqttClientCallbacks;
    public final NativeHolder mNativeHolder = initNativeHolder();

    private native NativeHolder initNativeHolder();

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttConnected();

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttConnectedAggressive();

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttConnecting();

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttDisconnected();

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttPubAck(int i);

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttPubAckTimeout(int i);

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttPubError(int i, String str, int i2);

    /* JADX INFO: Access modifiers changed from: private */
    public native void onMqttPublishReceived(String str, byte[] bArr);

    private native void registerNative(NetworkSession networkSession, AuthData authData, NotificationCenter notificationCenter, Mailbox mailbox, String str, boolean z);

    private native void unregisterNative(NetworkSession networkSession, AuthData authData);

    public void register(C0SP c0sp, NetworkSession networkSession, AuthData authData, NotificationCenter notificationCenter, Mailbox mailbox, String str, boolean z) {
        if (networkSession == null || authData == null || notificationCenter == null || mailbox == null || str == null || c0sp == null) {
            throw null;
        }
        this.mMqttClientCallbacks = null;
        registerNative(networkSession, authData, notificationCenter, mailbox, str, z);
    }

    public static synchronized MqttNetworkSessionPlugin get() {
        MqttNetworkSessionPlugin mqttNetworkSessionPlugin;
        synchronized (MqttNetworkSessionPlugin.class) {
            mqttNetworkSessionPlugin = sInstance;
            if (mqttNetworkSessionPlugin == null) {
                mqttNetworkSessionPlugin = new MqttNetworkSessionPlugin();
                sInstance = mqttNetworkSessionPlugin;
            }
        }
        return mqttNetworkSessionPlugin;
    }

    public static synchronized void setInstance(MqttNetworkSessionPlugin mqttNetworkSessionPlugin) {
        synchronized (MqttNetworkSessionPlugin.class) {
            sInstance = mqttNetworkSessionPlugin;
        }
    }

    public void mqttConnected() {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fu
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$3";

            {
                super("onMqttConnected");
            }

            @Override // java.lang.Runnable
            public final void run() {
                MqttNetworkSessionPlugin.this.onMqttConnected();
            }
        });
    }

    public void mqttConnectedAggressive() {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0ft
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$4";

            {
                super("onMqttConnectedAggressive");
            }

            @Override // java.lang.Runnable
            public final void run() {
                MqttNetworkSessionPlugin.this.onMqttConnectedAggressive();
            }
        });
    }

    public void mqttConnecting() {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fv
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$2";

            {
                super("onMqttConnecting");
            }

            @Override // java.lang.Runnable
            public final void run() {
                MqttNetworkSessionPlugin.this.onMqttConnecting();
            }
        });
    }

    public void mqttDisconnected() {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fs
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$5";

            {
                super("onMqttDisconnected");
            }

            @Override // java.lang.Runnable
            public final void run() {
                MqttNetworkSessionPlugin.this.onMqttDisconnected();
            }
        });
    }

    public void mqttPubAck(final int i) {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fr
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$6";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("onMqttPubAck");
            }

            @Override // java.lang.Runnable
            public final void run() {
                MqttNetworkSessionPlugin.this.onMqttPubAck(i);
            }
        });
    }

    public void mqttPubAckTimeout(final int i) {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fq
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$7";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("onMqttPubAckTimeout");
            }

            @Override // java.lang.Runnable
            public final void run() {
                MqttNetworkSessionPlugin.this.onMqttPubAckTimeout(i);
            }
        });
    }

    public void mqttPubError(final int i, final String str) {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fp
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$8";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("onMqttPubError");
            }

            /* JADX WARN: Removed duplicated region for block: B:15:0x0102  */
            /* JADX WARN: Removed duplicated region for block: B:34:0x0134  */
            /* JADX WARN: Removed duplicated region for block: B:35:0x0137  */
            /* JADX WARN: Removed duplicated region for block: B:36:0x013a  */
            /* JADX WARN: Removed duplicated region for block: B:37:0x013d  */
            /* JADX WARN: Removed duplicated region for block: B:38:0x0140  */
            /* JADX WARN: Removed duplicated region for block: B:39:0x0143  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 608
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C00580fp.run():void");
            }
        });
    }

    public void mqttPublishReceived(final String str, final byte[] bArr) {
        AnonymousClass002.A1A(new C0SO() { // from class: X.0fw
            public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$1";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("onMqttPublishReceived");
            }

            @Override // java.lang.Runnable
            public final void run() {
                MqttNetworkSessionPlugin.this.onMqttPublishReceived(str, bArr);
            }
        });
    }

    public void unregister(NetworkSession networkSession, AuthData authData) {
        if (networkSession == null || authData == null) {
            throw null;
        }
        unregisterNative(networkSession, authData);
    }

    static {
        C0Sd.A00();
    }

    public static void onCancelPublish(int i) {
        get();
        throw null;
    }

    public static int onGetConnectionState() {
        get();
        throw null;
    }

    public static int onPublish(String str, int i, byte[] bArr) {
        get();
        throw null;
    }

    public static void subscribeToTopic(String str) {
        get();
        throw null;
    }

    public static void unsubscribeFromTopic(String str) {
        get();
        throw null;
    }
}
