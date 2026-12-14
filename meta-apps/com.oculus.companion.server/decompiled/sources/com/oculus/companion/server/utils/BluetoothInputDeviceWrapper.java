package com.oculus.companion.server.utils;

import android.bluetooth.BluetoothAdapter;
import android.bluetooth.BluetoothDevice;
import android.bluetooth.BluetoothHidDevice;
import android.bluetooth.BluetoothProfile;
import android.bluetooth.BluetoothUuid;
import android.content.Context;
import android.os.ParcelUuid;

/* loaded from: classes.dex */
public class BluetoothInputDeviceWrapper implements BluetoothProfileWrapper {
    private final Context mContext;
    private final BluetoothServiceConnection mServiceConnection;

    @Override // com.oculus.companion.server.utils.BluetoothProfileWrapper
    public String getName() {
        return "InputDevice";
    }

    public BluetoothInputDeviceWrapper(Context context, BluetoothAdapter bluetoothAdapter) {
        this.mContext = context;
        this.mServiceConnection = new BluetoothServiceConnection(bluetoothAdapter, 19);
    }

    @Override // com.oculus.companion.server.utils.BluetoothProfileWrapper
    public boolean connect(BluetoothDevice bluetoothDevice) {
        BluetoothProfile serviceBlocking = this.mServiceConnection.getServiceBlocking(this.mContext);
        if (serviceBlocking == null) {
            return false;
        }
        return ((BluetoothHidDevice) serviceBlocking).connect(bluetoothDevice);
    }

    @Override // com.oculus.companion.server.utils.BluetoothProfileWrapper
    public boolean isDeviceConnected(BluetoothDevice bluetoothDevice) {
        BluetoothProfile serviceBlocking = this.mServiceConnection.getServiceBlocking(this.mContext);
        return serviceBlocking != null && ((BluetoothHidDevice) serviceBlocking).getConnectionState(bluetoothDevice) == 2;
    }

    @Override // com.oculus.companion.server.utils.BluetoothProfileWrapper
    public boolean isDeviceSupported(BluetoothDevice bluetoothDevice) {
        return (bluetoothDevice == null || bluetoothDevice.getBluetoothClass() == null || bluetoothDevice.getBluetoothClass().getMajorDeviceClass() != 1280) ? false : true;
    }

    @Override // com.oculus.companion.server.utils.BluetoothProfileWrapper
    public boolean isUuidSupported(ParcelUuid parcelUuid) {
        return BluetoothUuid.HID.equals(parcelUuid) || BluetoothUuid.HOGP.equals(parcelUuid);
    }

    @Override // com.oculus.companion.server.utils.BluetoothProfileWrapper
    public boolean isReady() {
        return this.mServiceConnection.checkService();
    }

    @Override // com.oculus.companion.server.utils.BluetoothProfileWrapper
    public void initialize() {
        this.mServiceConnection.getServiceBlocking(this.mContext);
    }
}
