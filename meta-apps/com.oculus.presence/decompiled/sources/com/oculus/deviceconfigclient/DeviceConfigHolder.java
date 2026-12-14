package com.oculus.deviceconfigclient;

import android.content.Context;

/* loaded from: classes2.dex */
public class DeviceConfigHolder {
    public static final String TAG = "DeviceConfigHolder";
    public static DeviceConfigClient sDeviceConfigClient;
    public static Status sStatus = Status.Unsubscribed;

    /* renamed from: com.oculus.deviceconfigclient.DeviceConfigHolder$2, reason: invalid class name */
    public class AnonymousClass2 extends DeviceConfigCallback {
        public final /* synthetic */ DeviceConfigCallback val$callback;
    }

    public enum Status {
        Unsubscribed,
        Subscribing,
        SubscribedSuccessfully,
        SubscribeFailed
    }

    public static synchronized DeviceConfigClient A00(Context context) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                DeviceConfigClient deviceConfigClient2 = new DeviceConfigClient(context);
                sDeviceConfigClient = deviceConfigClient2;
                sStatus = Status.Subscribing;
                deviceConfigClient2.A0H(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
                });
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }
}
