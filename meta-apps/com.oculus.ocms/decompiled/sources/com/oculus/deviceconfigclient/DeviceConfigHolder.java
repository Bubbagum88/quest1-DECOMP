package com.oculus.deviceconfigclient;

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
    }

    public enum Status {
        Unsubscribed,
        Subscribing,
        SubscribedSuccessfully,
        SubscribeFailed
    }
}
