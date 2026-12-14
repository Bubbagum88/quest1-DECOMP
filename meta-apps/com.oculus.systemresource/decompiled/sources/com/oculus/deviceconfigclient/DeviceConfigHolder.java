package com.oculus.deviceconfigclient;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class DeviceConfigHolder {

    @Nullable
    private static DeviceConfigClient sDeviceConfigClient;

    static /* synthetic */ int access$002$4476079f(int i) {
        return i;
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class Status {
        public static final int Unsubscribed$460f9569 = 1;
        public static final int Subscribing$460f9569 = 2;
        public static final int SubscribedSuccessfully$460f9569 = 3;
        public static final int SubscribeFailed$460f9569 = 4;
        private static final /* synthetic */ int[] $VALUES$5e56cd6e = {Unsubscribed$460f9569, Subscribing$460f9569, SubscribedSuccessfully$460f9569, SubscribeFailed$460f9569};

        private Status(String str, int i) {
        }

        public static int[] values$3f3a0d1() {
            return (int[]) $VALUES$5e56cd6e.clone();
        }
    }

    static {
        int i = Status.Unsubscribed$460f9569;
    }

    public static synchronized DeviceConfigClient getInstanceWithCustomSubscribe(Context context, final DeviceConfigCallback deviceConfigCallback) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = new DeviceConfigClient(context);
                int i = Status.Subscribing$460f9569;
                sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.2
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected final void onSuccess() {
                        DeviceConfigHolder.access$002$4476079f(Status.SubscribedSuccessfully$460f9569);
                        DeviceConfigCallback.this.onSuccess();
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected final void onFailure(String str) {
                        DeviceConfigHolder.access$002$4476079f(Status.SubscribeFailed$460f9569);
                        DeviceConfigCallback.this.onFailure(str);
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected final DeviceConfigCallback.ParamChangedResult onParamChanged(String str, Object obj, Object obj2) {
                        return DeviceConfigCallback.this.onParamChanged(str, obj, obj2);
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected final void onPrefetched(String[] strArr) {
                        DeviceConfigCallback.this.onPrefetched(strArr);
                    }
                });
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }
}
