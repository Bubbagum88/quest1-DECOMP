package com.oculus.deviceconfigclient;

import android.content.Context;

/* loaded from: classes.dex */
public final class DeviceConfigHolder {
    private static DeviceConfigClient sDeviceConfigClient;
    private static int sStatus$460f9569 = Status.Unsubscribed$460f9569;

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class Status {
        public static final int Unsubscribed$460f9569 = 1;
        public static final int Subscribing$460f9569 = 2;
        public static final int SubscribedSuccessfully$460f9569 = 3;
        public static final int SubscribeFailed$460f9569 = 4;
        private static final /* synthetic */ int[] $VALUES$5e56cd6e = {Unsubscribed$460f9569, Subscribing$460f9569, SubscribedSuccessfully$460f9569, SubscribeFailed$460f9569};

        public static int[] values$3f3a0d1() {
            return (int[]) $VALUES$5e56cd6e.clone();
        }
    }

    @Deprecated
    public static DeviceConfigClient getInstance(Context context) {
        return getInstanceWithDefaultSubscribe(context);
    }

    public static synchronized DeviceConfigClient getInstanceWithDefaultSubscribe(Context context) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = new DeviceConfigClient(context);
                sStatus$460f9569 = Status.Subscribing$460f9569;
                sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected final void onSuccess() {
                        int unused = DeviceConfigHolder.sStatus$460f9569 = Status.SubscribedSuccessfully$460f9569;
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected final void onFailure$552c4e01() {
                        int unused = DeviceConfigHolder.sStatus$460f9569 = Status.SubscribeFailed$460f9569;
                    }
                });
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }
}
