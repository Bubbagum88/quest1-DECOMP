package com.oculus.deviceconfigclient;

import android.content.Context;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class DeviceConfigHolder {
    public static final String TAG = "DeviceConfigHolder";

    @Nullable
    public static DeviceConfigClient sDeviceConfigClient;
    public static Status sStatus = Status.Unsubscribed;

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigHolder$2, reason: invalid class name */
    public class AnonymousClass2 extends DeviceConfigCallback {
        public final /* synthetic */ DeviceConfigCallback val$callback;

        public AnonymousClass2(DeviceConfigCallback deviceConfigCallback) {
            this.val$callback = deviceConfigCallback;
        }
    }

    public enum Status {
        Unsubscribed,
        Subscribing,
        SubscribedSuccessfully,
        SubscribeFailed
    }

    public static synchronized DeviceConfigClient A00(Context context) {
        if (sDeviceConfigClient == null) {
            DeviceConfigClient deviceConfigClient = new DeviceConfigClient(context);
            sDeviceConfigClient = deviceConfigClient;
            sStatus = Status.Subscribing;
            deviceConfigClient.A0F(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
            });
        }
        return sDeviceConfigClient;
    }

    public static synchronized DeviceConfigClient A01(Context context, DeviceConfigCallback deviceConfigCallback) {
        if (sDeviceConfigClient == null) {
            DeviceConfigClient deviceConfigClient = new DeviceConfigClient(context);
            sDeviceConfigClient = deviceConfigClient;
            sStatus = Status.Subscribing;
            deviceConfigClient.A0F(new AnonymousClass2(deviceConfigCallback));
        }
        return sDeviceConfigClient;
    }
}
