package com.oculus.deviceconfigclient;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.fbauth.FBAuthManager$$ExternalSyntheticBackport0;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import javax.annotation.Nullable;
import kotlin.C0P1;

/* loaded from: classes.dex */
public class DeviceConfigHolder {
    public static final String TAG = "DeviceConfigHolder";

    @Nullable
    public static DeviceConfigClient sDeviceConfigClient;
    public static Status sStatus = Status.Unsubscribed;

    public enum Status {
        Unsubscribed,
        Subscribing,
        SubscribedSuccessfully,
        SubscribeFailed
    }

    public static synchronized DeviceConfigClient getInitializedInstance() {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            deviceConfigClient = sDeviceConfigClient;
            FBAuthManager$$ExternalSyntheticBackport0.m(deviceConfigClient, "Called before initializing DeviceConfig");
        }
        return deviceConfigClient;
    }

    public static synchronized DeviceConfigClient getInstanceWithCustomSubscribe(Context context, final DeviceConfigCallback deviceConfigCallback) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                DeviceConfigClient deviceConfigClient2 = new DeviceConfigClient(context);
                sDeviceConfigClient = deviceConfigClient2;
                sStatus = Status.Subscribing;
                deviceConfigClient2.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.2
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onFailure(String str) {
                        DeviceConfigHolder.sStatus = Status.SubscribeFailed;
                        DeviceConfigCallback.this.onFailure(str);
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public DeviceConfigCallback.ParamChangedResult onParamChanged(String str, Object obj, Object obj2) {
                        return DeviceConfigCallback.this.onParamChanged(str, obj, obj2);
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onPrefetched(String[] strArr) {
                        DeviceConfigCallback.this.onPrefetched(strArr);
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onSuccess() {
                        DeviceConfigHolder.sStatus = Status.SubscribedSuccessfully;
                        DeviceConfigCallback.this.onSuccess();
                    }
                });
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }

    public static synchronized DeviceConfigClient getInstanceWithDefaultSubscribe(Context context) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                DeviceConfigClient deviceConfigClient2 = new DeviceConfigClient(context);
                sDeviceConfigClient = deviceConfigClient2;
                sStatus = Status.Subscribing;
                deviceConfigClient2.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onFailure(String str) {
                        DeviceConfigHolder.sStatus = Status.SubscribeFailed;
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onSuccess() {
                        DeviceConfigHolder.sStatus = Status.SubscribedSuccessfully;
                    }
                });
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }

    public static synchronized DeviceConfigClient getInstanceWithoutAutoSubscribe(Context context) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            deviceConfigClient = sDeviceConfigClient;
            if (deviceConfigClient == null) {
                deviceConfigClient = new DeviceConfigClient(context);
                sDeviceConfigClient = deviceConfigClient;
            }
        }
        return deviceConfigClient;
    }

    public static synchronized void releaseInstance() {
        synchronized (DeviceConfigHolder.class) {
            DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
            if (deviceConfigClient == null) {
                C0P1.A02(TAG, "No instance acquired or already released");
            } else {
                deviceConfigClient.shutdown();
                sDeviceConfigClient = null;
                sStatus = Status.Unsubscribed;
            }
        }
    }

    @Deprecated
    public static DeviceConfigClient getInstance(Context context) {
        return getInstanceWithDefaultSubscribe(context);
    }

    @VisibleForTesting
    public static Status getStatus() {
        return sStatus;
    }

    @Deprecated
    public static DeviceConfigClient getInstance(Context context, DeviceConfigCallback deviceConfigCallback) {
        return getInstanceWithCustomSubscribe(context, deviceConfigCallback);
    }
}
