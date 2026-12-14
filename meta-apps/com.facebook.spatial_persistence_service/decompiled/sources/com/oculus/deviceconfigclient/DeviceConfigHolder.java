package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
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
        SubscribedSuccefully,
        SubscribeFailed
    }

    public static synchronized DeviceConfigClient getInstance(Context context) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = new DeviceConfigClient(context);
                sStatus = Status.Subscribing;
                sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected void onSuccess() {
                        Status unused = DeviceConfigHolder.sStatus = Status.SubscribedSuccefully;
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

    public static synchronized DeviceConfigClient getInstance(Context context, final DeviceConfigCallback callback) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient == null) {
                sDeviceConfigClient = new DeviceConfigClient(context);
                sStatus = Status.Subscribing;
                sDeviceConfigClient.subscribe(new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.2
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    protected void onSuccess() {
                        Status unused = DeviceConfigHolder.sStatus = Status.SubscribedSuccefully;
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

    public static synchronized Status getStatus() {
        Status status;
        synchronized (DeviceConfigHolder.class) {
            status = sStatus;
        }
        return status;
    }

    public static synchronized void releaseInstance() {
        synchronized (DeviceConfigHolder.class) {
            if (sDeviceConfigClient != null) {
                sDeviceConfigClient.shutdown();
                sDeviceConfigClient = null;
            } else {
                BLog.w(TAG, "No instance already acquired.");
            }
            sStatus = Status.Unsubscribed;
        }
    }
}
