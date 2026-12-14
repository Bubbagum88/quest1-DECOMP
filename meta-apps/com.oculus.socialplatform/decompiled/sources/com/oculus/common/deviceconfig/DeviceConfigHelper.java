package com.oculus.common.deviceconfig;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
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
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigHelper {

    @Nullable
    public static DeviceConfigDebugCache sDebugCache;

    @Nullable
    public static DeviceConfigClient sDeviceConfigClient;
    public static final String TAG = LoggingUtil.tag(DeviceConfigHelper.class);
    public static final AtomicBoolean sHasSubscribed = new AtomicBoolean(false);
    public static final AtomicBoolean sDidSubscribeComplete = new AtomicBoolean(false);
    public static final ConcurrentLinkedQueue<DeviceConfigHelperSubscribeCompletedCallback> sOnSubscribeCompleteCallbacks = new ConcurrentLinkedQueue<>();

    public interface DeviceConfigHelperSubscribeCompletedCallback {
        void call();
    }

    public interface GetDeviceBooleanCallback {
        void onValue(boolean z);
    }

    public static synchronized void enableDebugCache(int i) {
        synchronized (DeviceConfigHelper.class) {
            DeviceConfigDebugCache deviceConfigDebugCache = sDebugCache;
            if (deviceConfigDebugCache == null) {
                deviceConfigDebugCache = new DeviceConfigDebugCache(i);
                sDebugCache = deviceConfigDebugCache;
            }
            DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
            if (deviceConfigClient != null) {
                deviceConfigClient.mDebugCache = deviceConfigDebugCache;
            }
        }
    }

    public static boolean getBoolean(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, AnonymousClass001.A0Z(" before Device Config has subscribed to the service.", AnonymousClass001.A0h(deviceConfigMC, "Try to get config param ")));
        }
        return getDeviceConfigInstance(context).internalGetBoolean(deviceConfigMC.toString());
    }

    public static synchronized String getDebugCacheDumpString() {
        String dumpToString;
        synchronized (DeviceConfigHelper.class) {
            DeviceConfigClient deviceConfigClient = sDeviceConfigClient;
            dumpToString = deviceConfigClient != null ? deviceConfigClient.mDebugCache.dumpToString() : "DeviceConfigClient not yet initialized";
        }
        return dumpToString;
    }

    public static void getDeviceBooleanAsync(final Context context, final UiThreadExecutor uiThreadExecutor, final BackgroundThreadExecutor backgroundThreadExecutor, final DeviceConfigMC deviceConfigMC, final GetDeviceBooleanCallback getDeviceBooleanCallback) {
        runCallbackOnceSubscribeCompleted(context, new DeviceConfigHelperSubscribeCompletedCallback() { // from class: com.oculus.common.deviceconfig.DeviceConfigHelper$$ExternalSyntheticLambda0
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.DeviceConfigHelperSubscribeCompletedCallback
            public final void call() {
                BackgroundThreadExecutor.this.execute(new Runnable() { // from class: com.oculus.common.deviceconfig.DeviceConfigHelper$$ExternalSyntheticLambda1
                    @Override // java.lang.Runnable
                    public final void run() {
                        DeviceConfigHelper.lambda$getDeviceBooleanAsync$1(r1, r2, r3, r4);
                    }
                });
            }
        });
    }

    public static boolean getDeviceBoolean_BLOCKING(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, AnonymousClass001.A0Z(" before Device Config has subscribed to the service.", AnonymousClass001.A0h(deviceConfigMC, "Try to get config param ")));
        }
        return getDeviceConfigInstance(context).internalGetDeviceBoolean(deviceConfigMC.toString());
    }

    public static synchronized DeviceConfigClient getDeviceConfigInstance(Context context) {
        DeviceConfigClient deviceConfigClient;
        synchronized (DeviceConfigHelper.class) {
            deviceConfigClient = sDeviceConfigClient;
            if (deviceConfigClient == null) {
                deviceConfigClient = DeviceConfigHolder.getInstanceWithCustomSubscribe(context, new DeviceConfigCallback() { // from class: com.oculus.common.deviceconfig.DeviceConfigHelper.1
                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onFailure(String str) {
                        Log.e(DeviceConfigHelper.TAG, AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Error while connecting to Mobile Config Service: ")));
                        DeviceConfigHelper.sDidSubscribeComplete.set(true);
                        while (true) {
                            ConcurrentLinkedQueue<DeviceConfigHelperSubscribeCompletedCallback> concurrentLinkedQueue = DeviceConfigHelper.sOnSubscribeCompleteCallbacks;
                            if (concurrentLinkedQueue.peek() == null) {
                                return;
                            } else {
                                concurrentLinkedQueue.remove().call();
                            }
                        }
                    }

                    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                    public void onSuccess() {
                        DeviceConfigHelper.sHasSubscribed.set(true);
                        DeviceConfigHelper.sDidSubscribeComplete.set(true);
                        while (true) {
                            ConcurrentLinkedQueue<DeviceConfigHelperSubscribeCompletedCallback> concurrentLinkedQueue = DeviceConfigHelper.sOnSubscribeCompleteCallbacks;
                            if (concurrentLinkedQueue.peek() == null) {
                                return;
                            } else {
                                concurrentLinkedQueue.remove().call();
                            }
                        }
                    }
                });
                sDeviceConfigClient = deviceConfigClient;
                DeviceConfigDebugCache deviceConfigDebugCache = sDebugCache;
                if (deviceConfigDebugCache != null) {
                    deviceConfigClient.mDebugCache = deviceConfigDebugCache;
                }
            }
        }
        return deviceConfigClient;
    }

    public static double getDouble(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, AnonymousClass001.A0Z(" before Device Config has subscribed to the service.", AnonymousClass001.A0h(deviceConfigMC, "Try to get config param ")));
        }
        return getDeviceConfigInstance(context).internalGetDouble(deviceConfigMC.toString());
    }

    public static long getLong(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, AnonymousClass001.A0Z(" before Device Config has subscribed to the service.", AnonymousClass001.A0h(deviceConfigMC, "Try to get config param ")));
        }
        return getDeviceConfigInstance(context).internalGetLong(deviceConfigMC.toString());
    }

    public static String getString(Context context, DeviceConfigMC deviceConfigMC) {
        if (!sHasSubscribed.get()) {
            Log.w(TAG, AnonymousClass001.A0Z(" before Device Config has subscribed to the service.", AnonymousClass001.A0h(deviceConfigMC, "Try to get config param ")));
        }
        return getDeviceConfigInstance(context).internalGetString(deviceConfigMC.toString());
    }

    public static void runCallbackOnceSubscribeCompleted(Context context, DeviceConfigHelperSubscribeCompletedCallback deviceConfigHelperSubscribeCompletedCallback) {
        if (sDidSubscribeComplete.get()) {
            deviceConfigHelperSubscribeCompletedCallback.call();
        } else {
            sOnSubscribeCompleteCallbacks.add(deviceConfigHelperSubscribeCompletedCallback);
            getDeviceConfigInstance(context);
        }
    }

    public DeviceConfigHelper() {
        throw AnonymousClass001.A0K();
    }

    public static /* synthetic */ void lambda$getDeviceBooleanAsync$1(Context context, DeviceConfigMC deviceConfigMC, UiThreadExecutor uiThreadExecutor, final GetDeviceBooleanCallback getDeviceBooleanCallback) {
        final boolean deviceBoolean_BLOCKING = getDeviceBoolean_BLOCKING(context, deviceConfigMC);
        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.deviceconfig.DeviceConfigHelper$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                DeviceConfigHelper.GetDeviceBooleanCallback.this.onValue(deviceBoolean_BLOCKING);
            }
        });
    }
}
