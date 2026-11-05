package com.oculus.common.devicelifecycle;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkRequest;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.PowerManager;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Objects;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;

@SuppressLint({"BadMethodUse-android.os.HandlerThread._Constructor", "BadMethodUse-java.lang.Thread.start"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceLifecycleManager {

    @Nullable
    private BroadcastReceiver mBroadcastReceiver;
    private Context mContext;

    @Nullable
    private HandlerThread mDLCHandlerThread;

    @Nullable
    private Boolean mIsDeviceIdle;

    @Nullable
    private Boolean mIsDeviceMounted;

    @Nullable
    private Boolean mIsNetworkAvailable;

    @Nullable
    private Boolean mIsScreenOn;

    @Nullable
    private ConnectivityManager.NetworkCallback mNetworkCallback;
    private final String TAG = DeviceLifecycleManager.class.getSimpleName();
    private final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    private final Set<DeviceLifecycleObserver> mObservers = new CopyOnWriteArraySet();
    private Object mLock = new Object();

    public DeviceLifecycleManager(Context context) {
        this.mContext = context;
    }

    public synchronized void registerDeviceLifecycleObserver(DeviceLifecycleObserver deviceLifecycleObserver) {
        if (this.mObservers.contains(deviceLifecycleObserver)) {
            return;
        }
        this.mObservers.add(deviceLifecycleObserver);
        if (this.mIsDeviceMounted != null) {
            deviceLifecycleObserver.onDeviceMountedStateChange(this.mIsDeviceMounted.booleanValue());
        }
        if (this.mIsDeviceIdle != null) {
            deviceLifecycleObserver.onNetworkBlockedStateChange(this.mIsDeviceIdle.booleanValue());
        }
        if (this.mIsNetworkAvailable != null) {
            deviceLifecycleObserver.onNetworkAvailabilityChange(this.mIsNetworkAvailable.booleanValue());
        }
        if (this.mIsScreenOn != null) {
            deviceLifecycleObserver.onScreenStateChange(this.mIsScreenOn.booleanValue());
        }
        registerBroadcastReceiver();
        registerNetworkCallback();
    }

    public synchronized void unregisterDeviceLifecycleObserver(DeviceLifecycleObserver deviceLifecycleObserver) {
        if (this.mObservers.contains(deviceLifecycleObserver)) {
            this.mObservers.remove(deviceLifecycleObserver);
            if (this.mObservers.size() == 0) {
                if (this.mBroadcastReceiver != null) {
                    this.mContext.unregisterReceiver(this.mBroadcastReceiver);
                    this.mBroadcastReceiver = null;
                    if (this.mDLCHandlerThread != null) {
                        this.mDLCHandlerThread.quitSafely();
                        this.mDLCHandlerThread = null;
                    }
                }
                if (this.mNetworkCallback != null) {
                    ((ConnectivityManager) Objects.requireNonNull((ConnectivityManager) this.mContext.getSystemService(ConnectivityManager.class), "ConnectivityManager should not be null.")).unregisterNetworkCallback(this.mNetworkCallback);
                    this.mNetworkCallback = null;
                }
                this.mIsDeviceMounted = null;
                this.mIsDeviceIdle = null;
                this.mIsNetworkAvailable = null;
                this.mIsScreenOn = null;
            }
        }
    }

    private synchronized void registerBroadcastReceiver() {
        if (this.mBroadcastReceiver != null) {
            return;
        }
        this.mBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.devicelifecycle.DeviceLifecycleManager.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                String action = intent.getAction();
                Log.v(DeviceLifecycleManager.this.TAG, "Got action: %s" + action);
                if ("com.oculus.intent.action.MOUNT_STATE_CHANGED".equals(action)) {
                    Bundle extras = intent.getExtras();
                    extras.getClass();
                    boolean z = extras.getBoolean("state");
                    Log.v(DeviceLifecycleManager.this.TAG, "Mount state changed: isMounted = " + z);
                    synchronized (DeviceLifecycleManager.this.mLock) {
                        DeviceLifecycleManager.this.mIsDeviceMounted = Boolean.valueOf(z);
                        Iterator it = DeviceLifecycleManager.this.mObservers.iterator();
                        while (it.hasNext()) {
                            ((DeviceLifecycleObserver) it.next()).onDeviceMountedStateChange(DeviceLifecycleManager.this.mIsDeviceMounted.booleanValue());
                        }
                    }
                    return;
                }
                if ("android.os.action.DEVICE_IDLE_MODE_CHANGED".equals(action)) {
                    synchronized (DeviceLifecycleManager.this.mLock) {
                        DeviceLifecycleManager.this.mIsDeviceIdle = Boolean.valueOf(DeviceLifecycleManager.this.isDeviceIdleMode());
                        Iterator it2 = DeviceLifecycleManager.this.mObservers.iterator();
                        while (it2.hasNext()) {
                            ((DeviceLifecycleObserver) it2.next()).onNetworkBlockedStateChange(DeviceLifecycleManager.this.mIsDeviceIdle.booleanValue());
                        }
                    }
                    return;
                }
                if ("android.intent.action.SCREEN_ON".equals(action)) {
                    Log.v(DeviceLifecycleManager.this.TAG, "screen state: ACTION_SCREEN_ON");
                    synchronized (DeviceLifecycleManager.this.mLock) {
                        DeviceLifecycleManager.this.mIsScreenOn = true;
                        Iterator it3 = DeviceLifecycleManager.this.mObservers.iterator();
                        while (it3.hasNext()) {
                            ((DeviceLifecycleObserver) it3.next()).onScreenStateChange(DeviceLifecycleManager.this.mIsScreenOn.booleanValue());
                        }
                    }
                    return;
                }
                if ("android.intent.action.SCREEN_OFF".equals(action)) {
                    Log.v(DeviceLifecycleManager.this.TAG, "screen state: ACTION_SCREEN_OFF");
                    synchronized (DeviceLifecycleManager.this.mLock) {
                        DeviceLifecycleManager.this.mIsScreenOn = false;
                        Iterator it4 = DeviceLifecycleManager.this.mObservers.iterator();
                        while (it4.hasNext()) {
                            ((DeviceLifecycleObserver) it4.next()).onScreenStateChange(DeviceLifecycleManager.this.mIsScreenOn.booleanValue());
                        }
                    }
                    return;
                }
                if ("android.intent.action.USER_PRESENT".equals(action)) {
                    Log.v(DeviceLifecycleManager.this.TAG, "screen state: ACTION_USER_PRESENT");
                    synchronized (DeviceLifecycleManager.this.mLock) {
                        Iterator it5 = DeviceLifecycleManager.this.mObservers.iterator();
                        while (it5.hasNext()) {
                            ((DeviceLifecycleObserver) it5.next()).onUserPresent();
                        }
                    }
                }
            }
        };
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.intent.action.MOUNT_STATE_CHANGED");
        intentFilter.addAction("android.os.action.DEVICE_IDLE_MODE_CHANGED");
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        intentFilter.addAction("android.intent.action.SCREEN_OFF");
        intentFilter.addAction("android.intent.action.USER_PRESENT");
        if (this.mDLCHandlerThread == null) {
            this.mDLCHandlerThread = new HandlerThread("DeviceLifecycleManager");
        }
        this.mDLCHandlerThread.start();
        Looper looper = this.mDLCHandlerThread.getLooper();
        looper.getClass();
        this.mContext.registerReceiver(this.mBroadcastReceiver, intentFilter, null, Handler.createAsync(looper));
        this.mIsDeviceIdle = Boolean.valueOf(isDeviceIdleMode());
        Iterator<DeviceLifecycleObserver> it = this.mObservers.iterator();
        while (it.hasNext()) {
            it.next().onNetworkBlockedStateChange(this.mIsDeviceIdle.booleanValue());
        }
    }

    private synchronized void registerNetworkCallback() {
        if (this.mNetworkCallback != null) {
            return;
        }
        this.mNetworkCallback = new ConnectivityManager.NetworkCallback() { // from class: com.oculus.common.devicelifecycle.DeviceLifecycleManager.2
            @Override // android.net.ConnectivityManager.NetworkCallback
            public void onAvailable(Network network) {
                Log.v(DeviceLifecycleManager.this.TAG, "Network availability changed: isAvailable = true");
                synchronized (DeviceLifecycleManager.this.mLock) {
                    DeviceLifecycleManager.this.mIsNetworkAvailable = true;
                    Iterator it = DeviceLifecycleManager.this.mObservers.iterator();
                    while (it.hasNext()) {
                        ((DeviceLifecycleObserver) it.next()).onNetworkAvailabilityChange(true);
                    }
                }
            }

            @Override // android.net.ConnectivityManager.NetworkCallback
            public void onLost(Network network) {
                Log.v(DeviceLifecycleManager.this.TAG, "Network availability changed: isAvailable = false");
                synchronized (DeviceLifecycleManager.this.mLock) {
                    DeviceLifecycleManager.this.mIsNetworkAvailable = false;
                    Iterator it = DeviceLifecycleManager.this.mObservers.iterator();
                    while (it.hasNext()) {
                        ((DeviceLifecycleObserver) it.next()).onNetworkAvailabilityChange(false);
                    }
                }
            }
        };
        ((ConnectivityManager) Objects.requireNonNull((ConnectivityManager) this.mContext.getSystemService(ConnectivityManager.class), "ConnectivityManager should not be null.")).registerNetworkCallback(new NetworkRequest.Builder().addCapability(16).build(), this.mNetworkCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized boolean isDeviceIdleMode() {
        boolean zIsDeviceIdleMode;
        zIsDeviceIdleMode = ((PowerManager) Objects.requireNonNull((PowerManager) this.mContext.getSystemService(PowerManager.class), "PowerManager should not be null.")).isDeviceIdleMode();
        Log.v(this.TAG, "Device idle mode changed: isDeviceIdleMode = " + zIsDeviceIdleMode);
        return zIsDeviceIdleMode;
    }
}
