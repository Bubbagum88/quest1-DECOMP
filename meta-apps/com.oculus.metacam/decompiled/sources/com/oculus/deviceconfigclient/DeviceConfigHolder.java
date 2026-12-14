package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import java.util.Objects;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DeviceConfigHolder {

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
            deviceConfigClient = (DeviceConfigClient) Objects.requireNonNull(sDeviceConfigClient, "Called before initializing DeviceConfig");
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
                DeviceConfigCallback deviceConfigCallback2 = new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.2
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
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onSuccess() {
                        DeviceConfigHolder.sStatus = Status.SubscribedSuccessfully;
                        DeviceConfigCallback.this.onSuccess();
                    }
                };
                if (DeviceConfigClientBase.sDebugLogs) {
                    BLog.d("DeviceConfigClient", "Subscribe() called");
                }
                if (deviceConfigClient2.mSubscribeCalled) {
                    BLog.w("DeviceConfigClient", "Subscribe() already called");
                } else {
                    deviceConfigClient2.mSubscribeCalled = true;
                    try {
                        deviceConfigClient2.mCallback = deviceConfigCallback2;
                        MobileConfigServiceSubscribeCallback subscribeCallback = new DeviceConfigClientBase.SubscribeCallback(deviceConfigCallback2, System.currentTimeMillis());
                        MobileConfigBaseClient mobileConfigBaseClient = deviceConfigClient2.mMobileConfigClient;
                        if (mobileConfigBaseClient != null) {
                            mobileConfigBaseClient.mServiceAPIPicker = new DeviceConfigClientBase.APIPicker();
                            ScheduledExecutorService createThreadExecutor = deviceConfigClient2.createThreadExecutor("Subscribe");
                            deviceConfigClient2.mSubscribeExecutor = createThreadExecutor;
                            createThreadExecutor.schedule(new DeviceConfigClientBase.SubscribeRunnable(subscribeCallback), deviceConfigClient2.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                            mobileConfigBaseClient.subscribe(subscribeCallback, null, deviceConfigClient2.mSessionInfo);
                        }
                    } catch (Exception e) {
                        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(deviceConfigClient2.mContext, DeviceConfigTelemetryLogger.sLoggingRateError);
                        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
                        deviceConfigClientEvent.setErrorAsException(e);
                        deviceConfigClientEvent.log();
                        BLog.e(DeviceConfigTelemetryLogger.TAG, "subscribe() threw an exception", e);
                        deviceConfigCallback2.onFailure("subscribe() threw an exception");
                    }
                }
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }
}
