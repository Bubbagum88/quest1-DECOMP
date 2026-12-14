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
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = new DeviceConfigClient(context);
                sStatus = Status.Subscribing;
                sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected void onSuccess() {
                        Status unused = DeviceConfigHolder.sStatus = Status.SubscribedSuccessfully;
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected void onFailure(String error) {
                        Status unused = DeviceConfigHolder.sStatus = Status.SubscribeFailed;
                    }
                });
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }

    @Deprecated
    public static DeviceConfigClient getInstance(Context context, DeviceConfigCallback callback) {
        return getInstanceWithCustomSubscribe(context, callback);
    }

    public static synchronized DeviceConfigClient getInstanceWithCustomSubscribe(Context context, final DeviceConfigCallback callback) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = new DeviceConfigClient(context);
                sStatus = Status.Subscribing;
                sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.2
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected void onSuccess() {
                        Status unused = DeviceConfigHolder.sStatus = Status.SubscribedSuccessfully;
                        DeviceConfigCallback.this.onSuccess();
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected void onFailure(String error) {
                        Status unused = DeviceConfigHolder.sStatus = Status.SubscribeFailed;
                        DeviceConfigCallback.this.onFailure(error);
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected DeviceConfigCallback.ParamChangedResult onParamChanged(String paramName, Object previousValue, Object newValue) {
                        return DeviceConfigCallback.this.onParamChanged(paramName, previousValue, newValue);
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected void onPrefetched(String[] paramNamesPrefetched) {
                        DeviceConfigCallback.this.onPrefetched(paramNamesPrefetched);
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
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = new DeviceConfigClient(context);
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }

    public static synchronized DeviceConfigClient getInitializedInstance() {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            deviceConfigClient = (DeviceConfigClient) Objects.requireNonNull(sDeviceConfigClient, "Called before initializing DeviceConfig");
        }
        return deviceConfigClient;
    }

    public static synchronized void releaseInstance() {
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                BLog.w(TAG, "No instance acquired or already released");
                return;
            }
            sDeviceConfigClient.shutdown();
            sDeviceConfigClient = null;
            sStatus = Status.Unsubscribed;
        }
    }
}
