package com.oculus.common.devicelifecycle;

import X.AnonymousClass002;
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
import java.util.Iterator;
import java.util.Objects;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;

/* loaded from: classes2.dex */
public class DeviceLifecycleManager {
    public BroadcastReceiver mBroadcastReceiver;
    public Context mContext;
    public HandlerThread mDLCHandlerThread;
    public Boolean mIsDeviceIdle;
    public Boolean mIsDeviceMounted;
    public Boolean mIsNetworkAvailable;
    public Boolean mIsScreenOn;
    public ConnectivityManager.NetworkCallback mNetworkCallback;
    public final String TAG = "DeviceLifecycleManager";
    public final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    public final Set mObservers = new CopyOnWriteArraySet();
    public Object mLock = AnonymousClass002.A0j();

    public static synchronized boolean A00(DeviceLifecycleManager deviceLifecycleManager) {
        boolean isDeviceIdleMode;
        synchronized (deviceLifecycleManager) {
            isDeviceIdleMode = ((PowerManager) Objects.requireNonNull((PowerManager) deviceLifecycleManager.mContext.getSystemService(PowerManager.class), "PowerManager should not be null.")).isDeviceIdleMode();
        }
        return isDeviceIdleMode;
    }

    public final synchronized void A01(DeviceLifecycleObserver deviceLifecycleObserver) {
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
            if (this.mBroadcastReceiver == null) {
                this.mBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.devicelifecycle.DeviceLifecycleManager.1
                    @Override // android.content.BroadcastReceiver
                    public final void onReceive(Context context, Intent intent) {
                        String action = intent.getAction();
                        if ("com.oculus.intent.action.MOUNT_STATE_CHANGED".equals(action)) {
                            boolean z = intent.getExtras().getBoolean("state");
                            synchronized (DeviceLifecycleManager.this.mLock) {
                                DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                                deviceLifecycleManager.mIsDeviceMounted = Boolean.valueOf(z);
                                Iterator it = deviceLifecycleManager.mObservers.iterator();
                                while (it.hasNext()) {
                                    ((DeviceLifecycleObserver) it.next()).onDeviceMountedStateChange(DeviceLifecycleManager.this.mIsDeviceMounted.booleanValue());
                                }
                            }
                            return;
                        }
                        if ("android.os.action.DEVICE_IDLE_MODE_CHANGED".equals(action)) {
                            synchronized (DeviceLifecycleManager.this.mLock) {
                                DeviceLifecycleManager deviceLifecycleManager2 = DeviceLifecycleManager.this;
                                deviceLifecycleManager2.mIsDeviceIdle = Boolean.valueOf(DeviceLifecycleManager.A00(deviceLifecycleManager2));
                                Iterator it2 = DeviceLifecycleManager.this.mObservers.iterator();
                                while (it2.hasNext()) {
                                    ((DeviceLifecycleObserver) it2.next()).onNetworkBlockedStateChange(DeviceLifecycleManager.this.mIsDeviceIdle.booleanValue());
                                }
                            }
                            return;
                        }
                        if ("android.intent.action.SCREEN_ON".equals(action)) {
                            synchronized (DeviceLifecycleManager.this.mLock) {
                                DeviceLifecycleManager deviceLifecycleManager3 = DeviceLifecycleManager.this;
                                deviceLifecycleManager3.mIsScreenOn = true;
                                Iterator it3 = deviceLifecycleManager3.mObservers.iterator();
                                while (it3.hasNext()) {
                                    ((DeviceLifecycleObserver) it3.next()).onScreenStateChange(DeviceLifecycleManager.this.mIsScreenOn.booleanValue());
                                }
                            }
                            return;
                        }
                        if ("android.intent.action.SCREEN_OFF".equals(action)) {
                            synchronized (DeviceLifecycleManager.this.mLock) {
                                DeviceLifecycleManager deviceLifecycleManager4 = DeviceLifecycleManager.this;
                                deviceLifecycleManager4.mIsScreenOn = false;
                                Iterator it4 = deviceLifecycleManager4.mObservers.iterator();
                                while (it4.hasNext()) {
                                    ((DeviceLifecycleObserver) it4.next()).onScreenStateChange(DeviceLifecycleManager.this.mIsScreenOn.booleanValue());
                                }
                            }
                            return;
                        }
                        if ("android.intent.action.USER_PRESENT".equals(action)) {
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
                HandlerThread handlerThread = this.mDLCHandlerThread;
                if (handlerThread == null) {
                    handlerThread = new HandlerThread("DeviceLifecycleManager");
                    this.mDLCHandlerThread = handlerThread;
                }
                handlerThread.start();
                this.mContext.registerReceiver(this.mBroadcastReceiver, intentFilter, null, Handler.createAsync(this.mDLCHandlerThread.getLooper()));
                this.mIsDeviceIdle = Boolean.valueOf(A00(this));
                Iterator it = this.mObservers.iterator();
                while (it.hasNext()) {
                    ((DeviceLifecycleObserver) it.next()).onNetworkBlockedStateChange(this.mIsDeviceIdle.booleanValue());
                }
            }
            if (this.mNetworkCallback == null) {
                this.mNetworkCallback = new ConnectivityManager.NetworkCallback() { // from class: com.oculus.common.devicelifecycle.DeviceLifecycleManager.2
                    @Override // android.net.ConnectivityManager.NetworkCallback
                    public final void onAvailable(Network network) {
                        synchronized (DeviceLifecycleManager.this.mLock) {
                            DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                            deviceLifecycleManager.mIsNetworkAvailable = true;
                            Iterator it2 = deviceLifecycleManager.mObservers.iterator();
                            while (it2.hasNext()) {
                                ((DeviceLifecycleObserver) it2.next()).onNetworkAvailabilityChange(true);
                            }
                        }
                    }

                    @Override // android.net.ConnectivityManager.NetworkCallback
                    public final void onLost(Network network) {
                        synchronized (DeviceLifecycleManager.this.mLock) {
                            DeviceLifecycleManager deviceLifecycleManager = DeviceLifecycleManager.this;
                            deviceLifecycleManager.mIsNetworkAvailable = false;
                            Iterator it2 = deviceLifecycleManager.mObservers.iterator();
                            while (it2.hasNext()) {
                                ((DeviceLifecycleObserver) it2.next()).onNetworkAvailabilityChange(false);
                            }
                        }
                    }
                };
                ((ConnectivityManager) Objects.requireNonNull((ConnectivityManager) this.mContext.getSystemService(ConnectivityManager.class), "ConnectivityManager should not be null.")).registerNetworkCallback(new NetworkRequest.Builder().addCapability(16).build(), this.mNetworkCallback);
            }
        }
    }

    public DeviceLifecycleManager(Context context) {
        this.mContext = context;
    }
}
