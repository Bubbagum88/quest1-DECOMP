package com.oculus.companion.server.utils;

import android.bluetooth.BluetoothAdapter;
import android.bluetooth.BluetoothProfile;
import android.content.Context;
import android.util.Log;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class BluetoothServiceConnection implements BluetoothProfile.ServiceListener {
    private final BluetoothAdapter mAdapter;
    private final int mProfileType;
    private BluetoothProfile mService;
    private CountDownLatch mServiceReadyLatch;

    public BluetoothServiceConnection(BluetoothAdapter bluetoothAdapter, int i) {
        this.mAdapter = bluetoothAdapter;
        this.mProfileType = i;
    }

    @Override // android.bluetooth.BluetoothProfile.ServiceListener
    public synchronized void onServiceConnected(int i, BluetoothProfile bluetoothProfile) {
        if (Log.isLoggable("BtServiceConnection", 2)) {
            Log.v("BtServiceConnection", "Connected to bluetooth profile " + i);
        }
        if (this.mServiceReadyLatch.getCount() > 0) {
            this.mService = bluetoothProfile;
            this.mServiceReadyLatch.countDown();
        }
    }

    @Override // android.bluetooth.BluetoothProfile.ServiceListener
    public synchronized void onServiceDisconnected(int i) {
        if (Log.isLoggable("BtServiceConnection", 2)) {
            Log.v("BtServiceConnection", "Disconnected to bluetooth profile " + i);
        }
        this.mService = null;
    }

    public BluetoothProfile getServiceBlocking(Context context) {
        synchronized (this) {
            if (this.mService != null) {
                return this.mService;
            }
            this.mServiceReadyLatch = new CountDownLatch(1);
            BluetoothAdapter bluetoothAdapter = this.mAdapter;
            if (bluetoothAdapter == null) {
                Log.e("BtServiceConnection", "Bluetooth is not available.");
                return null;
            }
            bluetoothAdapter.getProfileProxy(context, this, this.mProfileType);
            try {
                if (this.mServiceReadyLatch.await(10000L, TimeUnit.MILLISECONDS)) {
                    return this.mService;
                }
                return null;
            } catch (InterruptedException e) {
                Log.e("BtServiceConnection", "Interrupted while waiting for service connection", e);
                Thread.currentThread().interrupt();
                return null;
            }
        }
    }

    public synchronized boolean checkService() {
        return this.mService != null;
    }
}
