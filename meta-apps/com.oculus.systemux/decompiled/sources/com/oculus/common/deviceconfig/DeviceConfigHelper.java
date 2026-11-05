package com.oculus.common.deviceconfig;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.deviceconfigclient.debug.cache.impl.DeviceConfigDebugCache;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigHelper {
    private static final String TAG = LoggingUtil.tag(DeviceConfigHelper.class);
    private static final AtomicBoolean sHasSubscribed = new AtomicBoolean(false);
    private static final AtomicBoolean sDidSubscribeComplete = new AtomicBoolean(false);

    @Nullable
    private static DeviceConfigClient sDeviceConfigClient = null;

    @Nullable
    private static DeviceConfigDebugCache sDebugCache = null;
    private static final ConcurrentLinkedQueue<DeviceConfigHelperSubscribeCompletedCallback> sOnSubscribeCompleteCallbacks = new ConcurrentLinkedQueue<>();

    public interface DeviceConfigHelperSubscribeCompletedCallback {
        void call();
    }

    public interface GetDeviceBooleanCallback {
        void onValue(boolean z);
    }

    private DeviceConfigHelper() {
        throw new AssertionError();
    }

    public static synchronized void enableDebugCache(int i) {
        if (sDebugCache == null) {
            sDebugCache = new DeviceConfigDebugCache(i);
        }
        if (sDeviceConfigClient != null) {
            sDeviceConfigClient.setDebugCache(sDebugCache);
        }
    }

    public static synchronized DeviceConfigClient getDeviceConfigInstance(Context context) {
        if (sDeviceConfigClient == null) {
            Log.v(TAG, "Obtaining instance of DeviceConfigClient");
            sDeviceConfigClient = DeviceConfigHolder.getInstanceWithCustomSubscribe(context, new DeviceConfigCallback() { // from class: com.oculus.common.deviceconfig.DeviceConfigHelper.1
                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected void onSuccess() {
                    DeviceConfigHelper.sHasSubscribed.set(true);
                    DeviceConfigHelper.sDidSubscribeComplete.set(true);
                    while (DeviceConfigHelper.sOnSubscribeCompleteCallbacks.peek() != null) {
                        ((DeviceConfigHelperSubscribeCompletedCallback) DeviceConfigHelper.sOnSubscribeCompleteCallbacks.remove()).call();
                    }
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                protected void onFailure(String str) {
                    Log.e(DeviceConfigHelper.TAG, "Error while connecting to Mobile Config Service: " + str);
                    DeviceConfigHelper.sDidSubscribeComplete.set(true);
                    while (DeviceConfigHelper.sOnSubscribeCompleteCallbacks.peek() != null) {
                        ((DeviceConfigHelperSubscribeCompletedCallback) DeviceConfigHelper.sOnSubscribeCompleteCallbacks.remove()).call();
                    }
                }
            });
            if (sDebugCache != null) {
                sDeviceConfigClient.setDebugCache(sDebugCache);
            }
        }
        return sDeviceConfigClient;
    }

    public static void runCallbackOnceSubscribeCompleted(Context context, DeviceConfigHelperSubscribeCompletedCallback deviceConfigHelperSubscribeCompletedCallback) {
        if (sDidSubscribeComplete.get()) {
            deviceConfigHelperSubscribeCompletedCallback.call();
        } else {
            sOnSubscribeCompleteCallbacks.add(deviceConfigHelperSubscribeCompletedCallback);
            getDeviceConfigInstance(context);
        }
    }

    public static boolean getBoolean(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, "Try to get config param " + deviceConfigMC + " before Device Config has subscribed to the service.");
        }
        return getDeviceConfigInstance(context).getBoolean(deviceConfigMC.toString());
    }

    public static boolean getDeviceBoolean_BLOCKING(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, "Try to get config param " + deviceConfigMC + " before Device Config has subscribed to the service.");
        }
        return getDeviceConfigInstance(context).getDeviceBoolean(deviceConfigMC.toString());
    }

    public static void getDeviceBooleanAsync(final Context context, final UiThreadExecutor uiThreadExecutor, final BackgroundThreadExecutor backgroundThreadExecutor, final DeviceConfigMC deviceConfigMC, final GetDeviceBooleanCallback getDeviceBooleanCallback) {
        runCallbackOnceSubscribeCompleted(context, new DeviceConfigHelperSubscribeCompletedCallback() { // from class: com.oculus.common.deviceconfig.-$$Lambda$DeviceConfigHelper$X7D7uziRFsyy5aTu1OBwb_UllKA
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.DeviceConfigHelperSubscribeCompletedCallback
            public final void call() {
                backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.deviceconfig.-$$Lambda$DeviceConfigHelper$4uRoadpmPJiatPPS3AVJMd0DQzs
                    @Override // java.lang.Runnable
                    public final void run() {
                        DeviceConfigHelper.lambda$getDeviceBooleanAsync$1(context, deviceConfigMC, uiThreadExecutor, getDeviceBooleanCallback);
                    }
                });
            }
        });
    }

    static /* synthetic */ void lambda$getDeviceBooleanAsync$1(Context context, DeviceConfigMC deviceConfigMC, UiThreadExecutor uiThreadExecutor, final GetDeviceBooleanCallback getDeviceBooleanCallback) {
        final boolean deviceBoolean_BLOCKING = getDeviceBoolean_BLOCKING(context, deviceConfigMC);
        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.deviceconfig.-$$Lambda$DeviceConfigHelper$_UeYVF7iKmea4tPUsSULY-H9NrM
            @Override // java.lang.Runnable
            public final void run() {
                getDeviceBooleanCallback.onValue(deviceBoolean_BLOCKING);
            }
        });
    }

    public static String getString(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, "Try to get config param " + deviceConfigMC + " before Device Config has subscribed to the service.");
        }
        return getDeviceConfigInstance(context).getString(deviceConfigMC.toString());
    }

    public static long getLong(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, "Try to get config param " + deviceConfigMC + " before Device Config has subscribed to the service.");
        }
        return getDeviceConfigInstance(context).getLong(deviceConfigMC.toString());
    }

    public static double getDouble(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, "Try to get config param " + deviceConfigMC + " before Device Config has subscribed to the service.");
        }
        return getDeviceConfigInstance(context).getDouble(deviceConfigMC.toString());
    }

    public static synchronized String getDebugCacheDumpString() {
        if (sDeviceConfigClient == null) {
            return "DeviceConfigClient not yet initialized";
        }
        return sDeviceConfigClient.getDebugCacheDumpString();
    }
}
