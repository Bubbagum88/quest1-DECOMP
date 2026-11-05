package com.oculus.common.deviceconfig;

import android.content.Context;
import android.util.Log;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.deviceconfigclient.debug.cache.impl.DeviceConfigDebugCache;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.AnonymousClass000;

/* renamed from: com.oculus.common.deviceconfig.-$$Lambda$DeviceConfigHelper$4uRoadpmPJiatPPS3AVJMd0DQzs, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$DeviceConfigHelper$4uRoadpmPJiatPPS3AVJMd0DQzs implements Runnable {
    public final /* synthetic */ Context f$0;
    public final /* synthetic */ DeviceConfigMC f$1;
    public final /* synthetic */ UiThreadExecutor f$2;
    public final /* synthetic */ DeviceConfigHelper.GetDeviceBooleanCallback f$3;

    public /* synthetic */ $$Lambda$DeviceConfigHelper$4uRoadpmPJiatPPS3AVJMd0DQzs(Context context, DeviceConfigHelper.GetDeviceBooleanCallback getDeviceBooleanCallback, DeviceConfigMC deviceConfigMC, UiThreadExecutor uiThreadExecutor) {
        this.f$0 = context;
        this.f$1 = deviceConfigMC;
        this.f$2 = uiThreadExecutor;
        this.f$3 = getDeviceBooleanCallback;
    }

    @Override // java.lang.Runnable
    public final void run() {
        DeviceConfigClient deviceConfigClientA01;
        Context context = this.f$0;
        DeviceConfigMC deviceConfigMC = this.f$1;
        UiThreadExecutor uiThreadExecutor = this.f$2;
        final DeviceConfigHelper.GetDeviceBooleanCallback getDeviceBooleanCallback = this.f$3;
        if (!DeviceConfigHelper.sHasSubscribed.get()) {
            Log.w(DeviceConfigHelper.TAG, AnonymousClass000.A0U(" before Device Config has subscribed to the service.", AnonymousClass000.A0d(deviceConfigMC, "Try to get config param ")));
        }
        synchronized (DeviceConfigHelper.class) {
            deviceConfigClientA01 = DeviceConfigHelper.sDeviceConfigClient;
            if (deviceConfigClientA01 == null) {
                deviceConfigClientA01 = DeviceConfigHolder.A01(context, new DeviceConfigCallback() { // from class: com.oculus.common.deviceconfig.DeviceConfigHelper.1
                });
                DeviceConfigHelper.sDeviceConfigClient = deviceConfigClientA01;
                DeviceConfigDebugCache deviceConfigDebugCache = DeviceConfigHelper.sDebugCache;
                if (deviceConfigDebugCache != null) {
                    deviceConfigClientA01.mDebugCache = deviceConfigDebugCache;
                }
            }
        }
        final boolean zA0J = deviceConfigClientA01.A0J(deviceConfigMC.toString());
        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.deviceconfig.-$$Lambda$DeviceConfigHelper$_UeYVF7iKmea4tPUsSULY-H9NrM
            @Override // java.lang.Runnable
            public final void run() {
            }
        });
    }
}
