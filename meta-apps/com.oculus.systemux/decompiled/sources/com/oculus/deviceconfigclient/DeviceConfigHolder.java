package com.oculus.deviceconfigclient;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.debug.log.BLog;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import java.util.Objects;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DeviceConfigHolder {
    private static final String TAG = "DeviceConfigHolder";

    @Nullable
    private static DeviceConfigClient sDeviceConfigClient;
    private static Status sStatus = Status.Unsubscribed;

    public enum Status {
        Unsubscribed,
        Subscribing,
        SubscribedSuccessfully,
        SubscribeFailed
    }

    @VisibleForTesting
    protected static Status getStatus() {
        return sStatus;
    }

    @Deprecated
    public static DeviceConfigClient getInstance(Context context) {
        return getInstanceWithDefaultSubscribe(context);
    }

    public static synchronized DeviceConfigClient getInstanceWithDefaultSubscribe(Context context) {
        if (sDeviceConfigClient == null) {
            sDeviceConfigClient = new DeviceConfigClient(context);
            sStatus = Status.Subscribing;
            sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected void onSuccess() {
                    Status unused = DeviceConfigHolder.sStatus = Status.SubscribedSuccessfully;
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected void onFailure(String str) {
                    Status unused = DeviceConfigHolder.sStatus = Status.SubscribeFailed;
                }
            });
        }
        return sDeviceConfigClient;
    }

    @Deprecated
    public static DeviceConfigClient getInstance(Context context, DeviceConfigCallback deviceConfigCallback) {
        return getInstanceWithCustomSubscribe(context, deviceConfigCallback);
    }

    public static synchronized DeviceConfigClient getInstanceWithCustomSubscribe(Context context, final DeviceConfigCallback deviceConfigCallback) {
        if (sDeviceConfigClient == null) {
            sDeviceConfigClient = new DeviceConfigClient(context);
            sStatus = Status.Subscribing;
            sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.2
                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected void onSuccess() {
                    Status unused = DeviceConfigHolder.sStatus = Status.SubscribedSuccessfully;
                    deviceConfigCallback.onSuccess();
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected void onFailure(String str) {
                    Status unused = DeviceConfigHolder.sStatus = Status.SubscribeFailed;
                    deviceConfigCallback.onFailure(str);
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected DeviceConfigCallback.ParamChangedResult onParamChanged(String str, Object obj, Object obj2) {
                    return deviceConfigCallback.onParamChanged(str, obj, obj2);
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected void onPrefetched(String[] strArr) {
                    deviceConfigCallback.onPrefetched(strArr);
                }
            });
        }
        return sDeviceConfigClient;
    }

    public static synchronized DeviceConfigClient getInstanceWithoutAutoSubscribe(Context context) {
        if (sDeviceConfigClient == null) {
            sDeviceConfigClient = new DeviceConfigClient(context);
        }
        return sDeviceConfigClient;
    }

    public static synchronized DeviceConfigClient getInitializedInstance() {
        return (DeviceConfigClient) Objects.requireNonNull(sDeviceConfigClient, "Called before initializing DeviceConfig");
    }

    public static synchronized void releaseInstance() {
        if (sDeviceConfigClient == null) {
            BLog.w(TAG, "No instance acquired or already released");
            return;
        }
        sDeviceConfigClient.shutdown();
        sDeviceConfigClient = null;
        sStatus = Status.Unsubscribed;
    }
}
