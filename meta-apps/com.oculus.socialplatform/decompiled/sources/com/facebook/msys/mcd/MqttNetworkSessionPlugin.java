package com.facebook.msys.mcd;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mci.AuthData;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1QT;
import kotlin.C1hA;
import kotlin.InterfaceC07851hc;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MqttNetworkSessionPlugin implements InterfaceC07851hc {

    @GuardedBy("MqttNetworkSessionPlugin.class")
    public static MqttNetworkSessionPlugin sInstance;

    @Nullable
    public volatile C1hA mMqttClientCallbacks;

    @DoNotStrip
    public final NativeHolder mNativeHolder = initNativeHolder();

    @DoNotStrip
    private native NativeHolder initNativeHolder();

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttConnected();

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttConnectedAggressive();

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttConnecting();

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttDisconnected();

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttPubAck(int i);

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttPubAckTimeout(int i);

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttPubError(int i, String str, int i2);

    /* JADX INFO: Access modifiers changed from: private */
    @DoNotStrip
    public native void onMqttPublishReceived(String str, byte[] bArr);

    @DoNotStrip
    private native void registerNative(NetworkSession networkSession, AuthData authData, NotificationCenter notificationCenter, Mailbox mailbox, String str, boolean z);

    @DoNotStrip
    private native void unregisterNative(NetworkSession networkSession, AuthData authData);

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

    public void register(C1hA c1hA, NetworkSession networkSession, AuthData authData, NotificationCenter notificationCenter, Mailbox mailbox, String str, boolean z) {
        this.mMqttClientCallbacks = c1hA;
        registerNative(networkSession, authData, notificationCenter, mailbox, "5594548900664161", true);
    }

    static {
        C1QT.A00();
    }

    @DoNotStrip
    public static void onCancelPublish(int i) {
        get();
    }

    @DoNotStrip
    public static int onGetConnectionState() {
        return get().mMqttClientCallbacks.onGetConnectionState();
    }

    @DoNotStrip
    public static int onPublish(String str, int i, byte[] bArr) {
        return get().mMqttClientCallbacks.onPublish(str, i, bArr);
    }

    @DoNotStrip
    public static void subscribeToTopic(String str) {
        get();
    }

    @DoNotStrip
    public static void unsubscribeFromTopic(String str) {
        get();
    }

    public void unregister(NetworkSession networkSession, AuthData authData) {
        unregisterNative(networkSession, authData);
    }
}
