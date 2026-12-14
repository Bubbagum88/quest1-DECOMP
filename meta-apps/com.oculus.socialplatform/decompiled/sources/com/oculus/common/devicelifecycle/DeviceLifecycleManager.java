package com.oculus.common.devicelifecycle;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkRequest;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.PowerManager;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.vr_lifecycle.MountStatusBroadcastReceiver;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;
import kotlin.C1Gc;
import kotlin.C1Gd;

@SuppressLint({"BadMethodUse-android.os.HandlerThread._Constructor", "BadMethodUse-java.lang.Thread.start"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceLifecycleManager {

    @Nullable
    public BroadcastReceiver mBroadcastReceiver;
    public Context mContext;

    @Nullable
    public HandlerThread mDLCHandlerThread;

    @Nullable
    public Boolean mIsDeviceIdle;

    @Nullable
    public Boolean mIsDeviceMounted;

    @Nullable
    public Boolean mIsNetworkAvailable;

    @Nullable
    public Boolean mIsScreenOn;

    @Nullable
    public ConnectivityManager.NetworkCallback mNetworkCallback;
    public final String TAG = "DeviceLifecycleManager";
    public final String ACTION_MOUNT_STATE_CHANGED = MountStatusBroadcastReceiver.ACTION_MOUNT_STATE_CHANGED;
    public final Set<DeviceLifecycleObserver> mObservers = new CopyOnWriteArraySet();
    public Object mLock = C1Gd.A0e();

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized boolean isDeviceIdleMode() {
        PowerManager powerManager;
        powerManager = (PowerManager) this.mContext.getSystemService(PowerManager.class);
        DeviceLifecycleManager$$ExternalSyntheticBackport0.m(powerManager, "PowerManager should not be null.");
        return powerManager.isDeviceIdleMode();
    }

    private synchronized void registerBroadcastReceiver() {
        if (this.mBroadcastReceiver == null) {
            this.mBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.devicelifecycle.DeviceLifecycleManager.1
                @Override // android.content.BroadcastReceiver
                public void onReceive(Context context, Intent intent) {
                    String action = intent.getAction();
                    if (MountStatusBroadcastReceiver.ACTION_MOUNT_STATE_CHANGED.equals(action)) {
                        boolean z = intent.getExtras().getBoolean("state");
                        synchronized (DeviceLifecycleManager.this.mLock) {
                            DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                            deviceLifecycleManager.mIsDeviceMounted = Boolean.valueOf(z);
                            Iterator<DeviceLifecycleObserver> it = deviceLifecycleManager.mObservers.iterator();
                            while (it.hasNext()) {
                                it.next().onDeviceMountedStateChange(DeviceLifecycleManager.this.mIsDeviceMounted.booleanValue());
                            }
                        }
                        return;
                    }
                    if ("android.os.action.DEVICE_IDLE_MODE_CHANGED".equals(action)) {
                        synchronized (DeviceLifecycleManager.this.mLock) {
                            DeviceLifecycleManager deviceLifecycleManager2 = DeviceLifecycleManager.this;
                            deviceLifecycleManager2.mIsDeviceIdle = Boolean.valueOf(deviceLifecycleManager2.isDeviceIdleMode());
                            Iterator<DeviceLifecycleObserver> it2 = DeviceLifecycleManager.this.mObservers.iterator();
                            while (it2.hasNext()) {
                                it2.next().onNetworkBlockedStateChange(DeviceLifecycleManager.this.mIsDeviceIdle.booleanValue());
                            }
                        }
                        return;
                    }
                    if ("android.intent.action.SCREEN_ON".equals(action)) {
                        synchronized (DeviceLifecycleManager.this.mLock) {
                            DeviceLifecycleManager deviceLifecycleManager3 = DeviceLifecycleManager.this;
                            deviceLifecycleManager3.mIsScreenOn = C1Gc.A0i();
                            Iterator<DeviceLifecycleObserver> it3 = deviceLifecycleManager3.mObservers.iterator();
                            while (it3.hasNext()) {
                                it3.next().onScreenStateChange(DeviceLifecycleManager.this.mIsScreenOn.booleanValue());
                            }
                        }
                        return;
                    }
                    if ("android.intent.action.SCREEN_OFF".equals(action)) {
                        synchronized (DeviceLifecycleManager.this.mLock) {
                            DeviceLifecycleManager deviceLifecycleManager4 = DeviceLifecycleManager.this;
                            deviceLifecycleManager4.mIsScreenOn = C1Gc.A0h();
                            Iterator<DeviceLifecycleObserver> it4 = deviceLifecycleManager4.mObservers.iterator();
                            while (it4.hasNext()) {
                                it4.next().onScreenStateChange(DeviceLifecycleManager.this.mIsScreenOn.booleanValue());
                            }
                        }
                        return;
                    }
                    if ("android.intent.action.USER_PRESENT".equals(action)) {
                        synchronized (DeviceLifecycleManager.this.mLock) {
                            Iterator<DeviceLifecycleObserver> it5 = DeviceLifecycleManager.this.mObservers.iterator();
                            while (it5.hasNext()) {
                                it5.next().onUserPresent();
                            }
                        }
                    }
                }
            };
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction(MountStatusBroadcastReceiver.ACTION_MOUNT_STATE_CHANGED);
            intentFilter.addAction("android.os.action.DEVICE_IDLE_MODE_CHANGED");
            intentFilter.addAction("android.intent.action.SCREEN_ON");
            intentFilter.addAction("android.intent.action.SCREEN_OFF");
            intentFilter.addAction("android.intent.action.USER_PRESENT");
            HandlerThread handlerThread = this.mDLCHandlerThread;
            if (handlerThread == null) {
                handlerThread = new HandlerThread("DeviceLifecycleManager");
                this.mDLCHandlerThread = handlerThread;
            }
            handlerThread.start();
            this.mContext.registerReceiver(this.mBroadcastReceiver, intentFilter, null, Handler.createAsync(this.mDLCHandlerThread.getLooper()));
            this.mIsDeviceIdle = Boolean.valueOf(isDeviceIdleMode());
            Iterator<DeviceLifecycleObserver> it = this.mObservers.iterator();
            while (it.hasNext()) {
                it.next().onNetworkBlockedStateChange(this.mIsDeviceIdle.booleanValue());
            }
        }
    }

    private synchronized void registerNetworkCallback() {
        if (this.mNetworkCallback == null) {
            this.mNetworkCallback = new ConnectivityManager.NetworkCallback() { // from class: com.oculus.common.devicelifecycle.DeviceLifecycleManager.2
                @Override // android.net.ConnectivityManager.NetworkCallback
                public void onAvailable(Network network) {
                    synchronized (DeviceLifecycleManager.this.mLock) {
                        DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                        deviceLifecycleManager.mIsNetworkAvailable = true;
                        Iterator<DeviceLifecycleObserver> it = deviceLifecycleManager.mObservers.iterator();
                        while (it.hasNext()) {
                            it.next().onNetworkAvailabilityChange(true);
                        }
                    }
                }

                @Override // android.net.ConnectivityManager.NetworkCallback
                public void onLost(Network network) {
                    synchronized (DeviceLifecycleManager.this.mLock) {
                        DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                        deviceLifecycleManager.mIsNetworkAvailable = false;
                        Iterator<DeviceLifecycleObserver> it = deviceLifecycleManager.mObservers.iterator();
                        while (it.hasNext()) {
                            it.next().onNetworkAvailabilityChange(false);
                        }
                    }
                }
            };
            ConnectivityManager connectivityManager = (ConnectivityManager) this.mContext.getSystemService(ConnectivityManager.class);
            DeviceLifecycleManager$$ExternalSyntheticBackport0.m(connectivityManager, "ConnectivityManager should not be null.");
            connectivityManager.registerNetworkCallback(new NetworkRequest.Builder().addCapability(16).build(), this.mNetworkCallback);
        }
    }

    public synchronized void registerDeviceLifecycleObserver(DeviceLifecycleObserver deviceLifecycleObserver) {
        if (!this.mObservers.contains(deviceLifecycleObserver)) {
            this.mObservers.add(deviceLifecycleObserver);
            Boolean bool = this.mIsDeviceMounted;
            if (bool != null) {
                deviceLifecycleObserver.onDeviceMountedStateChange(bool.booleanValue());
            }
            Boolean bool2 = this.mIsDeviceIdle;
            if (bool2 != null) {
                deviceLifecycleObserver.onNetworkBlockedStateChange(bool2.booleanValue());
            }
            Boolean bool3 = this.mIsNetworkAvailable;
            if (bool3 != null) {
                deviceLifecycleObserver.onNetworkAvailabilityChange(bool3.booleanValue());
            }
            Boolean bool4 = this.mIsScreenOn;
            if (bool4 != null) {
                deviceLifecycleObserver.onScreenStateChange(bool4.booleanValue());
            }
            registerBroadcastReceiver();
            registerNetworkCallback();
        }
    }

    public synchronized void unregisterDeviceLifecycleObserver(DeviceLifecycleObserver deviceLifecycleObserver) {
        if (this.mObservers.contains(deviceLifecycleObserver)) {
            this.mObservers.remove(deviceLifecycleObserver);
            if (this.mObservers.size() == 0) {
                BroadcastReceiver broadcastReceiver = this.mBroadcastReceiver;
                if (broadcastReceiver != null) {
                    this.mContext.unregisterReceiver(broadcastReceiver);
                    this.mBroadcastReceiver = null;
                    HandlerThread handlerThread = this.mDLCHandlerThread;
                    if (handlerThread != null) {
                        handlerThread.quitSafely();
                        this.mDLCHandlerThread = null;
                    }
                }
                if (this.mNetworkCallback != null) {
                    ConnectivityManager connectivityManager = (ConnectivityManager) this.mContext.getSystemService(ConnectivityManager.class);
                    DeviceLifecycleManager$$ExternalSyntheticBackport0.m(connectivityManager, "ConnectivityManager should not be null.");
                    connectivityManager.unregisterNetworkCallback(this.mNetworkCallback);
                    this.mNetworkCallback = null;
                }
                this.mIsDeviceMounted = null;
                this.mIsDeviceIdle = null;
                this.mIsNetworkAvailable = null;
                this.mIsScreenOn = null;
            }
        }
    }

    public DeviceLifecycleManager(Context context) {
        this.mContext = context;
    }
}
