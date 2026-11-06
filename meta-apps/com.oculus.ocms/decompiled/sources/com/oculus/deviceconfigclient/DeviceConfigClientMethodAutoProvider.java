package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0LP;
import kotlin.C0xV;
import kotlin.C1Vc;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DeviceConfigClientMethodAutoProvider extends C0FC<DeviceConfigClient> {
    public final /* bridge */ /* synthetic */ Object get() {
        DeviceConfigClient deviceConfigClient;
        Context contextA0A = C04780kz.A0A(this);
        try {
            Context contextA00 = C0xV.A00(this);
            C0LP.A0G(DeviceConfigClientModule.TAG, "provideDeviceConfigClient()");
            synchronized (DeviceConfigHolder.class) {
                if (DeviceConfigHolder.sDeviceConfigClient == null) {
                    DeviceConfigClient deviceConfigClient2 = new DeviceConfigClient(contextA00);
                    DeviceConfigHolder.sDeviceConfigClient = deviceConfigClient2;
                    DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.Subscribing;
                    DeviceConfigHolder.AnonymousClass1 anonymousClass1 = new DeviceConfigCallback() { // from class: com.oculus.deviceconfigclient.DeviceConfigHolder.1
                    };
                    if (DeviceConfigClientBase.sDebugLogs) {
                        C0LP.A0G("DeviceConfigClient", "Subscribe() called");
                    }
                    if (deviceConfigClient2.mSubscribeCalled) {
                        C0LP.A0K("DeviceConfigClient", "Subscribe() already called");
                    } else {
                        deviceConfigClient2.mSubscribeCalled = true;
                        try {
                            deviceConfigClient2.mCallback = anonymousClass1;
                            DeviceConfigClientBase.SubscribeCallback subscribeCallback = new DeviceConfigClientBase.SubscribeCallback(anonymousClass1, deviceConfigClient2, System.currentTimeMillis());
                            C1Vc c1Vc = deviceConfigClient2.mMobileConfigClient;
                            if (c1Vc != null) {
                                c1Vc.A00 = new DeviceConfigClientBase.APIPicker();
                                ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new DeviceConfigClientBase.AnonymousClass1("Subscribe"));
                                scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                                scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                                scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                                deviceConfigClient2.mSubscribeExecutor = scheduledThreadPoolExecutor;
                                scheduledThreadPoolExecutor.schedule(new DeviceConfigClientBase.SubscribeRunnable(subscribeCallback, deviceConfigClient2), deviceConfigClient2.EXECUTOR_SUBSCRIBE_CHECK_DELAY_IN_MS, TimeUnit.MILLISECONDS);
                                deviceConfigClient2.mMobileConfigClient.A04(subscribeCallback, deviceConfigClient2.mSessionInfo);
                            }
                        } catch (Exception e) {
                            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(deviceConfigClient2.mContext, DeviceConfigTelemetryLogger.sLoggingRateError);
                            deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
                            deviceConfigClientEvent.A0F(e);
                            deviceConfigClientEvent.A00();
                            C0LP.A0M(DeviceConfigTelemetryLogger.TAG, "subscribe() threw an exception", e);
                            DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribeFailed;
                        }
                    }
                    deviceConfigClient = DeviceConfigHolder.sDeviceConfigClient;
                } else {
                    deviceConfigClient = DeviceConfigHolder.sDeviceConfigClient;
                }
            }
            return deviceConfigClient;
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
