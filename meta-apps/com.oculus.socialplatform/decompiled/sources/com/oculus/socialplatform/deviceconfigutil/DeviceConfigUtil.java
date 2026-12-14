package com.oculus.socialplatform.deviceconfigutil;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ForAppContext;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.debug.cache.impl.DeviceConfigDebugCache;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigUtil {
    public static final String TAG = "DeviceConfigUtil";
    public static DeviceConfigClient sDeviceConfigClient;
    public C24q _UL_mInjectionContext;
    public static final DeviceConfigDebugCache DEBUG_CACHE = new DeviceConfigDebugCache(20);
    public static final AtomicBoolean sHasSubscribed = new AtomicBoolean(false);
    public static final AtomicBoolean sDidSubscribeComplete = new AtomicBoolean(false);

    @DoNotStrip
    public static ConcurrentLinkedQueue<Runnable> sOnSubscribedCallbacks = new ConcurrentLinkedQueue<>();

    @FunctionalInterface
    public interface GetDeviceBooleanCallback {
        void onValue(boolean z);
    }

    public static synchronized void executeCallbacks() {
        synchronized (DeviceConfigUtil.class) {
            while (sOnSubscribedCallbacks.peek() != null) {
                sOnSubscribedCallbacks.peek().run();
                sOnSubscribedCallbacks.remove();
            }
        }
    }

    public static String getDebugCacheDumpString() {
        DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
        return deviceConfigClient != null ? deviceConfigClient.getDebugCacheDumpString() : "DeviceConfigClient not yet initialized";
    }

    public static void getDeviceBooleanAsync(@ForAppContext final Context context, final String str, final GetDeviceBooleanCallback getDeviceBooleanCallback) {
        runCallbackOnceSubscribed(context, new Runnable() { // from class: com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil.1
            @Override // java.lang.Runnable
            public void run() {
                GetDeviceBooleanCallback.this.onValue(DeviceConfigUtil.getDeviceBoolean(context, str));
            }
        });
    }

    public static synchronized DeviceConfigClient getDeviceConfigClient(@ForAppContext Context context) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigUtil.class) {
            if (sDeviceConfigClient == null) {
                DeviceConfigClient deviceConfigClient2 = (DeviceConfigClient) C24n.A00(context, null, C1z4.A0R);
                sDeviceConfigClient = deviceConfigClient2;
                deviceConfigClient2.mDebugCache = DEBUG_CACHE;
                deviceConfigClient2.subscribe(new DeviceConfigCallback() { // from class: com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil.2
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onFailure(String str) {
                        C0P1.A0A(DeviceConfigUtil.TAG, "Error while subscribing DeviceConfig Service: %s", str);
                        DeviceConfigUtil.sDidSubscribeComplete.set(true);
                        DeviceConfigUtil.executeCallbacks();
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onSuccess() {
                        DeviceConfigUtil.sHasSubscribed.set(true);
                        DeviceConfigUtil.sDidSubscribeComplete.set(true);
                        DeviceConfigUtil.executeCallbacks();
                    }
                });
            }
            deviceConfigClient = sDeviceConfigClient;
        }
        return deviceConfigClient;
    }

    public static void runCallbackOnceSubscribed(@ForAppContext Context context, Runnable runnable) {
        if (sDidSubscribeComplete.get()) {
            runnable.run();
        } else {
            sOnSubscribedCallbacks.add(runnable);
        }
    }

    public static boolean getBoolean(@ForAppContext Context context, String str) {
        C1Gd.A1L(str);
        return getDeviceConfigClient(context).internalGetBoolean(str);
    }

    public static boolean getDeviceBoolean(@ForAppContext Context context, String str) {
        C1Gd.A1L(str);
        return getDeviceConfigClient(context).internalGetDeviceBoolean(str);
    }

    public static long getLong(@ForAppContext Context context, String str) {
        C1Gd.A1L(str);
        return getDeviceConfigClient(context).internalGetLong(str);
    }

    public static void init(@ForAppContext Context context) {
        getDeviceConfigClient(context);
    }
}
