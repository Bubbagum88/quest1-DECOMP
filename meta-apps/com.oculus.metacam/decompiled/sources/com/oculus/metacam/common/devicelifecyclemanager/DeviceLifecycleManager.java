package com.oculus.metacam.common.devicelifecyclemanager;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.PowerManager;
import androidx.annotation.AnyThread;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.JvmName;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.MutablePropertyReference1Impl;
import kotlin.properties.ObservableProperty;
import kotlin.reflect.KProperty;
import kotlinx.coroutines.CompletableDeferred;
import kotlinx.coroutines.CompletableDeferredImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
@RequiresApi(29)
/* loaded from: classes.dex */
public final class DeviceLifecycleManager implements WithALog {
    public static final /* synthetic */ KProperty<Object>[] $$delegatedProperties = {new MutablePropertyReference1Impl(DeviceLifecycleManager.class, "isNetworkAvailable", "isNetworkAvailable()Ljava/lang/Boolean;", 0), new MutablePropertyReference1Impl(DeviceLifecycleManager.class, "isDeviceMounted", "isDeviceMounted()Z", 0), new MutablePropertyReference1Impl(DeviceLifecycleManager.class, "isScreenOn", "isScreenOn()Ljava/lang/Boolean;", 0)};

    @NotNull
    public static final Companion Companion = new Companion();

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    public static DeviceLifecycleManager instance;

    @NotNull
    public final BroadcastReceiver broadcastReceiver;

    @NotNull
    public final ConnectivityManager connectivityManager;

    @NotNull
    public final Context context;

    @NotNull
    public final CompletableDeferred<Unit> deviceMountedStateReady;

    @NotNull
    public final ObservableProperty isDeviceMounted$delegate;

    @NotNull
    public final ObservableProperty isNetworkAvailable$delegate;

    @NotNull
    public final ObservableProperty isScreenOn$delegate;

    @NotNull
    public final ConnectivityManager.NetworkCallback networkCallback;

    @NotNull
    public final Set<DeviceLifecycleObserver> observers = new HashSet();

    @NotNull
    public final PowerManager powerManager;

    @Metadata
    public static final class Companion implements WithALog {
        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public Class<?> getLabel() {
            return DeviceLifecycleManager.class;
        }

        @AnyThread
        @NotNull
        public final DeviceLifecycleManager getInstance() {
            if (DeviceLifecycleManager.instance == null) {
                synchronized (this) {
                    if (DeviceLifecycleManager.instance == null) {
                        WithALog.DefaultImpls.logE(DeviceLifecycleManager.Companion, "DeviceLifecycleManager is not initialized.", new Object[0]);
                        throw new RuntimeException("DeviceLifecycleManager is not initiated. Call init() first.");
                    }
                }
            }
            DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.instance;
            if (deviceLifecycleManager != null) {
                return deviceLifecycleManager;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }

        @AnyThread
        public final void init(@NotNull Context context) {
            WithALog.DefaultImpls.logD(this, "Try to init DeviceLifecycleManager", new Object[0]);
            if (DeviceLifecycleManager.instance == null) {
                synchronized (this) {
                    if (DeviceLifecycleManager.instance == null) {
                        DeviceLifecycleManager.instance = new DeviceLifecycleManager(context);
                    }
                }
            }
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logV(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logV(this, str, objArr);
        }
    }

    static {
        SoLoader.loadLibrary("_device_lifecycle_manager_jni");
    }

    public DeviceLifecycleManager(Context context) {
        final Boolean bool;
        Context applicationContext = context.getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        this.context = applicationContext;
        Object systemService = applicationContext.getSystemService((Class<Object>) PowerManager.class);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(systemService);
        this.powerManager = (PowerManager) systemService;
        Object systemService2 = this.context.getSystemService((Class<Object>) ConnectivityManager.class);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(systemService2);
        this.connectivityManager = (ConnectivityManager) systemService2;
        this.networkCallback = new ConnectivityManager.NetworkCallback() { // from class: com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager$networkCallback$1
            @Override // android.net.ConnectivityManager.NetworkCallback
            @MainThread
            public void onCapabilitiesChanged(@NotNull Network network, @NotNull NetworkCapabilities networkCapabilities) {
                Intrinsics.$WrCheckParameter_V1_4(networkCapabilities, 1);
                DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                boolean hasCapability = networkCapabilities.hasCapability(16);
                Boolean valueOf = Boolean.valueOf(hasCapability);
                if (hasCapability) {
                    deviceLifecycleManager.logD("onCapabilitiesChanged(...). Has NET_CAPABILITY_VALIDATED.", new Object[0]);
                } else {
                    deviceLifecycleManager.logD("onCapabilitiesChanged(...). Does not have NET_CAPABILITY_VALIDATED.", new Object[0]);
                }
                deviceLifecycleManager.isNetworkAvailable$delegate.setValue(deviceLifecycleManager, DeviceLifecycleManager.$$delegatedProperties[0], valueOf);
            }

            @Override // android.net.ConnectivityManager.NetworkCallback
            @MainThread
            public void onLost(@NotNull Network network) {
                DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                deviceLifecycleManager.logD("onLost", new Object[0]);
                deviceLifecycleManager.isNetworkAvailable$delegate.setValue(deviceLifecycleManager, DeviceLifecycleManager.$$delegatedProperties[0], false);
            }
        };
        this.broadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager$broadcastReceiver$1
            @Override // android.content.BroadcastReceiver
            @MainThread
            public void onReceive(@NotNull Context context2, @NotNull Intent intent) {
                boolean isDeviceIdleMode;
                boolean isDeviceIdleMode2;
                Intrinsics.$WrCheckParameter_V1_4(intent, 1);
                boolean z = false;
                if ("com.oculus.intent.action.MOUNT_STATE_CHANGED".equals(intent.getAction())) {
                    DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                    Bundle extras = intent.getExtras();
                    if (extras != null) {
                        z = extras.getBoolean("state");
                    } else {
                        deviceLifecycleManager.logE("Cannot check whether device is mounted because ACTION_MOUNT_STATE_CHANGED intent doesn't contain 'state' key in extra", new Object[0]);
                    }
                    deviceLifecycleManager.isDeviceMounted$delegate.setValue(deviceLifecycleManager, DeviceLifecycleManager.$$delegatedProperties[1], Boolean.valueOf(z));
                    return;
                }
                if ("android.os.action.DEVICE_IDLE_MODE_CHANGED".equals(intent.getAction())) {
                    DeviceLifecycleManager deviceLifecycleManager2 = DeviceLifecycleManager.this;
                    isDeviceIdleMode = deviceLifecycleManager2.powerManager.isDeviceIdleMode();
                    deviceLifecycleManager2.logV("Network blocked state change: is blocked = %s", Boolean.valueOf(isDeviceIdleMode));
                    synchronized (deviceLifecycleManager2.observers) {
                        for (DeviceLifecycleObserver deviceLifecycleObserver : deviceLifecycleManager2.observers) {
                            isDeviceIdleMode2 = deviceLifecycleManager2.powerManager.isDeviceIdleMode();
                            deviceLifecycleObserver.onNetworkBlockedStateChange(isDeviceIdleMode2);
                        }
                    }
                    return;
                }
                if (!"android.intent.action.SCREEN_ON".equals(intent.getAction())) {
                    if (!"android.intent.action.SCREEN_OFF".equals(intent.getAction())) {
                        return;
                    }
                    r1.isScreenOn$delegate.setValue(DeviceLifecycleManager.this, DeviceLifecycleManager.$$delegatedProperties[2], false);
                    return;
                }
                r1.isScreenOn$delegate.setValue(DeviceLifecycleManager.this, DeviceLifecycleManager.$$delegatedProperties[2], true);
            }
        };
        WithALog.DefaultImpls.logD(this, "Getting isNetworkAvailableInitialValue.", new Object[0]);
        Network activeNetwork = this.connectivityManager.getActiveNetwork();
        if (activeNetwork == null) {
            WithALog.DefaultImpls.logD(this, "activeNetwork is null.", new Object[0]);
        }
        NetworkCapabilities networkCapabilities = this.connectivityManager.getNetworkCapabilities(activeNetwork);
        if (networkCapabilities == null) {
            WithALog.DefaultImpls.logD(this, "networkCapabilities is null.", new Object[0]);
        }
        if (networkCapabilities != null) {
            bool = Boolean.valueOf(networkCapabilities.hasCapability(16));
        } else {
            bool = null;
        }
        WithALog.DefaultImpls.logD(this, "isNetworkAvailableInitialValue is %s.", bool);
        this.isNetworkAvailable$delegate = new ObservableProperty<Boolean>(bool) { // from class: com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager$special$$inlined$observable$1
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, Boolean bool2, Boolean bool3) {
                Boolean bool4 = bool3;
                if (Intrinsics.areEqual(bool4, bool2)) {
                    return;
                }
                DeviceLifecycleManager deviceLifecycleManager = this;
                deviceLifecycleManager.logD("Network availability changed: isAvailable = %s", bool4);
                if (bool4 != null) {
                    synchronized (deviceLifecycleManager.observers) {
                        Iterator<DeviceLifecycleObserver> it = deviceLifecycleManager.observers.iterator();
                        while (it.hasNext()) {
                            it.next().onNetworkAvailabilityChange(bool4.booleanValue());
                        }
                    }
                }
            }
        };
        final Object obj = null;
        this.deviceMountedStateReady = new CompletableDeferredImpl(null);
        final boolean z = false;
        this.isDeviceMounted$delegate = new ObservableProperty<Boolean>(z) { // from class: com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager$special$$inlined$observable$2
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, Boolean bool2, Boolean bool3) {
                Boolean bool4 = bool3;
                boolean booleanValue = bool4.booleanValue();
                if (booleanValue != bool2.booleanValue()) {
                    DeviceLifecycleManager deviceLifecycleManager = this;
                    if (!deviceLifecycleManager.deviceMountedStateReady.isCompleted()) {
                        deviceLifecycleManager.deviceMountedStateReady.complete(Unit.INSTANCE);
                    }
                    deviceLifecycleManager.logV("Mount state changed: isMounted = %s", bool4);
                    synchronized (deviceLifecycleManager.observers) {
                        Iterator<DeviceLifecycleObserver> it = deviceLifecycleManager.observers.iterator();
                        while (it.hasNext()) {
                            it.next().onDeviceMountedStateChange(booleanValue);
                        }
                    }
                }
            }
        };
        this.isScreenOn$delegate = new ObservableProperty<Boolean>(obj) { // from class: com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager$special$$inlined$observable$3
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, Boolean bool2, Boolean bool3) {
                Boolean bool4 = bool3;
                if (Intrinsics.areEqual(bool4, bool2)) {
                    return;
                }
                DeviceLifecycleManager deviceLifecycleManager = this;
                deviceLifecycleManager.logV("Screen state changed: isScreenOn = %s", bool4);
                synchronized (deviceLifecycleManager.observers) {
                    for (DeviceLifecycleObserver deviceLifecycleObserver : deviceLifecycleManager.observers) {
                        Intrinsics.checkNotNull(bool4);
                        deviceLifecycleObserver.onScreenStateChange(bool4.booleanValue());
                    }
                }
            }
        };
        WithALog.DefaultImpls.logD(this, "Registering network callback.", new Object[0]);
        this.connectivityManager.registerDefaultNetworkCallback(this.networkCallback, new Handler(Looper.getMainLooper()));
        WithALog.DefaultImpls.logD(this, "Registering broadcast receiver.", new Object[0]);
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.intent.action.MOUNT_STATE_CHANGED");
        intentFilter.addAction("android.os.action.DEVICE_IDLE_MODE_CHANGED");
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        intentFilter.addAction("android.intent.action.SCREEN_OFF");
        this.context.registerReceiver(this.broadcastReceiver, intentFilter, null, new Handler(Looper.getMainLooper()));
        WithALog.DefaultImpls.logD(this, "Finished registering all callbacks and receivers.", new Object[0]);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @DoNotStrip
    @JvmName(name = "getIsDeviceMounted")
    public final boolean getIsDeviceMounted() {
        return ((Boolean) this.isDeviceMounted$delegate.value).booleanValue();
    }

    @DoNotStrip
    @JvmName(name = "getIsNetworkAvailable")
    @Nullable
    public final Boolean getIsNetworkAvailable() {
        return isNetworkAvailable();
    }

    @DoNotStrip
    @JvmName(name = "getIsNetworkBlocked")
    private final boolean getIsNetworkBlocked() {
        return this.powerManager.isDeviceIdleMode();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public final Boolean isNetworkAvailable() {
        return (Boolean) this.isNetworkAvailable$delegate.value;
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @DoNotStrip
    public final void registerDeviceLifecycleObserver(@NotNull DeviceLifecycleObserver deviceLifecycleObserver) {
        Intrinsics.$WrCheckParameter_V1_4(deviceLifecycleObserver, 0);
        logV("registerDeviceLifecycleObserver()", new Object[0]);
        synchronized (this.observers) {
            this.observers.add(deviceLifecycleObserver);
        }
    }

    @DoNotStrip
    public final void unregisterDeviceLifecycleObserver(@NotNull DeviceLifecycleObserver deviceLifecycleObserver) {
        Intrinsics.$WrCheckParameter_V1_4(deviceLifecycleObserver, 0);
        logV("unregisterDeviceLifecycleObserver()", new Object[0]);
        synchronized (this.observers) {
            this.observers.remove(deviceLifecycleObserver);
        }
    }
}
